/*
 * XREFs of CanCheckNextEntry @ 0x180236D04
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x180236E64 (FindObservanceInfoAtUtcTime.c)
 *     GetObservanceEnd @ 0x180237A5C (GetObservanceEnd.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CanCheckNextEntry(__int64 a1)
{
  __int16 v1; // dx
  __int64 result; // rax

  v1 = *(_WORD *)(a1 + 16);
  result = 1LL;
  if ( !v1 || v1 == *(_WORD *)(a1 + 66) )
    return 0LL;
  return result;
}
