/*
 * XREFs of ?_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18001EABC
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E1F0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_PaintDividerForDWM@CAppTransitionManager@@AEAAJPEAUHDC__@@PEAUHBITMAP__@@PEAUtagBITMAPINFO@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18001E820 (-_PaintDividerForDWM@CAppTransitionManager@@AEAAJPEAUHDC__@@PEAUHBITMAP__@@PEAUtagBITMAPINFO@@W4.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180020914 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?GetLayoutEnv@CAppLayout@@UEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1800559B0 (-GetLayoutEnv@CAppLayout@@UEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x180056400 (-GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180144664 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::_TagDividerBitmap(
        CAppTransitionManager *this,
        struct IAppLayoutOperation *a2)
{
  __int64 (__fastcall *v3)(CAppLayoutOperation *__hidden, struct IAppLayout **); // rax
  int NewAppLayout; // eax
  unsigned int LastError; // esi
  void (__fastcall *v6)(CAppLayout *__hidden, struct LAYOUT_ENVIRONMENT_DETAILS *); // rax
  const struct LAYOUT_ENVIRONMENT_DETAILS *v7; // rdx
  int v8; // eax
  HDC CompatibleDC; // rbx
  CAppTransitionManager *v10; // rcx
  HBITMAP v11; // rdi
  const char *v12; // r9
  int v13; // eax
  HWND ShellWindow; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  enum DEVICE_SCALE_FACTOR v18; // [rsp+28h] [rbp-39h]
  int *v19; // [rsp+28h] [rbp-39h]
  CAppLayout *v20; // [rsp+38h] [rbp-29h] BYREF
  int v21; // [rsp+40h] [rbp-21h] BYREF
  int v22; // [rsp+44h] [rbp-1Dh]
  int v23; // [rsp+48h] [rbp-19h]
  int v24; // [rsp+4Ch] [rbp-15h]
  BITMAPINFO pbmi; // [rsp+50h] [rbp-11h] BYREF
  _BYTE v26[4]; // [rsp+80h] [rbp+1Fh] BYREF
  int v27; // [rsp+84h] [rbp+23h]
  int v28; // [rsp+8Ch] [rbp+2Bh]
  enum DEVICE_SCALE_FACTOR v29; // [rsp+90h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  v3 = *(__int64 (__fastcall **)(CAppLayoutOperation *__hidden, struct IAppLayout **))(*(_QWORD *)a2 + 48LL);
  if ( v3 == CAppLayoutOperation::GetNewAppLayout )
    NewAppLayout = CAppLayoutOperation::GetNewAppLayout(a2, &v20);
  else
    NewAppLayout = v3(a2, &v20);
  LastError = NewAppLayout;
  if ( NewAppLayout < 0 )
  {
    v16 = 623LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)LastError,
      v18);
    goto LABEL_13;
  }
  v6 = *(void (__fastcall **)(CAppLayout *__hidden, struct LAYOUT_ENVIRONMENT_DETAILS *))(*(_QWORD *)v20 + 24LL);
  if ( v6 == CAppLayout::GetLayoutEnv )
    CAppLayout::GetLayoutEnv(v20, (struct LAYOUT_ENVIRONMENT_DETAILS *)v26);
  else
    v6(v20, (struct LAYOUT_ENVIRONMENT_DETAILS *)v26);
  v8 = ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)v26, v7);
  v21 = 0;
  v22 = 0;
  v23 = v8;
  v24 = v28 - v27;
  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v21) )
    goto LABEL_12;
  CompatibleDC = CreateCompatibleDC(0LL);
  if ( !CompatibleDC )
  {
    LastError = -2147024882;
    v16 = 632LL;
    goto LABEL_17;
  }
  memset_0(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
  pbmi.bmiHeader.biCompression = 0;
  pbmi.bmiHeader.biWidth = v23 - v21;
  pbmi.bmiHeader.biHeight = v22 - v24;
  pbmi.bmiHeader.biSize = 40;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  v11 = CreateDIBSection(CompatibleDC, &pbmi, 0, 0LL, 0LL, 0);
  if ( v11 )
  {
    v13 = CAppTransitionManager::_PaintDividerForDWM(v10, CompatibleDC, v11, &pbmi, v29);
    LastError = v13;
    if ( v13 < 0 )
    {
      v17 = 645LL;
    }
    else
    {
      ShellWindow = GetShellWindow();
      v19 = &v21;
      v13 = DwmpTransitionBitmap(ShellWindow, v11, 22LL, &v21);
      LastError = v13;
      if ( v13 >= 0 )
      {
        DeleteObject(v11);
        DeleteDC(CompatibleDC);
LABEL_12:
        LastError = 0;
        goto LABEL_13;
      }
      v17 = 648LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)v13,
      (int)v19);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x283,
                  (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
                  v12);
  }
  if ( v11 )
    DeleteObject(v11);
  DeleteDC(CompatibleDC);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return LastError;
}
