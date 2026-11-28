/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UITaskbarLayoutItem@@@@QEAA@QEAV1@I@Z @ 0x1804781D4
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x180044718 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITaskbarLayoutItem@@@@AEAAXXZ @ 0x180478BDC (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITaskbarLayoutItem@@@@AEAAXXZ.c)
 */

__int64 __fastcall ObjectArrayAdapter<ITaskbarLayoutItem>::Iterator::Iterator(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  ObjectArrayAdapter<ITaskbarLayoutItem>::Iterator::GetCurrentObject(a1);
  return a1;
}
