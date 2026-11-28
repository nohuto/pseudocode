/*
 * XREFs of IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C023E730
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C0240128 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C02401AC (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
          _InterlockedIncrement64(&qword_1C01F29F8);
        else
          _InterlockedIncrement64(&qword_1C01F2A10);
      }
      else
      {
        _InterlockedIncrement64(&qword_1C01F29E8);
      }
    }
    else
    {
      _InterlockedIncrement64(&qword_1C01F29D0);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C01F29B0);
  }
}
