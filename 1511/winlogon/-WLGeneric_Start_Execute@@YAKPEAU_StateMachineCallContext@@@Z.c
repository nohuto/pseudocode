/*
 * XREFs of ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010A60
 * Callers:
 *     StateMachineWorkerCallback @ 0x14000D540 (StateMachineWorkerCallback.c)
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001A790 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001F630 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14001F740 (-ToSetTimeout@@YAKK@Z.c)
 *     SignalManagerSetSignal @ 0x140022A30 (SignalManagerSetSignal.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002B854 (IsWinStationGetAllUserSessionsPresent.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14004DE00 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14004E460 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_Start_Execute(struct _StateMachineCallContext *a1)
{
  DWORD IsSessionPermitted; // esi
  __int64 v2; // r15
  HANDLE ProcessHeap; // rax
  _DWORD *v4; // rdi
  unsigned __int16 *v5; // rsi
  unsigned int v6; // ecx
  unsigned __int16 *v7; // rcx
  unsigned __int16 *v8; // rbx
  HANDLE v9; // rax
  __int64 result; // rax
  int v11; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+10h] BYREF
  _DWORD *v13; // [rsp+80h] [rbp+18h]
  unsigned __int16 *String; // [rsp+88h] [rbp+20h] BYREF

  IsSessionPermitted = 0;
  v2 = *((_QWORD *)a1 + 1);
  v11 = 0;
  v13 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
  }
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, 0x4C0uLL);
  v13 = v4;
  if ( v4
    && (unsigned __int8)IsWinStationGetAllUserSessionsPresent()
    && (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, v4, 1216, &v11)
    && *v4 == 4 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
    }
  }
  else
  {
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent() )
      IsSessionPermitted = WinStationIsSessionPermitted();
    if ( IsSessionPermitted )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12LL,
          &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids,
          IsSessionPermitted);
      }
      v5 = MyFormatMessage(IsSessionPermitted);
      if ( v5 )
      {
        String = AllocAndLoadString(0x3E8u, 0LL);
        v6 = 30000;
        if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL) )
          v6 = -1;
        ToSetTimeout(v6);
        v7 = (unsigned __int16 *)&pPassword;
        v8 = String;
        if ( String )
          v7 = String;
        WlDisplayMessage(v7, v5, 0, &v12);
        ToResetTimeout();
        if ( v8 )
          UHHeapFree(&String);
        LocalFree(v5);
        v4 = v13;
      }
    }
    else
    {
      s_xLockoutData = 0LL;
    }
  }
  if ( v4 )
  {
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v4);
  }
  result = 13LL;
  if ( qword_140079D30 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140079D30);
  return result;
}
