/*
 * XREFs of sub_18036D5C4 @ 0x18036D5C4
 * Callers:
 *     sub_180369380 @ 0x180369380 (sub_180369380.c)
 *     sub_18036C350 @ 0x18036C350 (sub_18036C350.c)
 *     sub_18036C490 @ 0x18036C490 (sub_18036C490.c)
 *     sub_18036E414 @ 0x18036E414 (sub_18036E414.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18036D5C4(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 168) )
  {
    result = *(_QWORD *)(a1 + 112);
    if ( a2 < *(_DWORD *)(result + 24) )
    {
      result = *(_QWORD *)(a1 + 56);
      *(_BYTE *)(result + a2) |= 4u;
    }
  }
  return result;
}
