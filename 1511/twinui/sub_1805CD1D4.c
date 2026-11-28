/*
 * XREFs of sub_1805CD1D4 @ 0x1805CD1D4
 * Callers:
 *     sub_1805CD164 @ 0x1805CD164 (sub_1805CD164.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 */

__int64 __fastcall sub_1805CD1D4(volatile signed __int32 *pData)
{
  signed __int32 v2; // ebx

  _InterlockedIncrement(pData + 8);
  if ( SHCreateThread(sub_1805CD600, (void *)pData, 0x1000u, 0LL) )
  {
    return 0;
  }
  else
  {
    v2 = sub_1800B1F90();
    if ( v2 < 0 )
      sub_1802D5CA4((__int64)pData);
  }
  return (unsigned int)v2;
}
