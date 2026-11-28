/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA@QEAV1@I@Z @ 0x1801A6814
 * Callers:
 *     ?begin@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA?AVIterator@1@XZ @ 0x1801A648C (-begin@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA?AVIterator@1@XZ @ 0x1801A64B8 (-end@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA-AVIterator@1@XZ.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ @ 0x1801A678C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::Iterator(
        __int64 *a1,
        __int64 a2,
        int a3)
{
  *(_DWORD *)a1 = a3;
  a1[1] = 0LL;
  a1[2] = a2;
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::GetCurrentObject(a1);
  return a1;
}
