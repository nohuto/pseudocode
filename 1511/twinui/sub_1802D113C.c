/*
 * XREFs of sub_1802D113C @ 0x1802D113C
 * Callers:
 *     sub_1802D11F4 @ 0x1802D11F4 (sub_1802D11F4.c)
 * Callees:
 *     sub_1802D1668 @ 0x1802D1668 (sub_1802D1668.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1802D113C(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  int v5; // esi
  _QWORD *v6; // rax

  if ( (qword_18075F640 & 8) != 0 )
    sub_1802D1668(
      a1,
      a2,
      *(_DWORD *)a2,
      *(_QWORD *)(a2 + 8),
      *(_QWORD *)(a2 + 16),
      *(_DWORD *)(a2 + 32),
      *(_DWORD *)(a2 + 40),
      *(_QWORD *)(a2 + 48));
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
  v4 = *(_QWORD *)(a1 + 32);
  v5 = 0;
  if ( v4 != *(_QWORD *)(a1 + 48) || (v5 = sub_18051ECDC(a1 + 24, v4 + 1), v5 >= 0) )
  {
    v6 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * (*(_QWORD *)(a1 + 32))++);
    if ( v6 )
      *v6 = a2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
  return (unsigned int)v5;
}
