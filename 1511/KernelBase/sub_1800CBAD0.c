/*
 * XREFs of sub_1800CBAD0 @ 0x1800CBAD0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

__int64 __fastcall sub_1800CBAD0(__int64 a1, void *a2, int *a3)
{
  if ( a3 && a2 )
    memset_0(a2, 0, *a3);
  RtlSetLastWin32Error(0x7Fu);
  return -1LL;
}
