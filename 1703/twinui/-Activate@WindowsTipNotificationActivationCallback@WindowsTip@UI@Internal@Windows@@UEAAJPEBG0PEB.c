/*
 * XREFs of ?Activate@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18042CDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18042CE18 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::Activate(
        Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback *this,
        const wchar_t *appUserModelId,
        const wchar_t *invokedArgs,
        const NOTIFICATION_USER_INPUT_DATA *inputData,
        unsigned int count)
{
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v5 = Windows::Internal::UI::WindowsTip::WindowsTipNotificationActivationCallback::ActivateHelper(
         this,
         appUserModelId,
         invokedArgs,
         inputData,
         count);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x22u,
      "shell\\twinui\\softlanding\\lib\\windowstipnotificationactivationcallback.cpp",
      v5);
  return 0LL;
}
