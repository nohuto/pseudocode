/*
 * XREFs of sub_180055368 @ 0x180055368
 * Callers:
 *     sub_1800554D0 @ 0x1800554D0 (sub_1800554D0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_180055368(__int64 a1)
{
  __int64 v2; // rax
  __int64 result; // rax

  v2 = SHCORE_188(sub_180054D70, 0LL, 0LL, 0LL, 0LL, a1);
  *(_QWORD *)(a1 + 64) = v2;
  if ( v2 )
  {
    result = 0LL;
LABEL_3:
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 36));
    return result;
  }
  result = sub_1800B1F90();
  if ( (int)result >= 0 )
    goto LABEL_3;
  return result;
}
