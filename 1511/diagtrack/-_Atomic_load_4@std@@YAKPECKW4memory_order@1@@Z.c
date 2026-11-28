/*
 * XREFs of ?_Atomic_load_4@std@@YAKPECKW4memory_order@1@@Z @ 0x180044D7C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Atomic_load_4(_DWORD *a1, int a2)
{
  __int64 result; // rax
  int v3; // ett
  int v4; // ett
  int v5; // ett

  if ( a2 )
  {
    if ( a2 <= 0 )
      return 0LL;
    if ( a2 > 2 )
    {
      if ( a2 == 5 )
      {
        _m_prefetchw(a1);
        LODWORD(result) = *a1;
        do
        {
          v3 = result;
          result = (unsigned int)_InterlockedCompareExchange(a1, result, result);
        }
        while ( v3 != (_DWORD)result );
        return result;
      }
      return 0LL;
    }
    _m_prefetchw(a1);
    LODWORD(result) = *a1;
    do
    {
      v5 = result;
      result = (unsigned int)_InterlockedCompareExchange(a1, result, result);
    }
    while ( v5 != (_DWORD)result );
  }
  else
  {
    _m_prefetchw(a1);
    LODWORD(result) = *a1;
    do
    {
      v4 = result;
      result = (unsigned int)_InterlockedCompareExchange(a1, result, result);
    }
    while ( v4 != (_DWORD)result );
  }
  return result;
}
