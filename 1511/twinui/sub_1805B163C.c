/*
 * XREFs of sub_1805B163C @ 0x1805B163C
 * Callers:
 *     sub_1805B1074 @ 0x1805B1074 (sub_1805B1074.c)
 * Callees:
 *     sub_1802EB6A4 @ 0x1802EB6A4 (sub_1802EB6A4.c)
 */

_BOOL8 __fastcall sub_1805B163C(__int64 *a1, int *a2, __int64 a3)
{
  __int64 v3; // rax
  _DWORD **v4; // rbx
  int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a3;
  v6 = *a2;
  v3 = *a1;
  LODWORD(v7) = 1;
  v4 = *(_DWORD ***)v3;
  **v4 = sub_1802EB6A4(**(_QWORD **)(*(_QWORD *)v3 + 8LL), 1, &v6, &v7);
  return **v4 >= 0;
}
