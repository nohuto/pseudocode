/*
 * XREFs of ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1802C542C
 * Callers:
 *     ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z @ 0x1802D92B0 (-_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Win.c)
 *     ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804DED00 (-ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x180506D50 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     _lambda_908a857429cd8b0c84eb348ce3ee70da_::operator() @ 0x18050F6F8 (_lambda_908a857429cd8b0c84eb348ce3ee70da_--operator().c)
 *     _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x1805B0BF0 (_anonymous_namespace_--LaunchUriAsyncSimpleHelper.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x17u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
