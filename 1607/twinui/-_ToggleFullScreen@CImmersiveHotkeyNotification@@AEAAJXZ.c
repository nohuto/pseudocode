/*
 * XREFs of ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180392030
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18016E0C0 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleFullScreen(CImmersiveHotkeyNotification *this)
{
  __int64 v1; // rbx
  int v3; // eax
  HRESULT v4; // ebx
  void **GITSitePtr; // rax
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v12; // [rsp+50h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+28h] BYREF
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF
  void *v15; // [rsp+68h] [rbp+38h] BYREF

  v1 = *((_QWORD *)this + 19);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 32LL))(v1, &v14);
  v4 = v3;
  if ( v3 >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, &v15);
    v4 = IUnknown_QueryService(
           (IUnknown *)*GITSitePtr,
           (const GUID *const)&SID_FullScreenManager,
           &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v15);
    if ( v4 < 0 )
    {
      v6 = (unsigned int)v4;
      v7 = 436LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)v6);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_16;
    }
    v8 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v14, &v12);
    v4 = v8;
    if ( v8 < 0 )
    {
      v7 = 439LL;
LABEL_12:
      v6 = (unsigned int)v8;
      goto LABEL_13;
    }
    v9 = *(_QWORD *)ppvOut;
    if ( v12 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(v9 + 56))(ppvOut, v14, 5LL);
      v4 = v8;
      if ( v8 < 0 )
      {
        v7 = 442LL;
        goto LABEL_12;
      }
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(v9 + 48))(ppvOut, v14, 1LL);
      v4 = v8;
      if ( v8 < 0 )
      {
        v7 = 446LL;
        goto LABEL_12;
      }
    }
    v4 = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B1,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v3);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v4;
}
