/*
 * XREFs of ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x1803EF9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803ED6A0 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803ED8CC (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x1803EF9C0 (-RemoveAll@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQuickLink.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x1803F1FA0 (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1803F25C8 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1803F2944 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::RemoveQuickLink(
        CDataTransferBrokerCallbacks *this,
        const wchar_t *pszAppId,
        const wchar_t *pszPackageId,
        const wchar_t *pszAcId,
        wchar_t *pszTargetId)
{
  int updated; // ebx
  CQuickSharingTargetList *v9; // rcx
  CQuickSharingTargetList quickTargetList; // [rsp+20h] [rbp-49h] BYREF
  CQuickLinkInfoPriv quickLinkInfo; // [rsp+40h] [rbp-29h] BYREF

  CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&quickLinkInfo._quickLinkInfo);
  updated = ReplaceString(pszAppId, 0xFFu, &quickLinkInfo._quickLinkInfo.pszPackageId);
  if ( updated >= 0 )
  {
    updated = ReplaceString(pszAcId, 0xFFu, (wchar_t **)&quickLinkInfo._quickLinkInfo.cDataPackageFormats);
    if ( updated >= 0 )
    {
      updated = ReplaceString(pszPackageId, 0xFFu, &quickLinkInfo._quickLinkInfo.pszAcId);
      if ( updated >= 0 )
      {
        updated = ReplaceString(pszTargetId, 0xFFu, &quickLinkInfo._quickLinkInfo.pszAppId);
        if ( updated >= 0 )
        {
          memset(&quickTargetList._rgQuickLinks._celem, 0, 24);
          quickLinkInfo._propStore._pStore = 0LL;
          updated = CQuickSharingTargetList::UpdateTarget(
                      v9,
                      (CQuickLinkInfoPriv *)&quickLinkInfo._quickLinkInfo,
                      UT_DELETE,
                      0LL);
          CQuickLinkList::_ClearList((CQuickLinkList *)&quickTargetList._rgQuickLinks._celem);
          CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll((CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *> > *)&quickTargetList._rgQuickLinks._celem);
        }
      }
    }
  }
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&quickLinkInfo._quickLinkInfo);
  return (unsigned int)updated;
}
