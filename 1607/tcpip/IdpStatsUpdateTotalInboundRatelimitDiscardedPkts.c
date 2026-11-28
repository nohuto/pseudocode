/*
 * XREFs of IdpStatsUpdateTotalInboundRatelimitDiscardedPkts @ 0x1C017AA98
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C017B258 (IdpQosUpdateStatisticsForFlow.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall IdpStatsUpdateTotalInboundRatelimitDiscardedPkts(int a1, int a2, unsigned __int64 a3)
{
  int v4; // ecx
  int v5; // ecx
  unsigned __int64 v6; // r8
  signed __int64 result; // rax

  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = -(__int64)a3;
        if ( v5 == 1 )
        {
          result = _InterlockedExchangeAdd64(&qword_1C01CB980, a3);
          _InterlockedExchangeAdd64(&qword_1C01CB978, v6);
        }
        else
        {
          result = _InterlockedExchangeAdd64(&qword_1C01CB998, a3);
          _InterlockedExchangeAdd64(&qword_1C01CB990, v6);
        }
      }
      else
      {
        result = _InterlockedExchangeAdd64(&qword_1C01CB970, a3);
        _InterlockedExchangeAdd64(&qword_1C01CB968, -(__int64)a3);
      }
    }
    else
    {
      result = _InterlockedExchangeAdd64(&qword_1C01CB958, a3);
      _InterlockedExchangeAdd64(&qword_1C01CB950, -(__int64)a3);
    }
  }
  else
  {
    if ( a2 )
      result = _InterlockedExchangeAdd64(&qword_1C01CB940, a3);
    else
      result = _InterlockedExchangeAdd64(&qword_1C01CB938, a3);
    _InterlockedExchangeAdd64(&qword_1C01CB930, -(__int64)a3);
  }
  return result;
}
