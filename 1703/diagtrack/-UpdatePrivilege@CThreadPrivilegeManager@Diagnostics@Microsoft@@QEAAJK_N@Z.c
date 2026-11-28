/*
 * XREFs of ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1800592F4
 * Callers:
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x1800117C8 (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessIn.c)
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001FCC0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180042424 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180045B34 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18005702C (-EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18015A8E4 (-ListenerThreadProc@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180059478 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

DWORD __fastcall Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(HANDLE *TokenHandle)
{
  const char *v2; // r9
  HANDLE CurrentThread; // rax
  const char *v4; // r9
  DWORD result; // eax
  const char *v6; // r9
  unsigned int v7; // [rsp+20h] [rbp-48h]
  _TOKEN_PRIVILEGES NewState; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    if ( (((unsigned __int64)*TokenHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      goto LABEL_7;
    if ( !*((_BYTE *)TokenHandle + 8) )
    {
      if ( !ImpersonateSelf(SecurityImpersonation) )
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x3B,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\threadprivilegemanager.cpp",
                 v2);
      *((_BYTE *)TokenHandle + 8) = 1;
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      TokenHandle,
      0LL);
    CurrentThread = GetCurrentThread();
    if ( OpenThreadToken(CurrentThread, 0x20u, 0, TokenHandle) )
    {
LABEL_7:
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Luid = (LUID)20LL;
      NewState.Privileges[0].Attributes = 2;
      AdjustTokenPrivileges(*TokenHandle, 0, &NewState, 0x10u, 0LL, 0LL);
      result = GetLastError();
      if ( result )
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x5C,
                   (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\threadprivilegemanager.cpp",
                   (const char *)result,
                   v7);
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x43,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\threadprivilegemanager.cpp",
                 v4);
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x60,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\threadprivilegemanager.cpp",
             v6);
  }
  return result;
}
