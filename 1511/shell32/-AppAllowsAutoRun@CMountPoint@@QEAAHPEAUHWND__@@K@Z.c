/*
 * XREFs of ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z @ 0x180433224
 * Callers:
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x1802A443C (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     QueryCancelAutoPlayMsg @ 0x180246204 (QueryCancelAutoPlayMsg.c)
 */

__int64 __fastcall CMountPoint::AppAllowsAutoRun(CMountPoint *this, HWND a2, unsigned int a3)
{
  WCHAR *v3; // rcx
  unsigned int v4; // esi
  LPARAM v6; // rbx
  int v7; // edi
  UINT CancelAutoPlayMsg; // eax
  ULONG_PTR dwResult; // [rsp+40h] [rbp-28h] BYREF

  v3 = (WCHAR *)*((unsigned __int16 *)this + 26);
  v4 = 0;
  dwResult = 0LL;
  v6 = a3;
  v7 = (unsigned __int16)CharUpperW(v3) - 65;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &Shell32_MountPoint_SendQueryCancelAutoPlayMessage_Start);
  CancelAutoPlayMsg = QueryCancelAutoPlayMsg(0LL);
  SendMessageTimeoutW(a2, CancelAutoPlayMsg, v7, v6, 2u, 0x3E8u, &dwResult);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_SendQueryCancelAutoPlayMessage_Stop);
  LOBYTE(v4) = dwResult == 0;
  return v4;
}
