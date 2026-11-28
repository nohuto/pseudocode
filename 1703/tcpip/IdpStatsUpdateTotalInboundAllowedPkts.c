/*
 * XREFs of IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C022A730
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C022C130 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C022C1B4 (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
          _InterlockedIncrement64(&qword_1C01E0AD8);
        else
          _InterlockedIncrement64(&qword_1C01E0AF0);
      }
      else
      {
        _InterlockedIncrement64(&qword_1C01E0AC8);
      }
    }
    else
    {
      _InterlockedIncrement64(&qword_1C01E0AB0);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C01E0A90);
  }
}
