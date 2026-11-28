/*
 * XREFs of sub_180314BB0 @ 0x180314BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802B2144 @ 0x1802B2144 (sub_1802B2144.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180315B00 @ 0x180315B00 (sub_180315B00.c)
 *     sub_180324518 @ 0x180324518 (sub_180324518.c)
 *     sub_180330D44 @ 0x180330D44 (sub_180330D44.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

__int64 __fastcall sub_180314BB0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  DirectUI::Element *v6; // rsi
  __int64 v7; // rax
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rax
  DirectUI::Element *v14; // [rsp+70h] [rbp+40h] BYREF
  __int64 v15; // [rsp+78h] [rbp+48h] BYREF
  __int64 v16; // [rsp+80h] [rbp+50h] BYREF
  DirectUI::Element *v17; // [rsp+88h] [rbp+58h] BYREF

  v16 = a3;
  v15 = a2;
  v3 = a1 - 8;
  v14 = 0LL;
  v6 = 0LL;
  if ( sub_18030546C(a1 - 8) )
  {
    v7 = sub_18030546C(v3);
    v8 = sub_18034A1A8(v7 + 192, &v15, &v14);
    v6 = v14;
    v9 = v8;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v9 < 0 )
  {
    if ( v9 == -2147319765 )
      return 0;
  }
  else
  {
    if ( a2 != a3 )
      *(_BYTE *)(sub_18030546C(v3) + 240) = 0;
    sub_180330D44(v6, a3);
    v10 = sub_18030546C(v3);
    sub_1802B2144(v10 + 192, (__int64)&v15);
    v17 = 0LL;
    v11 = sub_18030546C(v3);
    v9 = sub_180315B00(v11 + 192, 0, (unsigned int)&v16, (unsigned int)&v14, (__int64)&v17);
    if ( v9 >= 0 )
    {
      if ( v17 && v17 != v6 )
        v9 = DirectUI::Element::Destroy(v17, 0);
      if ( v9 >= 0 )
      {
        v12 = sub_18030546C(v3);
        sub_180324518(v12);
      }
    }
  }
  return (unsigned int)v9;
}
