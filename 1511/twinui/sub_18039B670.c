/*
 * XREFs of sub_18039B670 @ 0x18039B670
 * Callers:
 *     sub_18039B640 @ 0x18039B640 (sub_18039B640.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18039B670(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( (*(_QWORD *)(a1 + 232) || *(_BYTE *)(a1 + 289) || *(_QWORD *)(a1 + 248)) && !*(_DWORD *)(a1 + 328) )
    return 1LL;
  return result;
}
