/*
 * XREFs of sub_1801E8400 @ 0x1801E8400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180042790 @ 0x180042790 (sub_180042790.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

_QWORD *__fastcall sub_1801E8400(_QWORD *a1, char a2)
{
  __int64 v2; // rdi

  v2 = a1[2];
  *a1 = off_18065C238;
  if ( v2 && sub_180042790(v2) )
    sub_1800B27BC((volatile signed __int32 **)(v2 + 32));
  sub_1800D9E60(a1 + 2);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
