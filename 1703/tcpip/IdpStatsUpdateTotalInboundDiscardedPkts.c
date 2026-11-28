/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C022A778
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C022C130 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C022C1B4 (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
        _InterlockedIncrement64(&qword_1C01E0AE8);
      else
        _InterlockedIncrement64(&qword_1C01E0B00);
    }
    else
    {
      _InterlockedIncrement64(&qword_1C01E0AC0);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C01E0AA8);
  }
}
