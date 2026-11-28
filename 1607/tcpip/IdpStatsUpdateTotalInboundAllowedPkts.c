/*
 * XREFs of IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C0215BB0
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C0217430 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C02174AC (IdpInboundInternetTrafficCalloutClassifyV6.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateTotalInboundAllowedPkts(int a1)
{
  int v1; // ecx
  int v2; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      v2 = v1 - 1;
      if ( v2 )
      {
        if ( v2 == 1 )
          _InterlockedIncrement64(&qword_1C01CB978);
        else
          _InterlockedIncrement64(&qword_1C01CB990);
      }
      else
      {
        _InterlockedIncrement64(&qword_1C01CB968);
      }
    }
    else
    {
      _InterlockedIncrement64(&qword_1C01CB950);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C01CB930);
  }
}
