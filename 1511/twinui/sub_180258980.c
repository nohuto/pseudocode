/*
 * XREFs of sub_180258980 @ 0x180258980
 * Callers:
 *     <none>
 * Callees:
 *     sub_180259100 @ 0x180259100 (sub_180259100.c)
 *     sub_1802593F8 @ 0x1802593F8 (sub_1802593F8.c)
 */

__int64 __fastcall sub_180258980(__int64 a1)
{
  __int64 result; // rax

  result = sub_1802593F8(*(_QWORD *)(a1 + 16));
  if ( (int)result >= 0 )
    return sub_180259100(*(PVOID *)(a1 + 16));
  return result;
}
