/*
 * XREFs of sub_18059EBD8 @ 0x18059EBD8
 * Callers:
 *     sub_18033EA88 @ 0x18033EA88 (sub_18033EA88.c)
 *     sub_18051F8F0 @ 0x18051F8F0 (sub_18051F8F0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

__int64 __fastcall sub_18059EBD8(int a1, _QWORD *a2, __int64 a3)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ebx
  unsigned int v7; // edx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+70h] [rbp+20h] BYREF
  const WCHAR *v15; // [rsp+78h] [rbp+28h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
          return (unsigned int)-2147024809;
        v7 = 10290;
      }
      else
      {
        v7 = 10293;
      }
    }
    else
    {
      v7 = 10292;
    }
  }
  else
  {
    v7 = 10291;
  }
  v8 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v11 = 0LL;
  v6 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, v7, a3, &v15, &v14) )
  {
    v9 = sub_1800C58B0((__int64)&v11, (__int64)v15, (unsigned __int16)v14);
    v8 = v11;
    v6 = v9;
  }
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v13 = 0LL;
    v12 = 0LL;
    *a2 = v8;
  }
  sub_1800C57DC((__int64)&v11);
  return (unsigned int)v6;
}
