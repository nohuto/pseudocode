/*
 * XREFs of sub_18056C5B0 @ 0x18056C5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

signed __int32 __fastcall sub_18056C5B0(void *pData)
{
  signed __int32 result; // eax

  if ( SHCreateThread(sub_18056CD00, pData, 0x1004u, sub_18056CC30) )
  {
    result = 0;
  }
  else
  {
    result = sub_1800B1F90();
    if ( result < 0 )
      return result;
  }
  *((_BYTE *)pData + 24) = 1;
  return result;
}
