/*
 * XREFs of ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180156D00
 * Callers:
 *     ?SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D2930 (-SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180470338 (-CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x1804BD58C (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0.c)
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18051D518 (-GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@M.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Cu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
