/*
 * XREFs of ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1802AC804
 * Callers:
 *     ?CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShellLinkW@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1802AE5B8 (-CreateJumpListItemForArguments@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIShel.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803B758C (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x1803F3E24 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     _lambda_dddc3cd11837962d436a33d61493d369_::operator() @ 0x1803FF8FC (_lambda_dddc3cd11837962d436a33d61493d369_--operator().c)
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1804103F0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 *     ?CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1804BAF28 (-CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windo.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::StringReference::StringReference(
        Windows::Internal::StringReference *this,
        const wchar_t (*a2)[23])
{
  if ( WindowsCreateStringReference(RuntimeClass_Windows_Foundation_Uri, 0x16u, &this->_header, &this->_hstring) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
}
