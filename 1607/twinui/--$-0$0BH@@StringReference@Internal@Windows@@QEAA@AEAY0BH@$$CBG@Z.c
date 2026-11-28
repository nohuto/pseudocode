/*
 * XREFs of ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1803DD988
 * Callers:
 *     ?CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1803DF7A4 (-CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShel.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804D4AF8 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x180506D50 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     _lambda_908a857429cd8b0c84eb348ce3ee70da_::operator() @ 0x18050F6F8 (_lambda_908a857429cd8b0c84eb348ce3ee70da_--operator().c)
 *     ?CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1805BF290 (-CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windo.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[23])
{
  if ( WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
