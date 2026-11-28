/*
 * XREFs of sub_1801E3524 @ 0x1801E3524
 * Callers:
 *     sub_180172D10 @ 0x180172D10 (sub_180172D10.c)
 * Callees:
 *     sub_18000F2B0 @ 0x18000F2B0 (sub_18000F2B0.c)
 */

__int64 __fastcall sub_1801E3524(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sub_18000F2B0(*(_QWORD *)a1);
  }
  return result;
}
