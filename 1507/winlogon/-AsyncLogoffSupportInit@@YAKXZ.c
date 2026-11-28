/*
 * XREFs of ?AsyncLogoffSupportInit@@YAKXZ @ 0x140011984
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400088C0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 AsyncLogoffSupportInit(void)
{
  int v0; // eax
  CMachine *v1; // rcx
  int v2; // eax
  ULONG v3; // ebx
  CMachine *v4; // rcx
  DWORD LastError; // eax
  ULONG v6; // eax
  __int64 v7; // rdx

  if ( g_fExecuteSetup || (g_hLogoffEvent = CreateEventW(0LL, 1, 0, L"Global\\WinlogonLogoff")) != 0LL )
  {
    v0 = RtlInitializeCriticalSection(&s_LogoffThreadCritSec);
    if ( v0 < 0 )
    {
      v6 = RtlNtStatusToDosError(v0);
      v3 = v6;
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      v7 = 37LL;
    }
    else
    {
      dword_140078D00 = 1;
      CMachine::RegQueryDWORD(
        v1,
        (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\System",
        (const WCHAR *)L"AllowBlockingAppsAtShutdown",
        0,
        (BYTE *)&g_fShutdownResolverDisabled);
      if ( g_fExecuteSetup
        || (v2 = RtlRegisterWait(&phNewWaitObject, g_hLogoffEvent, AsyncLogoffCb, 0LL, 0xFFFFFFFF, 8u), v2 >= 0) )
      {
        v3 = 0;
LABEL_7:
        v4 = WPP_GLOBAL_Control;
        goto LABEL_21;
      }
      v6 = RtlNtStatusToDosError(v2);
      v3 = v6;
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      v7 = 38LL;
    }
    WPP_SF_D(*((_QWORD *)v4 + 2), v7, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids, v6);
    goto LABEL_7;
  }
  LastError = GetLastError();
  v3 = LastError;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids, LastError);
    goto LABEL_7;
  }
LABEL_21:
  if ( v3 && dword_140078D00 )
  {
    RtlDeleteCriticalSection(&s_LogoffThreadCritSec);
    memset_0(&s_LogoffThreadCritSec, 0, sizeof(s_LogoffThreadCritSec));
    dword_140078D00 = 0;
    v4 = WPP_GLOBAL_Control;
  }
  if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x2000) != 0 && *((_BYTE *)v4 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v4 + 2), 39LL, &WPP_558500e5f5eb882d83cf41cd1e8ce04e_Traceguids, v3);
  return v3;
}
