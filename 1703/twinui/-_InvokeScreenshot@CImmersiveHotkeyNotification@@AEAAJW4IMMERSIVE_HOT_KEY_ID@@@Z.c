/*
 * XREFs of ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180290828
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800FC160 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z @ 0x1804E0260 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeScreenshot(
        CImmersiveHotkeyNotification *this,
        IMMERSIVE_HOT_KEY_ID ihkid)
{
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  HRESULT v4; // ebx
  __int64 v6; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+40h] [rbp+18h] BYREF

  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, &result);
  v4 = CScreenShooter::TakeSystemScreenshot(GITSitePtr->ptr_, 0LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  if ( v4 >= 0 )
  {
    if ( (unsigned int)WinSqmIsOptedIn() )
    {
      v6 = 11120LL;
      if ( ihkid != IHKID_SCREENSHOT_KEYBOARD )
        v6 = 11118LL;
      WinSqmIncrementDWORD(0LL, v6, 1LL);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x321u,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v4);
    return (unsigned int)v4;
  }
}
