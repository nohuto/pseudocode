/*
 * XREFs of sub_18034EB18 @ 0x18034EB18
 * Callers:
 *     sub_18034ECE0 @ 0x18034ECE0 (sub_18034ECE0.c)
 *     sub_18034EEBC @ 0x18034EEBC (sub_18034EEBC.c)
 * Callees:
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 *     sub_180351FD4 @ 0x180351FD4 (sub_180351FD4.c)
 */

__int64 __fastcall sub_18034EB18(int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // r9d
  int v5; // edx

  v3 = 0;
  *a3 = 0LL;
  v5 = *(_DWORD *)a2 - 1;
  if ( !v5 )
    return (unsigned int)sub_1802C92F0(*(_QWORD *)(a2 + 16), (__int64)a3);
  if ( v5 == 1 )
    return (unsigned int)sub_180351FD4(
                           a1,
                           *(_QWORD *)(a2 + 8),
                           *(_QWORD *)(a2 + 24),
                           (int)a2 + 32,
                           a2 + 48,
                           (__int64)a3);
  return v3;
}
