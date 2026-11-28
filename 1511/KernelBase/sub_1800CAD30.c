/*
 * XREFs of sub_1800CAD30 @ 0x1800CAD30
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

__int64 __fastcall sub_1800CAD30(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, void *a6, _DWORD *a7)
{
  if ( a6 && a7 && *a7 && (a4 & 0x20000000) != 0 )
    memset_0(a6, 0, (unsigned int)*a7);
  return 2147942527LL;
}
