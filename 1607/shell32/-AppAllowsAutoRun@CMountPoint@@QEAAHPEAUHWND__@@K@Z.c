/*
 * XREFs of ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z @ 0x180451C08
 * Callers:
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x18030611C (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     QueryCancelAutoPlayMsg @ 0x1802A294C (QueryCancelAutoPlayMsg.c)
 */

__int64 __fastcall CMountPoint::AppAllowsAutoRun(CMountPoint *this, HWND a2, unsigned int a3)
{
  WCHAR *v3; // rcx
  unsigned int v4; // esi
  LPARAM v6; // rbx
  __int64 v7; // rcx
  int v8; // edi
  UINT CancelAutoPlayMsg; // eax
  __int64 v10; // rcx
  ULONG_PTR dwResult; // [rsp+40h] [rbp-28h] BYREF

  v3 = (WCHAR *)*((unsigned __int16 *)this + 26);
  v4 = 0;
  dwResult = 0LL;
  v6 = a3;
  v8 = (unsigned __int16)CharUpperW(v3) - 65;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v7, &Shell32_MountPoint_SendQueryCancelAutoPlayMessage_Start);
  CancelAutoPlayMsg = QueryCancelAutoPlayMsg(0LL);
  SendMessageTimeoutW(a2, CancelAutoPlayMsg, v8, v6, 2u, 0x3E8u, &dwResult);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v10, &Shell32_MountPoint_SendQueryCancelAutoPlayMessage_Stop);
  LOBYTE(v4) = dwResult == 0;
  return v4;
}
