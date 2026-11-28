/*
 * XREFs of ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1804BF754
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1803F1E48 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1803F25C8 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1804BF5E0 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall GetQuickLinkAtIndex(IMruDataList2 *pMruList, int iIndex, QUICK_LINK_INFO_PRIV *pQuickLinkInfo)
{
  int v6; // edi
  unsigned __int8 *v7; // rax
  unsigned __int8 *v8; // rbx
  unsigned int cbSize; // [rsp+40h] [rbp+8h] BYREF

  memset_0(pQuickLinkInfo, 0, sizeof(QUICK_LINK_INFO_PRIV));
  if ( pMruList->QueryInfo(pMruList, iIndex, 0LL, &cbSize) >= 0 )
  {
    v7 = (unsigned __int8 *)GlobalAlloc(0x40u, cbSize);
    v8 = v7;
    if ( v7 )
    {
      v6 = pMruList->GetData(pMruList, iIndex, v7, cbSize);
      if ( v6 >= 0 )
        v6 = DeserializeQuickLink(v8, pQuickLinkInfo);
    }
    else
    {
      v6 = -2147024882;
    }
    GlobalFree(v8);
  }
  else
  {
    return 1;
  }
  return (unsigned int)v6;
}
