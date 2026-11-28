/*
 * XREFs of sub_18022BC74 @ 0x18022BC74
 * Callers:
 *     sub_18022BC50 @ 0x18022BC50 (sub_18022BC50.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180127860 @ 0x180127860 (sub_180127860.c)
 *     sub_18022BD4C @ 0x18022BD4C (sub_18022BD4C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18022BC74(__int64 a1, int a2)
{
  int v3; // r9d
  __int64 *v4; // rbx
  int v5; // ecx
  __int64 v6; // r8
  __int64 *v8; // [rsp+38h] [rbp-20h] BYREF
  volatile signed __int32 *v9; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+68h] [rbp+10h] BYREF

  v11 = a2;
  v10 = *(_QWORD *)(a1 + 256);
  sub_180007414(&v10);
  sub_180127860(&v8, (__int64 *)(a1 + 264));
  v4 = v8;
  if ( v8 )
  {
    v5 = *((_DWORD *)v8 + 4);
    if ( (v5 & 1) != 0 )
    {
      v6 = *v8;
      if ( *v8 )
      {
        LOBYTE(v11) = (v8[2] & 8) != 0;
        LOBYTE(v3) = (v5 & 9) == 1;
        sub_18022BD4C(a1, 2, v6, v3, (__int64)&v11);
        if ( (_BYTE)v11 )
          *((_DWORD *)v4 + 4) |= 8u;
      }
    }
  }
  if ( v9 )
    sub_18011F294(v9);
  sub_180008184(&v10);
  return 0LL;
}
