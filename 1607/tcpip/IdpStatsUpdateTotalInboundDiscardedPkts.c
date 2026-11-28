/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C0215BF0
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C0217430 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C02174AC (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
        _InterlockedIncrement64(&qword_1C01CB988);
      else
        _InterlockedIncrement64(&qword_1C01CB9A0);
    }
    else
    {
      _InterlockedIncrement64(&qword_1C01CB960);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C01CB948);
  }
}
