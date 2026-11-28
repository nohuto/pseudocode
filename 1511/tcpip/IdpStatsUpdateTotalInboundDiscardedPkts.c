/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C0204BE8
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C0206420 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C020649C (IdpInboundInternetTrafficCalloutClassifyV6.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateTotalInboundDiscardedPkts(int a1)
{
  int v1; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      if ( v1 == 2 )
        _InterlockedIncrement64(&qword_1C01BA788);
      else
        _InterlockedIncrement64(&qword_1C01BA7A0);
    }
    else
    {
      _InterlockedIncrement64(&qword_1C01BA760);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C01BA748);
  }
}
