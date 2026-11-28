/*
 * XREFs of sub_1805A44B4 @ 0x1805A44B4
 * Callers:
 *     sub_1805A4130 @ 0x1805A4130 (sub_1805A4130.c)
 *     sub_1805A4160 @ 0x1805A4160 (sub_1805A4160.c)
 *     sub_1805A41C0 @ 0x1805A41C0 (sub_1805A41C0.c)
 *     sub_1805A4330 @ 0x1805A4330 (sub_1805A4330.c)
 *     sub_1805A43A8 @ 0x1805A43A8 (sub_1805A43A8.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18021B314 @ 0x18021B314 (sub_18021B314.c)
 *     sub_1805A43D8 @ 0x1805A43D8 (sub_1805A43D8.c)
 *     sub_1805A4454 @ 0x1805A4454 (sub_1805A4454.c)
 */

char __fastcall sub_1805A44B4(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // r9
  char result; // al
  int v6; // r11d
  __int64 v7; // r10
  int v8; // edx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // r11d
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h]

  v15 = a3;
  v3 = a3;
  result = -a2;
  v6 = -(a2 != 0);
  v7 = 0LL;
  if ( !a2 )
  {
    v15 = 0LL;
    v3 = 0LL;
    *(_DWORD *)(a1 + 44) = 0;
  }
  v8 = *(_DWORD *)(a1 + 32);
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      v14 = 0LL;
      v9 = sub_1805A4454(a1);
      sub_1805A43D8(&v14, *(_QWORD *)(v10 + 16), v11 + 5, v12, v9, v13);
      return sub_1801F49F0(&v14);
    }
  }
  else
  {
    v14 = 0LL;
    if ( a2 )
      v7 = a1 + 44;
    sub_18021B314(&v14, *(_QWORD *)(a1 + 16), v6 + 5, v3, v7);
    return sub_1801F49F0(&v14);
  }
  return result;
}
