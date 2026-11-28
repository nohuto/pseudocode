/*
 * XREFs of IdpStatsUpdateTotalInboundRatelimitDiscardedPkts @ 0x1C018F3CC
 * Callers:
 *     IdpQosUpdateStatisticsForFlow @ 0x1C018FBC4 (IdpQosUpdateStatisticsForFlow.c)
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
          result = _InterlockedExchangeAdd64(&qword_1C01F2A00, a3);
          _InterlockedExchangeAdd64(&qword_1C01F29F8, v6);
        }
        else
        {
          result = _InterlockedExchangeAdd64(&qword_1C01F2A18, a3);
          _InterlockedExchangeAdd64(&qword_1C01F2A10, v6);
        }
      }
      else
      {
        result = _InterlockedExchangeAdd64(&qword_1C01F29F0, a3);
        _InterlockedExchangeAdd64(&qword_1C01F29E8, -(__int64)a3);
      }
    }
    else
    {
      result = _InterlockedExchangeAdd64(&qword_1C01F29D8, a3);
      _InterlockedExchangeAdd64(&qword_1C01F29D0, -(__int64)a3);
    }
  }
  else
  {
    if ( a2 )
      result = _InterlockedExchangeAdd64(&qword_1C01F29C0, a3);
    else
      result = _InterlockedExchangeAdd64(&qword_1C01F29B8, a3);
    _InterlockedExchangeAdd64(&qword_1C01F29B0, -(__int64)a3);
  }
  return result;
}
