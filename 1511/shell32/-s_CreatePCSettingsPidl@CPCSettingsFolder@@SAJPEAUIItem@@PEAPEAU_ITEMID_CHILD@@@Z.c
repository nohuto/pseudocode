/*
 * XREFs of ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180021D70
 * Callers:
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180021930 (-Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBU_tagpropertykey@@K_N@Z @ 0x180004DEC (-CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBU_tagpropertykey@@K_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_GetItemRank@CPCSettingsFolder@@SAJPEAUIShellItem2@@PEAH@Z @ 0x180021A98 (-s_GetItemRank@CPCSettingsFolder@@SAJPEAUIShellItem2@@PEAH@Z.c)
 *     ??$GetGUID@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_GUID@@@Z @ 0x18002BE74 (--$GetGUID@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertyke.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBUPCSETTINGIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18003FE2C (-s_CreateItemID@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBUPCSETTINGIDL@@PEAUIProperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800B8C80 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsFolder::s_CreatePCSettingsPidl(struct IItem *a1, struct _ITEMID_CHILD **a2)
{
  int ItemRank; // ebx
  int v6; // [rsp+30h] [rbp-39h] BYREF
  GUID v7; // [rsp+38h] [rbp-31h] BYREF
  __int128 v8; // [rsp+50h] [rbp-19h] BYREF
  int v9; // [rsp+60h] [rbp-9h]
  void *ppv; // [rsp+70h] [rbp+7h] BYREF
  struct IShellItem2 *v11; // [rsp+78h] [rbp+Fh] BYREF
  struct IPropertyStore *v12; // [rsp+80h] [rbp+17h] BYREF
  PROPVARIANT pvar; // [rsp+88h] [rbp+1Fh] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
  ItemRank = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IShellItem2 **))(*(_QWORD *)a1 + 72LL))(
               a1,
               &IHID_ShellItem,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v11);
  if ( ItemRank >= 0 )
  {
    v12 = 0LL;
    ItemRank = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                 (unsigned int)&v12,
                 (_DWORD)v11,
                 80,
                 (unsigned int)&c_rgPCSettingsQueryRequiredProperties,
                 27);
    if ( ItemRank >= 0 )
    {
      ppv = 0LL;
      ItemRank = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
      if ( ItemRank >= 0 )
      {
        ItemRank = CPropertyStoreHelper::CopyPropertiesFrom(
                     (CPropertyStoreHelper *)&ppv,
                     v12,
                     &c_rgPCSettingsQueryRequiredProperties,
                     0x1Bu);
        if ( ItemRank >= 0 )
        {
          ItemRank = CPCSettingsFolder::s_GetItemRank(v11, (unsigned int *)&v6);
          if ( ItemRank >= 0 )
          {
            pvar.vt = 0;
            PropVariantClear(&pvar);
            pvar.vt = 3;
            pvar.lVal = v6;
            ItemRank = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                         ppv,
                         &PKEY_Search_Rank,
                         &pvar);
            if ( ItemRank >= 0 )
            {
              v7 = (GUID)0LL;
              v8 = PKEY_Setting_HostID;
              v9 = 2;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetGUID<_tagpropertykey>(&ppv, &v8, &v7) < 0 )
                v7 = PCSetting::HostID::PCSettings;
              ItemRank = CItemIDFactory<PCSETTINGIDL,2226236028>::s_CreateItemID(&v7, ppv, a2);
            }
            PropVariantClear(&pvar);
          }
        }
      }
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&ppv);
    }
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v12);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
  return (unsigned int)ItemRank;
}
