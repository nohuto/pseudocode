/*
 * XREFs of ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x1804ACF10
 * Callers:
 *     ?GetLastUsedItemIndex@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAU?$IVectorView@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAI@Z @ 0x1804AD060 (-GetLastUsedItemIndex@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJ.c)
 *     ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAUIContactActionControlItem@2345@@Z @ 0x1804AD530 (-UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRING__@@@Z @ 0x1804AD1C0 (-GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRI.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *pActionControlItem,
        unsigned __int64 *pullHash)
{
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_vtbl *v4; // rax
  HRESULT v5; // ebx
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_vtbl *v6; // rax
  Microsoft::WRL::Wrappers::HString strCombinedData; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::Wrappers::HString strServiceId; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::Wrappers::HString strItemData; // [rsp+50h] [rbp+30h] BYREF

  *pullHash = 0LL;
  strItemData.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  v4 = pActionControlItem->__vftable;
  strItemData.hstr_ = 0LL;
  v5 = v4->GetContactData(pActionControlItem, &strItemData.hstr_);
  if ( v5 >= 0 )
  {
    strServiceId.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    v6 = pActionControlItem->__vftable;
    strServiceId.hstr_ = 0LL;
    v5 = v6->GetServiceId(pActionControlItem, &strServiceId.hstr_);
    if ( v5 >= 0 )
    {
      strCombinedData.hstr_ = 0LL;
      WindowsDeleteString(0LL);
      strCombinedData.hstr_ = 0LL;
      v5 = WindowsConcatString(strItemData.hstr_, strServiceId.hstr_, &strCombinedData.hstr_);
      if ( v5 >= 0 )
        *pullHash = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetStringHash(strCombinedData.hstr_);
      WindowsDeleteString(strCombinedData.hstr_);
    }
    WindowsDeleteString(strServiceId.hstr_);
  }
  WindowsDeleteString(strItemData.hstr_);
  return (unsigned int)v5;
}
