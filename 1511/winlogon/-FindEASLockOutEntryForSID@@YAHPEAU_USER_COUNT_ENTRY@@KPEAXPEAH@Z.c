/*
 * XREFs of ?FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z @ 0x140056FAC
 * Callers:
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x14005714C (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x140057BF0 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 * Callees:
 *     ?CompareSIDs@@YAHPEAX0@Z @ 0x140056D88 (-CompareSIDs@@YAHPEAX0@Z.c)
 */

__int64 __fastcall FindEASLockOutEntryForSID(void **a1, int a2, void *a3, int *a4)
{
  int v4; // esi
  int v5; // edi
  int v9; // eax
  int v10; // eax

  v4 = 0;
  v5 = a2 - 1;
  *a4 = 0;
  if ( a1 && a2 && v5 >= 0 )
  {
    do
    {
      v9 = (v5 + v4) / 2;
      *a4 = v9;
      v10 = CompareSIDs(a3, a1[2 * v9 + 1]);
      if ( !v10 )
        return 1LL;
      if ( v10 >= 0 )
        v4 = *a4 + 1;
      else
        v5 = *a4 - 1;
    }
    while ( v4 <= v5 );
    if ( v10 > 0 )
      ++*a4;
  }
  return 0LL;
}
