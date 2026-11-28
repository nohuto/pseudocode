/*
 * XREFs of ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180488CCC
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1803BC1F8 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1803BC978 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180488B58 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall GetQuickLinkAtIndex(IMruDataList2 *pMruList, int iIndex, QUICK_LINK_INFO_PRIV *pQuickLinkInfo)
{
  signed int v6; // edi
  unsigned __int8 *v7; // rbx
  unsigned int cbSize; // [rsp+50h] [rbp+8h] BYREF

  memset_0(pQuickLinkInfo, 0, sizeof(QUICK_LINK_INFO_PRIV));
  if ( pMruList->QueryInfo(pMruList, iIndex, 0LL, &cbSize) >= 0 )
  {
    v7 = (unsigned __int8 *)GlobalAlloc(0x40u, cbSize);
    v6 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      v6 = pMruList->GetData(pMruList, iIndex, v7, cbSize);
      if ( v6 >= 0 )
        v6 = DeserializeQuickLink(v7, pQuickLinkInfo);
    }
    GlobalFree(v7);
  }
  else
  {
    return 1;
  }
  return (unsigned int)v6;
}
