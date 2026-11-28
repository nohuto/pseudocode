/*
 * XREFs of sub_1800241E0 @ 0x1800241E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800249EC @ 0x1800249EC (sub_1800249EC.c)
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 */

__int64 __fastcall sub_1800241E0(__int64 a1)
{
  __int64 v1; // rbx

  if ( *(_DWORD *)(a1 + 36) )
  {
    v1 = a1 - 128;
    sub_1800249EC(a1 - 128);
    sub_1800F3C90(v1, 3LL);
  }
  return 0LL;
}
