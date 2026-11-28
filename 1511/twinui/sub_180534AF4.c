/*
 * XREFs of sub_180534AF4 @ 0x180534AF4
 * Callers:
 *     sub_180534A70 @ 0x180534A70 (sub_180534A70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     sub_18016FBE0 @ 0x18016FBE0 (sub_18016FBE0.c)
 *     sub_1805347A0 @ 0x1805347A0 (sub_1805347A0.c)
 *     sub_180534DDC @ 0x180534DDC (sub_180534DDC.c)
 */

__int64 __fastcall sub_180534AF4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int128 *a5, __int64 *a6, __int64 a7)
{
  __int64 *v7; // rax
  int v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  v10 = *a5;
  sub_180030648(&v12);
  v7 = (__int64 *)sub_180534DDC(v11, a6);
  v8 = sub_1805347A0((__int64)&v10, v7, a7, &v12);
  if ( v8 >= 0 )
    v8 = sub_18016FBE0();
  sub_180030648(&v12);
  sub_180008184(a6);
  return (unsigned int)v8;
}
