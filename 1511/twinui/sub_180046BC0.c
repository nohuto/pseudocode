/*
 * XREFs of sub_180046BC0 @ 0x180046BC0
 * Callers:
 *     sub_180046BB0 @ 0x180046BB0 (sub_180046BB0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800ED768 @ 0x1800ED768 (sub_1800ED768.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180127860 @ 0x180127860 (sub_180127860.c)
 *     sub_18022BD4C @ 0x18022BD4C (sub_18022BD4C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180046BC0(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v4; // rbp
  int v5; // esi
  _QWORD v6[6]; // [rsp+38h] [rbp-30h] BYREF
  bool v7; // [rsp+70h] [rbp+8h] BYREF
  __int64 v8; // [rsp+78h] [rbp+10h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 232LL);
  sub_180007414(&v8);
  sub_180127860(v6, *(_QWORD *)(a1 + 8) + 240LL);
  v2 = v6[0];
  if ( v6[0] )
  {
    v4 = *(_QWORD *)v6[0];
    v7 = (*(_DWORD *)(v6[0] + 16LL) & 8) != 0;
    if ( v4 )
    {
      if ( *(_DWORD *)a1 )
      {
        v5 = 11;
      }
      else
      {
        v5 = 12;
        if ( !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 344LL) )
          sub_1800ED768();
      }
      sub_18022BD4C(*(_QWORD *)(a1 + 8), v5, v4, 0, (__int64)&v7);
      if ( v7 )
        *(_DWORD *)(v2 + 16) |= 8u;
    }
  }
  if ( v6[1] )
    sub_18011F294();
  return sub_180008184(&v8);
}
