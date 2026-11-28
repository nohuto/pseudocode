/*
 * XREFs of sub_1803ABD1C @ 0x1803ABD1C
 * Callers:
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 * Callees:
 *     sub_1803B4EF0 @ 0x1803B4EF0 (sub_1803B4EF0.c)
 *     sub_1803B9C94 @ 0x1803B9C94 (sub_1803B9C94.c)
 */

__int64 __fastcall sub_1803ABD1C(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx

  v1 = a1 + 312;
  sub_1803B9C94(a1 + 312, 0LL);
  if ( (*(_BYTE *)(a1 + 252) & 2) != 0 )
  {
    LOBYTE(v3) = 1;
    sub_1803B4EF0(v1, v3);
    LOBYTE(v4) = 1;
    sub_1803B9C94(v1, v4);
  }
  else
  {
    sub_1803B4EF0(v1, 0LL);
  }
  sub_1803B9C94(a1 + 320, 0LL);
  v6 = a1 + 320;
  if ( (*(_BYTE *)(a1 + 252) & 4) != 0 )
  {
    LOBYTE(v5) = 1;
    sub_1803B4EF0(v6, v5);
    LOBYTE(v7) = 1;
    sub_1803B9C94(a1 + 320, v7);
  }
  else
  {
    sub_1803B4EF0(v6, 0LL);
  }
  return 0LL;
}
