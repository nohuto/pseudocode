/*
 * XREFs of ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x1804AC940
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800AFC94 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     SetThreadpoolWait_0 @ 0x180121054 (SetThreadpoolWait_0.c)
 *     SubmitThreadpoolWork_0 @ 0x18012142C (SubmitThreadpoolWork_0.c)
 */

__int64 __fastcall CRegistryChangeListener::Shutdown(CRegistryChangeListener *this)
{
  HKEY__ *hKey; // rcx
  void (__fastcall *pfnCallback)(void *); // rcx

  hKey = this->_hKey;
  if ( hKey )
    SetThreadpoolWait_0((PTP_WAIT)hKey, 0LL, 0LL);
  *(_QWORD *)&this->_dwGitCookie = 0LL;
  pfnCallback = this->_pfnCallback;
  if ( pfnCallback )
    SubmitThreadpoolWork_0((PTP_WORK)pfnCallback);
  return 0LL;
}
