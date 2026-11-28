/*
 * XREFs of sub_180440628 @ 0x180440628
 * Callers:
 *     sub_180442A00 @ 0x180442A00 (sub_180442A00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180294144 @ 0x180294144 (sub_180294144.c)
 *     sub_18043D674 @ 0x18043D674 (sub_18043D674.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180440628(__int64 a1, __int64 a2, __int64 *a3)
{
  int v7; // ebx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v8 = 0LL;
  sub_180008184(&v8);
  v7 = sub_18043D674(a2, &v8);
  if ( v7 >= 0 )
  {
    if ( v8 )
      v7 = sub_180294144(a1, v8, *(_QWORD *)(*(_QWORD *)a2 + 24LL), a3);
    else
      v7 = -2147024809;
  }
  sub_180008184(&v8);
  return (unsigned int)v7;
}
