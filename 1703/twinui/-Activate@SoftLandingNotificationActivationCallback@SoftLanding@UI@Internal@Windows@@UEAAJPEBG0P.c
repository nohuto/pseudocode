/*
 * XREFs of ?Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18042B250
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18042B2C8 (-ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x18042B454 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::Activate(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        const wchar_t *appUserModelId,
        const wchar_t *invokedArgs,
        const NOTIFICATION_USER_INPUT_DATA *pData,
        unsigned int count)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !StrCmpIW(appUserModelId, c_szSoftLandingAppIdentity) && invokedArgs && *invokedArgs )
  {
    if ( pData )
      Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateTemplatesWithActions(
        0LL,
        invokedArgs,
        pData,
        count);
    else
      Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateTemplatesWithXMLLaunchParameters(
        0LL,
        invokedArgs);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1Cu,
      "shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      -2147024809);
  }
  return 0LL;
}
