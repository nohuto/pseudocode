/*
 * XREFs of CTcpGetSamplingRateMultiplier @ 0x1C00B566C
 * Callers:
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C00B5430 (CTcpTryToIncreaseCongestionWindow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTcpGetSamplingRateMultiplier(unsigned int a1, unsigned int a2)
{
  unsigned __int16 v2; // r8
  unsigned __int16 v3; // ax

  v2 = 0;
  if ( a1 > 0x1E654 )
  {
    if ( a1 > 0x1310DC )
    {
      if ( a1 > 0xBEBA2C )
      {
        v3 = 3;
        if ( a1 > 0x1DCD45C )
          v3 = 4;
      }
      else
      {
        v3 = 2;
      }
    }
    else
    {
      v3 = 1;
    }
  }
  else
  {
    v3 = 0;
  }
  if ( a2 > 0x64 )
  {
    if ( a2 > 0xC8 )
    {
      if ( a2 > 0x12C )
      {
        v2 = 3;
        if ( a2 > 0x190 )
          v2 = 4;
      }
      else
      {
        v2 = 2;
      }
    }
    else
    {
      v2 = 1;
    }
  }
  return SamplingRateMultiplier[5 * v3 + v2];
}
