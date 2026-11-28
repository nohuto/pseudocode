/*
 * XREFs of sub_1802F45F4 @ 0x1802F45F4
 * Callers:
 *     sub_1802F51C0 @ 0x1802F51C0 (sub_1802F51C0.c)
 *     sub_180311DD0 @ 0x180311DD0 (sub_180311DD0.c)
 *     sub_18031ED60 @ 0x18031ED60 (sub_18031ED60.c)
 *     sub_18033BEFC @ 0x18033BEFC (sub_18033BEFC.c)
 *     sub_180341750 @ 0x180341750 (sub_180341750.c)
 *     sub_180344D8C @ 0x180344D8C (sub_180344D8C.c)
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 *     sub_180346EE8 @ 0x180346EE8 (sub_180346EE8.c)
 *     sub_1803477B4 @ 0x1803477B4 (sub_1803477B4.c)
 *     sub_1805A705C @ 0x1805A705C (sub_1805A705C.c)
 *     sub_1805A94E4 @ 0x1805A94E4 (sub_1805A94E4.c)
 *     sub_1805AD950 @ 0x1805AD950 (sub_1805AD950.c)
 *     sub_1805B7460 @ 0x1805B7460 (sub_1805B7460.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F45F4(_QWORD *a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rax

  v4 = a1[1];
  v5 = 0LL;
  *a4 = 0LL;
  if ( !v4 )
    return 2147647531LL;
  while ( *(_DWORD *)(*a1 + 4 * v5) != *a3 )
  {
    if ( ++v5 >= v4 )
      return 2147647531LL;
  }
  *a4 = v5;
  return 0LL;
}
