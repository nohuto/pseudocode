/*
 * XREFs of sub_180245CB0 @ 0x180245CB0
 * Callers:
 *     sub_18023EB60 @ 0x18023EB60 (sub_18023EB60.c)
 *     sub_1802440F0 @ 0x1802440F0 (sub_1802440F0.c)
 *     sub_180245080 @ 0x180245080 (sub_180245080.c)
 *     sub_180245230 @ 0x180245230 (sub_180245230.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180237BE4 @ 0x180237BE4 (sub_180237BE4.c)
 *     sub_180245D48 @ 0x180245D48 (sub_180245D48.c)
 */

__int64 __fastcall sub_180245CB0(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = sub_180245D48(a1);
  if ( v2 >= 0 && !*(_BYTE *)(a1 + 472) )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 464), &v5);
    if ( !*(_BYTE *)(a1 + 472) )
    {
      v4 = *(_QWORD *)(a1 + 216);
      sub_180008184((__int64 *)(a1 + 480));
      v2 = sub_180237BE4((__int64 *)(a1 + 480), &v4, (unsigned int *)(a1 + 224));
      *(_BYTE *)(a1 + 472) = v2 >= 0;
    }
    sub_180133920(&v5);
  }
  return (unsigned int)v2;
}
