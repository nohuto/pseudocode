/*
 * XREFs of sub_180440B40 @ 0x180440B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180442700 @ 0x180442700 (sub_180442700.c)
 *     sub_180442898 @ 0x180442898 (sub_180442898.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180440B40(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  sub_180008184(&v9);
  v7 = sub_180442898(v6, a2, &v9);
  if ( v7 >= 0 )
    v7 = sub_180442700(a1, v9, a3);
  sub_180008184(&v9);
  return (unsigned int)v7;
}
