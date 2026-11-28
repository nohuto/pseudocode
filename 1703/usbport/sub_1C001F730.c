/*
 * XREFs of sub_1C001F730 @ 0x1C001F730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001F730(__int64 a1)
{
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  return sub_1C001F760(*(PVOID *)(a1 - 7152));
}
