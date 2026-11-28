/*
 * XREFs of sub_180014270 @ 0x180014270
 * Callers:
 *     sub_18016E020 @ 0x18016E020 (sub_18016E020.c)
 * Callees:
 *     sub_1800144CC @ 0x1800144CC (sub_1800144CC.c)
 */

__int64 __fastcall sub_180014270(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = sub_1800144CC();
  if ( (int)result >= 0 )
    *a2 = *(_DWORD *)(a1 + 120);
  return result;
}
