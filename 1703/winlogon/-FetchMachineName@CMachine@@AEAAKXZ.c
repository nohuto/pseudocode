/*
 * XREFs of ?FetchMachineName@CMachine@@AEAAKXZ @ 0x14000B9E0
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000A720 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x1400391B0 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMachine::FetchMachineName(CMachine *this)
{
  DWORD LastError; // ebx
  WCHAR *v3; // rax
  WCHAR *v4; // rdi
  DWORD nSize; // [rsp+58h] [rbp+10h] BYREF

  LastError = 0;
  nSize = 16;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( !*((_QWORD *)this + 8) )
  {
    v3 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2LL * nSize);
    v4 = v3;
    if ( v3 )
    {
      if ( !GetComputerNameW(v3, &nSize) )
        LastError = GetLastError();
    }
    else
    {
      LastError = 14;
    }
    if ( LastError )
    {
      if ( v4 )
        HeapFree(*((HANDLE *)this + 1), 0, v4);
    }
    else
    {
      *((_QWORD *)this + 8) = v4;
      SetEnvironmentVariableW(L"COMPUTERNAME", v4);
    }
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return LastError;
}
