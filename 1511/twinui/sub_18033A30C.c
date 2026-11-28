/*
 * XREFs of sub_18033A30C @ 0x18033A30C
 * Callers:
 *     sub_18033C840 @ 0x18033C840 (sub_18033C840.c)
 *     sub_18033CAF0 @ 0x18033CAF0 (sub_18033CAF0.c)
 *     sub_18033CC14 @ 0x18033CC14 (sub_18033CC14.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 *     sub_180339474 @ 0x180339474 (sub_180339474.c)
 *     sub_18033A430 @ 0x18033A430 (sub_18033A430.c)
 */

void __fastcall sub_18033A30C(DirectUI::Element *a1, char a2)
{
  struct DirectUI::Element *v3; // rax
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  char pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = a2;
  if ( !*((_BYTE *)a1 + 377) && *((_BYTE *)a1 + 376) && !a2 )
  {
    SystemParametersInfoW(0x46u, 0, &pvParam, 0);
    a2 = pvParam;
  }
  if ( *((_BYTE *)a1 + 376) != a2 )
  {
    *((_BYTE *)a1 + 378) = 1;
    *((_BYTE *)a1 + 376) = a2;
    v6 = 0LL;
    v3 = sub_180339474(a1);
    sub_1802D5824(&v6, (__int64)v3, 7 - (*((_BYTE *)a1 + 376) != 0), 0LL);
    v4 = -(*((_BYTE *)a1 + 376) != 0);
    v5 = sub_18033A430(a1);
    sub_1802D5824(&v6, v5, v4 + 7, 0LL);
    sub_1801F49F0(&v6);
  }
}
