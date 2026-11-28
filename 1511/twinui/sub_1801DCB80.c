/*
 * XREFs of sub_1801DCB80 @ 0x1801DCB80
 * Callers:
 *     sub_1804E14B0 @ 0x1804E14B0 (sub_1804E14B0.c)
 *     sub_1804E15C0 @ 0x1804E15C0 (sub_1804E15C0.c)
 * Callees:
 *     sub_1800DBF54 @ 0x1800DBF54 (sub_1800DBF54.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1801DCB80(__int64 *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 *v5[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v5[1] = a1;
  v5[0] = &v7;
  v2 = sub_1800DBF54(v5);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 421, (int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", v2);
  return v3;
}
