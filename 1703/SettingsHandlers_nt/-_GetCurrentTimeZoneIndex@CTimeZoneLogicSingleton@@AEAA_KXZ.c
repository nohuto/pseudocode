/*
 * XREFs of ?_GetCurrentTimeZoneIndex@CTimeZoneLogicSingleton@@AEAA_KXZ @ 0x1800EB364
 * Callers:
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800E6CA0 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTimeZoneLogicSingleton::_GetCurrentTimeZoneIndex(CTimeZoneLogicSingleton *this)
{
  unsigned __int64 v1; // rsi
  __int64 v2; // rdi
  __int64 v3; // rbx

  v1 = qword_180405DD8;
  v2 = 0LL;
  v3 = 0LL;
  if ( qword_180405DD8 )
  {
    while ( CompareStringW(0x7Fu, 0, (PCNZWCH)(*((_QWORD *)qword_180405DD0 + v3) + 256LL), -1, word_180405CCA, -1) != 2 )
    {
      if ( ++v3 >= v1 )
        return v2;
    }
    return v3;
  }
  return v2;
}
