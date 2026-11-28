/*
 * XREFs of _lambda_e35d6cee04a17b017af49c8ceabb3652_::operator() @ 0x1800605B0
 * Callers:
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18004FC24 (-SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18005E660 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18006078C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x180084534 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHMapWindowRects @ 0x1800846A8 (SHMapWindowRects.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_e35d6cee04a17b017af49c8ceabb3652_::operator()(HWND **a1)
{
  SIZE_T v2; // rsi
  struct WorkAreaWithDPI *v3; // rax
  struct WorkAreaWithDPI *v4; // rbx
  struct WorkAreaWithDPI *i; // rcx
  char v6; // al
  HWND *v7; // rax
  unsigned int v8; // r14d
  __int64 v9; // r12
  _DWORD *v10; // rsi
  __int64 v11; // r13
  __int64 v12; // r15
  int DpiForMonitor; // eax
  __int64 v14; // r8
  __int64 (__fastcall *v15)(CListViewHost *, struct WorkAreaWithDPI *, int); // rax
  int v16; // eax
  unsigned int v17; // edi
  __int64 v19; // rdx
  int WindowDPI; // [rsp+20h] [rbp-20h] BYREF
  CListViewHost *v21; // [rsp+28h] [rbp-18h] BYREF
  int v22; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  if ( *((_DWORD *)*a1 + 75) > 1u || (unsigned int)IsBiDiLocalizedSystemEx((unsigned __int16 *)a1) )
    SHMapWindowRects(0LL, *a1[1]);
  v2 = 24LL * *((unsigned int *)*a1 + 75);
  v3 = (struct WorkAreaWithDPI *)CoTaskMemAlloc(v2);
  v4 = v3;
  if ( v3 )
  {
    for ( i = (struct WorkAreaWithDPI *)((char *)v3 + v2); v3 != i; v3 = (struct WorkAreaWithDPI *)((char *)v3 + 24) )
    {
      if ( v3 )
      {
        *(_QWORD *)v3 = 0LL;
        *((_QWORD *)v3 + 1) = 0LL;
        *((_QWORD *)v3 + 2) = 0LL;
      }
    }
    v6 = 0;
  }
  else
  {
    v6 = 1;
  }
  if ( v6 )
  {
    v17 = -2147024882;
    v19 = 1679LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)v17,
      WindowDPI);
    goto LABEL_22;
  }
  v7 = *a1;
  v8 = 0;
  if ( *((_DWORD *)*a1 + 75) )
  {
    v9 = 0LL;
    v10 = (_DWORD *)((char *)v4 + 20);
    v11 = 0LL;
    v12 = 38LL;
    while ( 1 )
    {
      WindowDPI = 0;
      v22 = 0;
      DpiForMonitor = GetDpiForMonitor(v7[v12], 0LL, &WindowDPI, &v22);
      if ( DpiForMonitor < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x695,
          (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)DpiForMonitor,
          WindowDPI);
      if ( !WindowDPI )
      {
        WindowDPI = GetWindowDPI((*a1)[18]);
        if ( !WindowDPI )
          break;
      }
      *(_OWORD *)(v10 - 5) = *(_OWORD *)((char *)*a1[2] + v11);
      *(v10 - 1) = WindowDPI;
      ++v8;
      *v10 = v9++ == 0;
      v7 = *a1;
      ++v12;
      v11 += 16LL;
      v10 += 6;
      if ( v8 >= *((_DWORD *)*a1 + 75) )
        goto LABEL_16;
    }
    v17 = -2147418113;
    v19 = 1691LL;
    goto LABEL_29;
  }
LABEL_16:
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  if ( IUnknown_QueryObject(
         (struct IUnknown *)(*a1)[19],
         &OID_ListControl,
         &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
         (void **)&v21) >= 0
    && ((v14 = *((unsigned int *)*a1 + 75),
         v15 = *(__int64 (__fastcall **)(CListViewHost *, struct WorkAreaWithDPI *, int))(*(_QWORD *)v21 + 24LL),
         v15 != CListViewHost::SetWorkAreasWithDPI)
      ? (v16 = v15(v21, v4, v14))
      : (v16 = CListViewHost::SetWorkAreasWithDPI(v21, v4, v14)),
        v17 = v16,
        v16 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x6A8,
      (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v16,
      WindowDPI);
  }
  else
  {
    v17 = 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
LABEL_22:
  CoTaskMemFree(v4);
  return v17;
}
