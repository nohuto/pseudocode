/*
 * XREFs of ?_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180391878
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18016E0C0 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18017E2F8 (-InternalRelease@-$ComPtr@UIVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction(
        CWRLObjectWithGITSite *a1,
        unsigned int a2)
{
  void **GITSitePtr; // rax
  HRESULT v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF
  void *v12; // [rsp+48h] [rbp+20h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopHotkeyHandler>::InternalRelease((__int64 *)&ppvOut);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(a1, &v12);
  v5 = IUnknown_QueryService(
         (IUnknown *)*GITSitePtr,
         (const GUID *const)&SID_VirtualDesktopHotkeyHandler,
         &GUID_1a5fca39_f9fc_48e2_9a70_3cb48eb23175,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v12);
  if ( v5 < 0 )
  {
    v6 = (unsigned int)v5;
    v7 = 773LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)v6);
    goto LABEL_6;
  }
  v8 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  v5 = v8;
  if ( v8 < 0 )
  {
    v6 = (unsigned int)v8;
    v7 = 774LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IVirtualDesktopHotkeyHandler>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
