/*
 * XREFs of ?_GetTimeZoneIndexByDisplayName@CTimeZoneLogicSingleton@@AEAA_KPEBG@Z @ 0x1800FC168
 * Callers:
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x1800FBA38 (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTimeZoneLogicSingleton::_GetTimeZoneIndexByDisplayName(
        CTimeZoneLogicSingleton *this,
        const WCHAR *a2)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 v5; // rdi

  v2 = qword_18044EB48;
  v3 = 0LL;
  v5 = 0LL;
  if ( qword_18044EB48 )
  {
    while ( CompareStringOrdinal(a2, -1, *((LPCWCH *)qword_18044EB40 + v5), -1, 0) != 2 )
    {
      if ( ++v5 >= v2 )
        return v3;
    }
    return v5;
  }
  return v3;
}
