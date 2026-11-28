/*
 * XREFs of sub_1804C9EB0 @ 0x1804C9EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1804CD378 @ 0x1804CD378 (sub_1804CD378.c)
 *     sub_1804CD640 @ 0x1804CD640 (sub_1804CD640.c)
 *     sub_1804CE090 @ 0x1804CE090 (sub_1804CE090.c)
 *     sub_1804CE774 @ 0x1804CE774 (sub_1804CE774.c)
 */

__int64 __fastcall sub_1804C9EB0(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  sub_180008184(&v4);
  v2 = sub_1804CD640(a1 - 24, &v4);
  if ( v2 >= 0 )
  {
    v2 = sub_1804CD378(a1 - 24, v4);
    sub_1804CE090(a1 - 24, 0LL, 0LL);
  }
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    sub_1800C58B0(a1 + 136, (__int64)L"Local", 0xFFFFFFFFFFFFFFFFuLL);
    sub_1804CE774(a1 - 24, 1LL);
  }
  sub_180008184(&v4);
  return (unsigned int)v2;
}
