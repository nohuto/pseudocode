/*
 * XREFs of sub_1802D13AC @ 0x1802D13AC
 * Callers:
 *     sub_1802D1278 @ 0x1802D1278 (sub_1802D1278.c)
 *     sub_1802D1408 @ 0x1802D1408 (sub_1802D1408.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802D13AC(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdi

  v4 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
  if ( a2 < *(_QWORD *)(a1 + 32) )
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * a2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
  return v4;
}
