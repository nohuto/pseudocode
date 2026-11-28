/*
 * XREFs of LayerToAddressFamily @ 0x1C0137E3C
 * Callers:
 *     IndicateDropAudit @ 0x1C000CD10 (IndicateDropAudit.c)
 *     ConvertFieldToAddr @ 0x1C013736C (ConvertFieldToAddr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LayerToAddressFamily(__int16 a1)
{
  __int64 result; // rax

  switch ( a1 )
  {
    case 0:
    case 4:
    case 8:
    case 12:
    case 16:
    case 20:
    case 24:
    case 28:
    case 32:
    case 36:
    case 40:
    case 44:
    case 48:
    case 52:
    case 62:
    case 64:
    case 66:
    case 68:
    case 70:
      result = 2LL;
      break;
    case 2:
    case 6:
    case 14:
    case 18:
    case 22:
    case 26:
    case 30:
    case 34:
    case 38:
    case 42:
    case 46:
    case 50:
    case 54:
    case 63:
    case 65:
    case 67:
    case 69:
    case 71:
      result = 23LL;
      break;
    case 56:
    case 57:
    case 58:
    case 59:
      result = 33LL;
      break;
    default:
      result = 0LL;
      break;
  }
  return result;
}
