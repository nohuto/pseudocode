/*
 * XREFs of ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803EFBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x1803EC42C (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803ED6A0 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803ED8CC (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x1803EF9C0 (-RemoveAll@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQuickLink.c)
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803F1A64 (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x1803F1FA0 (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1803F25C8 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1803F2944 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::SaveQuickLink(
        CDataTransferBrokerCallbacks *this,
        const wchar_t *pszAppId,
        const wchar_t *pszPackageId,
        const wchar_t *pszAcId,
        const wchar_t *pszTargetId,
        unsigned int cActivations,
        Windows::ApplicationModel::DataTransfer::ShareTarget::IQuickLink *pQuickLink)
{
  int AppNameFromAppId; // ebx
  CQuickSharingTargetList *v12; // rcx
  __int64 v13; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppName; // [rsp+28h] [rbp-81h] BYREF
  CQuickSharingTargetList quickTargetList; // [rsp+40h] [rbp-69h] BYREF
  CQuickLinkInfoPriv quickLinkInfo; // [rsp+60h] [rbp-49h] BYREF

  CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&quickLinkInfo._quickLinkInfo);
  AppNameFromAppId = CQuickLinkInfoPriv::InitializeFromQuickLink(
                       (CQuickLinkInfoPriv *)&quickLinkInfo._quickLinkInfo,
                       pQuickLink);
  if ( AppNameFromAppId >= 0 )
  {
    spszAppName._cchStringData = 0LL;
    spszAppName._cchStringDataCapacity = 0LL;
    quickTargetList._rgQuickLinks._parray = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
    spszAppName._cchStringDataCapacity = -1LL;
    quickTargetList._rgQuickLinks._parray = (CQuickLinkInfoPriv **)-1LL;
    AppNameFromAppId = GenerateAppNameFromAppId(pszAppId, Long, (wchar_t **)&spszAppName._cchStringData);
    if ( AppNameFromAppId >= 0 )
    {
      AppNameFromAppId = ReplaceString(
                           (const wchar_t *)spszAppName._cchStringData,
                           0xFFu,
                           &quickLinkInfo._quickLinkInfo.pszIconReference);
      if ( AppNameFromAppId >= 0 )
      {
        AppNameFromAppId = ReplaceString(pszAppId, 0xFFu, &quickLinkInfo._quickLinkInfo.pszPackageId);
        if ( AppNameFromAppId >= 0 )
        {
          AppNameFromAppId = ReplaceString(
                               pszAcId,
                               0xFFu,
                               (wchar_t **)&quickLinkInfo._quickLinkInfo.cDataPackageFormats);
          if ( AppNameFromAppId >= 0 )
          {
            AppNameFromAppId = ReplaceString(pszPackageId, 0xFFu, &quickLinkInfo._quickLinkInfo.pszAcId);
            if ( AppNameFromAppId >= 0 )
            {
              memset(&quickTargetList._rgQuickLinks._celem, 0, 24);
              quickLinkInfo._propStore._pStore = 0LL;
              LODWORD(quickLinkInfo._spThumbnailStreamRef.ptr_) = cActivations;
              AppNameFromAppId = CQuickSharingTargetList::UpdateTarget(
                                   v12,
                                   (CQuickLinkInfoPriv *)&quickLinkInfo._quickLinkInfo,
                                   UT_UPDATE,
                                   (ShareSqmQuickLinkInfo *)&spszAppName);
              if ( AppNameFromAppId >= 0 && (unsigned int)WinSqmIsOptedIn(v13) )
                ((void (__fastcall *)(IAgileReference *, _QWORD))this->_newTarget.gpTargetPopupWindow._spAgileReference.ptr_->__vftable[2].QueryInterface)(
                  this->_newTarget.gpTargetPopupWindow._spAgileReference.ptr_,
                  LODWORD(spszAppName._pszStringData));
              CQuickLinkList::_ClearList((CQuickLinkList *)&quickTargetList._rgQuickLinks._celem);
              CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll((CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *> > *)&quickTargetList._rgQuickLinks._celem);
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
  }
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&quickLinkInfo._quickLinkInfo);
  return (unsigned int)AppNameFromAppId;
}
