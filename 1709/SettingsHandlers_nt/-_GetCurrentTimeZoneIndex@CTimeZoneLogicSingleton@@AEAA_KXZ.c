/*
 * XREFs of ?_GetCurrentTimeZoneIndex@CTimeZoneLogicSingleton@@AEAA_KXZ @ 0x1800CDD30
 * Callers:
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800CB534 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTimeZoneLogicSingleton::_GetCurrentTimeZoneIndex(CTimeZoneLogicSingleton *this)
{
  unsigned __int64 v1; // rsi
  __int64 v2; // rdi
  __int64 v3; // rbx

  v1 = (unsigned __int64)*(&xmmword_1803B9410 + 1);
  v2 = 0LL;
  v3 = 0LL;
  if ( *(&xmmword_1803B9410 + 1) )
  {
    while ( CompareStringW(0x7Fu, 0, (PCNZWCH)(*((_QWORD *)xmmword_1803B9410 + v3) + 256LL), -1, word_1803B930A, -1) != 2 )
    {
      if ( ++v3 >= v1 )
        return v2;
    }
    return v3;
  }
  return v2;
}
