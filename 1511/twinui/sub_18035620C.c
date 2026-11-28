/*
 * XREFs of sub_18035620C @ 0x18035620C
 * Callers:
 *     sub_18035549C @ 0x18035549C (sub_18035549C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18058D414 @ 0x18058D414 (sub_18058D414.c)
 */

char __fastcall sub_18035620C(int a1, int a2, _QWORD *a3)
{
  char v3; // si
  int v7; // ecx
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]
  char v12; // [rsp+80h] [rbp+30h] BYREF

  v3 = 0;
  *a3 = 0LL;
  v12 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  sub_1800C57DC((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  if ( (int)sub_18058D414(v7, a1, a2, (unsigned int)&v9, (__int64)&v12) >= 0 )
  {
    if ( v12 )
      goto LABEL_6;
    *a3 = v9;
    v9 = 0LL;
    v11 = 0LL;
    v10 = 0LL;
  }
  if ( !v12 )
    v3 = 1;
LABEL_6:
  sub_1800C57DC((__int64)&v9);
  return v3;
}
