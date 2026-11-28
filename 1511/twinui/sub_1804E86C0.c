/*
 * XREFs of sub_1804E86C0 @ 0x1804E86C0
 * Callers:
 *     sub_18016E530 @ 0x18016E530 (sub_18016E530.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801319A4 @ 0x1801319A4 (sub_1801319A4.c)
 *     sub_1804E8168 @ 0x1804E8168 (sub_1804E8168.c)
 *     sub_1804E82AC @ 0x1804E82AC (sub_1804E82AC.c)
 */

__int64 __fastcall sub_1804E86C0(__int64 a1, __int64 a2, int a3, char a4, tagRECT *a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( a5 )
    *a5 = 0uLL;
  if ( sub_1801319A4() )
  {
    v9 = sub_1804E82AC(a1, a2, a3, (__int64)a5);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 57;
LABEL_6:
      sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v9);
      return v10;
    }
  }
  else
  {
    v9 = sub_1804E8168(a1, a2, a3, a4, a5);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 61;
      goto LABEL_6;
    }
  }
  return 0LL;
}
