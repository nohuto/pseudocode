/*
 * XREFs of sub_180111120 @ 0x180111120
 * Callers:
 *     sub_180110F2C @ 0x180110F2C (sub_180110F2C.c)
 * Callees:
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 */

__int64 __fastcall sub_180111120(__int64 a1, _DWORD *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  int v5; // eax

  if ( a1 )
    v4 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  else
    v4 = 0LL;
  v5 = sub_1801142CC(v4);
  *a2 = *(_DWORD *)(a1 + 64);
  if ( v5 >= 0 )
    LeaveCriticalSection(v4);
  return 0LL;
}
