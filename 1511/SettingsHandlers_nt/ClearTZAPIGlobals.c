/*
 * XREFs of ClearTZAPIGlobals @ 0x18021E850
 * Callers:
 *     ?UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800F4B2C (-UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void ClearTZAPIGlobals()
{
  if ( tzapi_globals )
  {
    RegCloseKey(tzapi_globals);
    tzapi_globals = 0LL;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    hKey = 0LL;
  }
  DeleteCriticalSection(&stru_1803A6A00);
}
