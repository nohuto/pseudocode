/*
 * XREFs of ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x140035B38
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400259E0 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 *     ?WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003DCC0 (-WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042260 (-WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x140027F70 (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 */

__int64 __fastcall CGlobalStore::RegQueryWinlogonDWORD(CGlobalStore *this, const WCHAR *a2, unsigned int a3)
{
  bool v3; // zf
  __int64 result; // rax
  HKEY v8; // rcx
  DWORD cbData; // [rsp+50h] [rbp+8h] BYREF
  unsigned int Data; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 15) == 0LL;
  result = a3;
  Data = a3;
  if ( v3 )
  {
    CGlobalStore::FetchHKLMSoftwareWinlogon(this);
    result = Data;
  }
  v8 = (HKEY)*((_QWORD *)this + 15);
  if ( v8 )
  {
    cbData = 4;
    v3 = RegQueryValueExW(v8, a2, 0LL, &Type, (LPBYTE)&Data, &cbData) == 0;
    result = Data;
    if ( v3 && Type != 4 )
      return a3;
  }
  return result;
}
