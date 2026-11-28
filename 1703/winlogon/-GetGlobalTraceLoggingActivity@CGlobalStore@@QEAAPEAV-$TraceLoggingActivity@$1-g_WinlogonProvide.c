/*
 * XREFs of ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x14002AA6C
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000A720 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14000BD98 (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14000C170 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014510 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016820 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042F00 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x14003DA50 (_TlgCreateSz.c)
 */

PVOID __fastcall CGlobalStore::GetGlobalTraceLoggingActivity(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rdi
  _DWORD *Ptr; // rax
  int v4; // ecx
  UINT32 cData; // r9d
  PVOID v6; // rbx
  int v8; // [rsp+30h] [rbp-68h] BYREF
  char pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  char v13[16]; // [rsp+70h] [rbp-28h] BYREF

  v1 = a1 + 35;
  AcquireSRWLockShared(a1 + 35);
  if ( !a1[33].Ptr && hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000002uLL) )
  {
    Ptr = a1[32].Ptr;
    if ( Ptr )
      v4 = Ptr[22];
    else
      v4 = -1;
    v12 = 0;
    v8 = v4;
    v10 = &v8;
    v11 = 4;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v13, "Tracelogging activity not started.");
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14007E9CA, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = a1[33].Ptr;
  if ( v1 )
    ReleaseSRWLockShared(v1);
  return v6;
}
