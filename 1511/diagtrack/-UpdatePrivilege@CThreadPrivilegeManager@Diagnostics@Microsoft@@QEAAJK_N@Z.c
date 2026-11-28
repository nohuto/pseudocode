/*
 * XREFs of ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180007150
 * Callers:
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180007754 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180015708 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x180020C14 (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessIn.c)
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800428AC (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18004389C (-EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

DWORD __fastcall Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(
        Microsoft::Diagnostics::CThreadPrivilegeManager *this)
{
  HANDLE *v1; // rdi
  const char *v3; // r9
  HANDLE CurrentThread; // rax
  HANDLE v5; // rcx
  DWORD result; // eax
  __int64 v7; // rdx
  unsigned int v8; // [rsp+20h] [rbp-38h]
  _TOKEN_PRIVILEGES NewState; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = (HANDLE *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
    goto LABEL_6;
  if ( !*((_BYTE *)this + 16) )
  {
    if ( !ImpersonateSelf(SecurityImpersonation) )
    {
      v7 = 55LL;
      return wil::details::in1diag3::Return_GetLastErrorPreRelease(
               retaddr,
               (void *)v7,
               (unsigned int)"base\\diagnosis\\diagtrack\\common\\threadprivilegemanager.cpp",
               v3);
    }
    *((_BYTE *)this + 16) = 1;
  }
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 0x20u, 0, v1) )
  {
    v7 = 63LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v7,
             (unsigned int)"base\\diagnosis\\diagtrack\\common\\threadprivilegemanager.cpp",
             v3);
  }
LABEL_6:
  v5 = *v1;
  NewState.Privileges[0].Luid = (LUID)20LL;
  NewState.PrivilegeCount = 1;
  NewState.Privileges[0].Attributes = 2;
  AdjustTokenPrivileges(v5, 0, &NewState, 0x10u, 0LL, 0LL);
  result = GetLastError();
  if ( result )
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             (void *)0x58,
             (unsigned int)"base\\diagnosis\\diagtrack\\common\\threadprivilegemanager.cpp",
             (const char *)result,
             v8);
  return result;
}
