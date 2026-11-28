/*
 * XREFs of ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180103B30
 * Callers:
 *     UserAssocSet @ 0x18001F0CC (UserAssocSet.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x180021358 (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     _lambda_06e8c711b05026df9cdb2461202aa2bf_::operator() @ 0x180103A58 (_lambda_06e8c711b05026df9cdb2461202aa2bf_--operator().c)
 *     _lambda_3e7d208dd5907c089a9225c0f4a0bf4d_::operator() @ 0x180110604 (_lambda_3e7d208dd5907c089a9225c0f4a0bf4d_--operator().c)
 *     _lambda_ab6298178eee1fb6acc9530428149aff_::operator() @ 0x1801F4338 (_lambda_ab6298178eee1fb6acc9530428149aff_--operator().c)
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x1801F49BC (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801F5244 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 *     ?LookupInPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAU1@@Z @ 0x1801F87EC (-LookupInPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAU1@@Z.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x180201FD0 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1802EACF4 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1802EAD48 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1802EB920 (-_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     ?_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyStore@@@Z @ 0x180369884 (-_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyS.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18036A874 (-_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18036AA0C (-_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x18036C188 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 *     _lambda_d866bf5e9eae9d6560ab5f823d16c77a_::operator() @ 0x1803F3AF8 (_lambda_d866bf5e9eae9d6560ab5f823d16c77a_--operator().c)
 *     ?GetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x180436808 (-GetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepositor.c)
 *     ?LookupInspectableFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAU1@@Z @ 0x180437A48 (-LookupInspectableFromPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAU1@@Z.c)
 *     ?get_UICommand@CItemCommandBase@@UEAAJPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1804BC980 (-get_UICommand@CItemCommandBase@@UEAAJPEAPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     ?LocaleNameToLCIDWithFallback@@YAKPEBGK@Z @ 0x1804CB21C (-LocaleNameToLCIDWithFallback@@YAKPEBGK@Z.c)
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x1804D472C (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800BD298 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x180103B94 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 */

HSTRING_HEADER *__fastcall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *a1,
        const WCHAR **a2)
{
  unsigned __int64 v3; // rbx
  const WCHAR *v4; // rsi
  UINT32 v5; // eax

  a1[1].Reserved.Reserved1 = 0LL;
  v3 = -1LL;
  v4 = *a2;
  do
    ++v3;
  while ( v4[v3] );
  if ( v3 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18017DF17LL);
  }
  v5 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v3);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(a1, v4, v5, v3);
  return a1;
}
