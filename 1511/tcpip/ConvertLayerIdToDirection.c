/*
 * XREFs of ConvertLayerIdToDirection @ 0x1C01374FC
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01377E4 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertLayerIdToDirection(int a1, _DWORD *a2)
{
  __int64 result; // rax

  result = (unsigned __int8)byte_1C0137564[a1];
  switch ( byte_1C0137564[a1] )
  {
    case 0:
      *a2 = 14592;
      break;
    case 1:
      *a2 = 14593;
      break;
    case 2:
      *a2 = 14594;
      break;
    case 3:
      *a2 = 14595;
      break;
    case 4:
      *a2 = 14641;
      break;
    case 5:
      *a2 = 14642;
      break;
  }
  return result;
}
