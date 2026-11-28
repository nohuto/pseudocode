/*
 * XREFs of ?GetSkyDriveNetworkStates@@YAJPEAW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x180410700
 * Callers:
 *     ?_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018C870 (-_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 *     SHELL32_GetSkyDriveNetworkStates @ 0x18030C930 (SHELL32_GetSkyDriveNetworkStates.c)
 *     ?v_EnableCommand@CRefreshSyncStateVerb@@MEAA_NPEAUIShellItemArray@@_N@Z @ 0x180409090 (-v_EnableCommand@CRefreshSyncStateVerb@@MEAA_NPEAUIShellItemArray@@_N@Z.c)
 *     ?v_EnableCommand@CSyncStateTogglePause@@MEAA_NPEAUIShellItemArray@@_N@Z @ 0x180409160 (-v_EnableCommand@CSyncStateTogglePause@@MEAA_NPEAUIShellItemArray@@_N@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall GetSkyDriveNetworkStates(enum SKYDRIVE_NETWORK_STATES *a1)
{
  signed int Error; // ebx
  unsigned __int8 *v3; // rax

  *(_DWORD *)a1 = 0;
  Error = -2147023781;
  if ( !g_bProcessShutdown )
  {
    Error = 0;
    if ( (((unsigned __int64)g_hSkyDriveNetworkStatesCacheRead + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      goto LABEL_7;
    EnterCriticalSection(&g_csGlobalCachedObject);
    if ( (((unsigned __int64)g_hSkyDriveNetworkStatesCacheRead + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      g_hSkyDriveNetworkStatesCacheRead = OpenFileMappingW(4u, 0, L"Local\\GlobalNetworkStatusCache");
      if ( !g_hSkyDriveNetworkStatesCacheRead )
        Error = ResultFromKnownLastError();
    }
    LeaveCriticalSection(&g_csGlobalCachedObject);
    if ( Error >= 0 )
    {
LABEL_7:
      v3 = (unsigned __int8 *)g_pBufferNetworkStatesCache;
      if ( !g_pBufferNetworkStatesCache )
      {
        EnterCriticalSection(&g_csGlobalCachedObject);
        if ( !g_pBufferNetworkStatesCache )
        {
          g_pBufferNetworkStatesCache = MapViewOfFile(g_hSkyDriveNetworkStatesCacheRead, 4u, 0, 0, 1uLL);
          if ( g_pBufferNetworkStatesCache )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
        }
        LeaveCriticalSection(&g_csGlobalCachedObject);
        v3 = (unsigned __int8 *)g_pBufferNetworkStatesCache;
      }
      if ( Error >= 0 )
        *(_DWORD *)a1 = *v3;
    }
  }
  return (unsigned int)Error;
}
