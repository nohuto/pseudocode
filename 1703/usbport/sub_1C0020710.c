/*
 * XREFs of sub_1C0020710 @ 0x1C0020710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0020710(__int64 a1)
{
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
}
