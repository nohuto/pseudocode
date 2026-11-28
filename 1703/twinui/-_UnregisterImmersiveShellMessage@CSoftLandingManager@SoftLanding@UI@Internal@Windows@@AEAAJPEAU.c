/*
 * XREFs of ?_UnregisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIImmersiveWindowMessageService@@PEAUImmersiveMessageInfo@12345@@Z @ 0x18043467C
 * Callers:
 *     ?UnsubscribeFromServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x1804342F0 (-UnsubscribeFromServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceP.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::_UnregisterImmersiveShellMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        IImmersiveWindowMessageService *pMessageService,
        Windows::Internal::UI::SoftLanding::CSoftLandingManager::ImmersiveMessageInfo *pMessageInfo)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = pMessageService->Unregister(pMessageService, pMessageInfo->dwCookie);
  v5 = v4;
  if ( v4 >= 0 )
  {
    pMessageInfo->dwCookie = 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x12Au,
      "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      v4);
    return v5;
  }
}
