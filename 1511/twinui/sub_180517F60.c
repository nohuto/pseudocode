/*
 * XREFs of sub_180517F60 @ 0x180517F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180517890 @ 0x180517890 (sub_180517890.c)
 */

__int64 __fastcall sub_180517F60(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  sub_1801E312C(a1 + 32);
  v2 = sub_180517890(a1 - 16);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 92, (int)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp", v2);
  return v3;
}
