/*
 * XREFs of ?_GetCplInitEvent@@YAPEAXXZ @ 0x1800FF848
 * Callers:
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1800FF63C (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x1800FFB84 (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 * Callees:
 *     <none>
 */

HANDLE _GetCplInitEvent(void)
{
  HANDLE EventW; // rax

  if ( !g_hEventInitCplModule )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    if ( EventW )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_hEventInitCplModule, (signed __int64)EventW, 0LL) )
        CloseHandle(EventW);
    }
  }
  return g_hEventInitCplModule;
}
