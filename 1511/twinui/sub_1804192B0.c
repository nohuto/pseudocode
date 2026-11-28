/*
 * XREFs of sub_1804192B0 @ 0x1804192B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FBFE4 @ 0x1801FBFE4 (sub_1801FBFE4.c)
 *     sub_180413270 @ 0x180413270 (sub_180413270.c)
 */

__int64 __fastcall sub_1804192B0(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // ebx

  *a2 = 0LL;
  v5 = sub_180413270(a1);
  if ( v5 >= 0 && *(_QWORD *)(a1 + 104) )
    sub_1801FBFE4((__int64 *)(a1 + 104), v4, a2);
  return (unsigned int)v5;
}
