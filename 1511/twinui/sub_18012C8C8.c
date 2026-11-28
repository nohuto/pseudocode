/*
 * XREFs of sub_18012C8C8 @ 0x18012C8C8
 * Callers:
 *     sub_18012C940 @ 0x18012C940 (sub_18012C940.c)
 *     sub_1804AB5B0 @ 0x1804AB5B0 (sub_1804AB5B0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

signed __int32 __fastcall sub_18012C8C8(_QWORD *pData)
{
  signed __int32 result; // eax

  if ( !pData[12] )
    pData[12] = CreateEventW(0LL, 1, 0, 0LL);
  if ( pData[12] || (result = sub_1800B1F90(), result >= 0) )
  {
    if ( SHCreateThread(sub_18012EF40, pData, 8u, (LPTHREAD_START_ROUTINE)sub_18012C750) )
      return pData[11] == 0LL ? 0x80004005 : 0;
    result = sub_1800B1F90();
    if ( result >= 0 )
      return pData[11] == 0LL ? 0x80004005 : 0;
  }
  return result;
}
