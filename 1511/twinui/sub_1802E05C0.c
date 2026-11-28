/*
 * XREFs of sub_1802E05C0 @ 0x1802E05C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802E0650 @ 0x1802E0650 (sub_1802E0650.c)
 *     sub_1802E13BC @ 0x1802E13BC (sub_1802E13BC.c)
 */

__int64 __fastcall sub_1802E05C0(int a1, int a2, int a3, _QWORD *a4)
{
  int v5; // ebx
  _BYTE v7[40]; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  memset(v7, 0, 32);
  v5 = sub_1802E0650(a1, a2, a3, 0, (__int64)v7);
  if ( v5 >= 0 )
    v5 = sub_1802E13BC(v7, a4);
  sub_1801E312C((__int64)v7);
  return (unsigned int)v5;
}
