/*
 * XREFs of ?end@?$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@QEAA?AVIterator@1@XZ @ 0x1802A34E8
 * Callers:
 *     ?_GetMostRecentlyUsedViewForApp@CAppViewManager@@AEAAJPEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplicationInternal@@@Z @ 0x1800C294C (-_GetMostRecentlyUsedViewForApp@CAppViewManager@@AEAAJPEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersi.c)
 * Callees:
 *     ??0Iterator@?$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@QEAA@QEAV1@I@Z @ 0x18029A640 (--0Iterator@-$ObjectArrayAdapter@UIImmersiveApplicationInternal@@@@QEAA@QEAV1@I@Z.c)
 */

__int64 __fastcall ObjectArrayAdapter<IImmersiveApplicationInternal>::end(__int64 a1, __int64 a2)
{
  ObjectArrayAdapter<IImmersiveApplicationInternal>::Iterator::Iterator(a2, a1, *(_DWORD *)(a1 + 8));
  return a2;
}
