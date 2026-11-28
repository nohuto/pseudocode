/*
 * XREFs of ?_GetCurrentTimeZoneIndex@CTimeZoneLogicSingleton@@AEAA_KXZ @ 0x1800FC0EC
 * Callers:
 *     ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x1800FAFB8 (-GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTimeZoneLogicSingleton::_GetCurrentTimeZoneIndex(CTimeZoneLogicSingleton *this)
{
  unsigned __int64 v1; // rsi
  __int64 v2; // rdi
  __int64 v3; // rbx

  v1 = qword_18044EB48;
  v2 = 0LL;
  v3 = 0LL;
  if ( qword_18044EB48 )
  {
    while ( CompareStringW(0x7Fu, 0, (PCNZWCH)(*((_QWORD *)qword_18044EB40 + v3) + 256LL), -1, word_18044EA3A, -1) != 2 )
    {
      if ( ++v3 >= v1 )
        return v2;
    }
    return v3;
  }
  return v2;
}
