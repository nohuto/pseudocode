/*
 * XREFs of sub_1804C701C @ 0x1804C701C
 * Callers:
 *     sub_1804C54C0 @ 0x1804C54C0 (sub_1804C54C0.c)
 *     sub_1804C5904 @ 0x1804C5904 (sub_1804C5904.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804C69F0 @ 0x1804C69F0 (sub_1804C69F0.c)
 *     sub_1804C6F58 @ 0x1804C6F58 (sub_1804C6F58.c)
 */

__int64 __fastcall sub_1804C701C(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  int v8; // ebx
  __int64 v9; // r8
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v11[0] = 0LL;
  sub_180008184(v11);
  v8 = sub_1804C69F0(a1, a2, a3, a4, v11);
  if ( v8 >= 0 && v11[0] )
    sub_1804C6F58(a1, v11[0], v9);
  sub_180008184(v11);
  return (unsigned int)v8;
}
