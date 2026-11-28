/*
 * XREFs of sub_1801E3644 @ 0x1801E3644
 * Callers:
 *     sub_180172145 @ 0x180172145 (sub_180172145.c)
 * Callees:
 *     sub_18009FB40 @ 0x18009FB40 (sub_18009FB40.c)
 */

__int64 __fastcall sub_1801E3644(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sub_18009FB40(*(_QWORD *)a1, 1);
  }
  return result;
}
