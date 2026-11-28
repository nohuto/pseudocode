/*
 * XREFs of sub_180439BD8 @ 0x180439BD8
 * Callers:
 *     sub_1804393A0 @ 0x1804393A0 (sub_1804393A0.c)
 * Callees:
 *     sub_18043CA30 @ 0x18043CA30 (sub_18043CA30.c)
 */

__int64 __fastcall sub_180439BD8(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sub_18043CA30(**(_QWORD **)a1);
  }
  return result;
}
