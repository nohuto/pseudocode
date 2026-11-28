/*
 * XREFs of ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x1804D7AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x180295C3C (-RemoveAll@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQuickLink.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x1804D57DC (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1804D5A28 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x1804DA128 (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1804DA740 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1804DAAB4 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::RemoveQuickLink(
        CDataTransferBrokerCallbacks *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  int updated; // ebx
  __int64 v9; // rcx
  _QWORD v11[4]; // [rsp+28h] [rbp-41h] BYREF
  _BYTE v12[32]; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 *v13; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int16 *v14; // [rsp+70h] [rbp+7h] BYREF
  unsigned __int16 *v15; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int16 *v16; // [rsp+80h] [rbp+17h] BYREF

  CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v12);
  updated = ReplaceString(a2, 0xFFu, &v14);
  if ( updated >= 0 )
  {
    updated = ReplaceString(a4, 0xFFu, &v16);
    if ( updated >= 0 )
    {
      updated = ReplaceString(a3, 0xFFu, &v15);
      if ( updated >= 0 )
      {
        updated = ReplaceString(a5, 0xFFu, &v13);
        if ( updated >= 0 )
        {
          memset(v11, 0, sizeof(v11));
          updated = CQuickSharingTargetList::UpdateTarget(v9, v12, 1LL);
          CQuickLinkList::_ClearList((CQuickLinkList *)v11);
          CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll((__int64)v11);
        }
      }
    }
  }
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v12);
  return (unsigned int)updated;
}
