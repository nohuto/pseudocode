/*
 * XREFs of ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x1800096D4
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800081C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180007074 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     WPP_SF_sd @ 0x180021DC4 (WPP_SF_sd.c)
 */

__int64 __fastcall CServiceModule::CreateAdjustedProcessToken(CServiceModule *this)
{
  unsigned int v1; // ebx
  HANDLE CurrentProcess; // rax
  char LastError; // al
  char v5; // al
  HANDLE TokenHandle; // [rsp+38h] [rbp-30h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+40h] [rbp-28h] BYREF

  v1 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0x1ABu, &TokenHandle) )
  {
    if ( DuplicateTokenEx(TokenHandle, 0x1ABu, 0LL, SecurityImpersonation, TokenPrimary, &::TokenHandle) )
    {
      NewState.Privileges[0].Luid = (LUID)7LL;
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Attributes = 2;
      AdjustTokenPrivileges(::TokenHandle, 0, &NewState, 0, 0LL, 0LL);
      v1 = 1;
    }
    else if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14,
        (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::CreateAdjustedProcessToken",
        LastError);
    }
    SH<void *,SH_HANDLE>::Reset(&TokenHandle);
  }
  else if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    v5 = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      15,
      (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::CreateAdjustedProcessToken",
      v5);
  }
  return v1;
}
