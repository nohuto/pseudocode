/*
 * XREFs of IdpStatsUpdateTotalInboundRatelimitDiscardedPkts @ 0x1C016DC58
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C016E414 (IdpQosUpdateStatisticsForFlow.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall IdpStatsUpdateTotalInboundRatelimitDiscardedPkts(int a1, int a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // r8
  int v5; // ecx
  int v6; // ecx
  signed __int64 result; // rax

  if ( a1 )
  {
    v4 = -(__int64)a3;
    v5 = a1 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          result = _InterlockedExchangeAdd64(&qword_1C01BA780, a3);
          _InterlockedExchangeAdd64(&qword_1C01BA778, v4);
        }
        else
        {
          result = _InterlockedExchangeAdd64(&qword_1C01BA798, a3);
          _InterlockedExchangeAdd64(&qword_1C01BA790, v4);
        }
      }
      else
      {
        result = _InterlockedExchangeAdd64(&qword_1C01BA770, a3);
        _InterlockedExchangeAdd64(&qword_1C01BA768, v4);
      }
    }
    else
    {
      result = _InterlockedExchangeAdd64(&qword_1C01BA758, a3);
      _InterlockedExchangeAdd64(&qword_1C01BA750, v4);
    }
  }
  else
  {
    if ( a2 )
      result = _InterlockedExchangeAdd64(&qword_1C01BA740, a3);
    else
      result = _InterlockedExchangeAdd64(&qword_1C01BA738, a3);
    _InterlockedExchangeAdd64(&qword_1C01BA730, -(__int64)a3);
  }
  return result;
}
