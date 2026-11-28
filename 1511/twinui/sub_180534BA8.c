/*
 * XREFs of sub_180534BA8 @ 0x180534BA8
 * Callers:
 *     sub_1805349EC @ 0x1805349EC (sub_1805349EC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     sub_18003A544 @ 0x18003A544 (sub_18003A544.c)
 *     sub_18016FBF0 @ 0x18016FBF0 (sub_18016FBF0.c)
 *     sub_180534928 @ 0x180534928 (sub_180534928.c)
 */

__int64 __fastcall sub_180534BA8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int128 *a5, __int64 *a6, __int64 a7)
{
  __int64 *v7; // rax
  int v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  v10 = *a5;
  sub_180030648(&v11);
  v7 = sub_18003A544(&a5, a6);
  v8 = sub_180534928((__int64)&v10, v7, a7, &v11);
  if ( v8 >= 0 )
    v8 = sub_18016FBF0();
  sub_180030648(&v11);
  sub_180008184(a6);
  return (unsigned int)v8;
}
