/*
 * XREFs of sub_18050CECC @ 0x18050CECC
 * Callers:
 *     sub_18050D5C0 @ 0x18050D5C0 (sub_18050D5C0.c)
 *     sub_180511894 @ 0x180511894 (sub_180511894.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18050DB60 @ 0x18050DB60 (sub_18050DB60.c)
 */

__int64 __fastcall sub_18050CECC(_QWORD *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_18050DB60(*a1, 0LL);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 547, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v1);
  return v2;
}
