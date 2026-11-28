/*
 * XREFs of ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180488B58
 * Callers:
 *     ?Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z @ 0x1803BBD2C (-Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180488CCC (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x180488A1C (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ??$GetStringVector@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAPEAGPEAK@Z @ 0x180488A7C (--$GetStringVector@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAPEAGPE.c)
 *     ??$GetUInt32@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAK@Z @ 0x180488AF4 (--$GetUInt32@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAK@Z.c)
 *     ?LoadFromHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z @ 0x180488EA8 (-LoadFromHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAX@Z.c)
 */

__int64 __fastcall DeserializeQuickLink(void *hGlobal, QUICK_LINK_INFO_PRIV *pQuickLinkInfo)
{
  int v4; // ebx
  const unsigned __int16 *v5; // rdx
  CNamedPropertyStoreHelper propStore; // [rsp+40h] [rbp+20h] BYREF

  memset_0(pQuickLinkInfo, 0, sizeof(QUICK_LINK_INFO_PRIV));
  propStore._pStore = 0LL;
  v4 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)&propStore._pStore);
  if ( v4 >= 0 )
  {
    v4 = CPropertyStoreHelperBase<INamedPropertyStore>::LoadFromHGlobal(&propStore, hGlobal);
    if ( v4 >= 0 )
    {
      v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
             &propStore,
             L"appId",
             &pQuickLinkInfo->pszAppId);
      if ( v4 >= 0 )
      {
        v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
               &propStore,
               L"acId",
               &pQuickLinkInfo->pszAcId);
        if ( v4 >= 0 )
        {
          v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                 &propStore,
                 L"packageId",
                 &pQuickLinkInfo->pszPackageId);
          if ( v4 >= 0 )
          {
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &propStore,
              L"Title",
              &pQuickLinkInfo->pszTitle);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &propStore,
              L"Application",
              &pQuickLinkInfo->pszAppName);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &propStore,
              L"IconReference",
              &pQuickLinkInfo->pszIconReference);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &propStore,
              L"targetId",
              &pQuickLinkInfo->pszTargetId);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetUInt32<unsigned short const *>(
              &propStore,
              v5,
              &pQuickLinkInfo->cActivations);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetStringVector<unsigned short const *>(
              &propStore,
              L"dataPackageFormats",
              &pQuickLinkInfo->prgDataPackageFormats,
              &pQuickLinkInfo->cDataPackageFormats);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetStringVector<unsigned short const *>(
              &propStore,
              L"fileExtensions",
              &pQuickLinkInfo->prgFileExtension,
              &pQuickLinkInfo->cFileExtension);
          }
        }
      }
    }
  }
  if ( propStore._pStore )
    propStore._pStore->Release(propStore._pStore);
  return (unsigned int)v4;
}
