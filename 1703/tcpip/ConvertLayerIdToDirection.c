/*
 * XREFs of ConvertLayerIdToDirection @ 0x1C013E25C
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C013E60C (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertLayerIdToDirection(unsigned int a1, _DWORD *a2)
{
  __int64 result; // rax

  result = a1;
  switch ( a1 )
  {
    case 0u:
    case 1u:
    case 2u:
    case 3u:
    case 0xCu:
    case 0xDu:
    case 0xEu:
    case 0xFu:
    case 0x1Cu:
    case 0x1Eu:
    case 0x28u:
    case 0x2Au:
    case 0x2Cu:
    case 0x2Eu:
    case 0x38u:
    case 0x3Au:
    case 0x4Eu:
    case 0x50u:
      *a2 = 14592;
      break;
    case 4u:
    case 6u:
    case 0x10u:
    case 0x12u:
    case 0x20u:
    case 0x22u:
    case 0x30u:
    case 0x32u:
    case 0x39u:
    case 0x3Bu:
    case 0x4Fu:
    case 0x51u:
      *a2 = 14593;
      break;
    case 8u:
    case 9u:
    case 0xAu:
    case 0xBu:
      *a2 = 14594;
      break;
    case 0x14u:
    case 0x16u:
    case 0x18u:
    case 0x1Au:
    case 0x24u:
    case 0x26u:
    case 0x34u:
    case 0x36u:
    case 0x3Eu:
    case 0x3Fu:
    case 0x40u:
    case 0x41u:
    case 0x42u:
    case 0x43u:
    case 0x44u:
    case 0x45u:
    case 0x46u:
    case 0x47u:
      *a2 = 14595;
      break;
    case 0x48u:
    case 0x4Au:
    case 0x4Bu:
      *a2 = 14641;
      break;
    case 0x49u:
    case 0x4Cu:
    case 0x4Du:
      *a2 = 14642;
      break;
    default:
      __fastfail(0x25u);
  }
  return result;
}
