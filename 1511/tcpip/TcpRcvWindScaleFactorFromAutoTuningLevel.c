/*
 * XREFs of TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C01262D8
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00059D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpApplySynOptionsToTcb @ 0x1C000A4A0 (TcpApplySynOptionsToTcb.c)
 *     TcpSelectRcvScaleFactor @ 0x1C0126380 (TcpSelectRcvScaleFactor.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpRcvWindScaleFactorFromAutoTuningLevel(int a1)
{
  char result; // al
  int v2; // ecx
  int v3; // ecx

  result = 0;
  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        if ( v3 == 1 )
          return 8;
        else
          return 14;
      }
      else
      {
        return 4;
      }
    }
    else
    {
      return 2;
    }
  }
  return result;
}
