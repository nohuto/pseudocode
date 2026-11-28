/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C023E778
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C0240128 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C02401AC (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
        _InterlockedIncrement64(&qword_1C01F2A08);
      else
        _InterlockedIncrement64(&qword_1C01F2A20);
    }
    else
    {
      _InterlockedIncrement64(&qword_1C01F29E0);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C01F29C8);
  }
}
