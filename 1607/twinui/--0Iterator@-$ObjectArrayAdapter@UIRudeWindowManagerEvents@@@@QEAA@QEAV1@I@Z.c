/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@QEAV1@I@Z @ 0x1801A6B78
 * Callers:
 *     ?end@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA?AVIterator@1@XZ @ 0x1801A684C (-end@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA?AVIterator@1@XZ @ 0x1801A6878 (-begin@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA-AVIterator@1@XZ.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ @ 0x1801A6AF0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::Iterator(__int64 *a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  a1[1] = 0LL;
  a1[2] = a2;
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::GetCurrentObject(a1);
  return a1;
}
