/*
 * XREFs of IdpStatsUpdateTotalInboundRatelimitDiscardedPkts @ 0x1C0180ACC
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C01812D8 (IdpQosUpdateStatisticsForFlow.c)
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
          result = _InterlockedExchangeAdd64(&qword_1C01E0AE0, a3);
          _InterlockedExchangeAdd64(&qword_1C01E0AD8, v6);
        }
        else
        {
          result = _InterlockedExchangeAdd64(&qword_1C01E0AF8, a3);
          _InterlockedExchangeAdd64(&qword_1C01E0AF0, v6);
        }
      }
      else
      {
        result = _InterlockedExchangeAdd64(&qword_1C01E0AD0, a3);
        _InterlockedExchangeAdd64(&qword_1C01E0AC8, -(__int64)a3);
      }
    }
    else
    {
      result = _InterlockedExchangeAdd64(&qword_1C01E0AB8, a3);
      _InterlockedExchangeAdd64(&qword_1C01E0AB0, -(__int64)a3);
    }
  }
  else
  {
    if ( a2 )
      result = _InterlockedExchangeAdd64(&qword_1C01E0AA0, a3);
    else
      result = _InterlockedExchangeAdd64(&qword_1C01E0A98, a3);
    _InterlockedExchangeAdd64(&qword_1C01E0A90, -(__int64)a3);
  }
  return result;
}
