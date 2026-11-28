/*
 * XREFs of IsCharSpaceW @ 0x180053040
 * Callers:
 *     IsCharSpaceA @ 0x1800A10B0 (IsCharSpaceA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharSpaceW(WCHAR wch)
{
  int v1; // eax
  int v2; // eax

  v1 = HIBYTE(wch);
  if ( v1 )
  {
    switch ( v1 )
    {
      case 32:
        v2 = 31;
        break;
      case 48:
        v2 = 32;
        break;
      case 254:
        v2 = 33;
        break;
      default:
        v2 = 0;
        break;
    }
  }
  else
  {
    v2 = 30;
  }
  return ((unsigned int)adwData[abIndex[8 * v2 + (((unsigned __int64)wch >> 5) & 7)]] >> (wch & 0x1F)) & 1;
}
