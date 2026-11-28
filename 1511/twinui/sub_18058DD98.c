/*
 * XREFs of sub_18058DD98 @ 0x18058DD98
 * Callers:
 *     sub_18058EA98 @ 0x18058EA98 (sub_18058EA98.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18025239C @ 0x18025239C (sub_18025239C.c)
 *     sub_18058E98C @ 0x18058E98C (sub_18058E98C.c)
 */

__int64 __fastcall sub_18058DD98(__int64 a1, __int64 a2, int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF
  IStream *v11; // [rsp+48h] [rbp+20h] BYREF

  v10 = a3;
  v11 = 0LL;
  sub_1800CE624((__int64 *)&v11);
  v5 = sub_18025239C((const BYTE *)&v10, 4u, &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = sub_18058E98C(a1, a2, &v11);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 1384;
  }
  else
  {
    v7 = 1383;
  }
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v5);
LABEL_7:
  sub_1800CE624((__int64 *)&v11);
  return v6;
}
