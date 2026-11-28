/*
 * XREFs of sub_18049E9E0 @ 0x18049E9E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18049EAB0 @ 0x18049EAB0 (sub_18049EAB0.c)
 *     sub_18049ED9C @ 0x18049ED9C (sub_18049ED9C.c)
 *     sub_18049FAC8 @ 0x18049FAC8 (sub_18049FAC8.c)
 */

__int64 __fastcall sub_18049E9E0(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6, int a7)
{
  int v11; // ebx
  int v12; // edi
  int v14; // [rsp+30h] [rbp-30h] BYREF
  int v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h] BYREF
  int v19; // [rsp+90h] [rbp+30h] BYREF

  v11 = sub_18049ED9C(a1 - 24);
  if ( v11 >= 0 )
  {
    v12 = a7;
    v16 = 0LL;
    if ( a7 )
    {
      sub_180008184(&v16);
      v17 = a6;
      v14 = a5;
      v19 = v12;
      v15 = a4;
      v18 = a2;
      v11 = sub_18049FAC8(
              (unsigned int)&v16,
              (unsigned int)&v18,
              (unsigned int)&v15,
              (unsigned int)&v14,
              (__int64)&v17,
              (__int64)&v19);
    }
    if ( v11 >= 0 )
      v11 = sub_18049EAB0(a1 + 8, a2, a3);
    sub_180008184(&v16);
  }
  return (unsigned int)v11;
}
