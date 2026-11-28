/*
 * XREFs of IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C0204BA8
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C0206420 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C020649C (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
          _InterlockedIncrement64(&qword_1C01BA778);
        else
          _InterlockedIncrement64(&qword_1C01BA790);
      }
      else
      {
        _InterlockedIncrement64(&qword_1C01BA768);
      }
    }
    else
    {
      _InterlockedIncrement64(&qword_1C01BA750);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C01BA730);
  }
}
