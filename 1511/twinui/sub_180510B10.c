/*
 * XREFs of sub_180510B10 @ 0x180510B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18050D5C0 @ 0x18050D5C0 (sub_18050D5C0.c)
 */

__int64 __fastcall sub_180510B10(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_18050D5C0(a1 - 8);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 931, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v1);
  return v2;
}
