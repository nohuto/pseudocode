/*
 * XREFs of ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008370
 * Callers:
 *     StateMachineWorkerCallback @ 0x14000B0B0 (StateMachineWorkerCallback.c)
 * Callees:
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14001CCDC (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     SignalManagerSetSignal @ 0x140025300 (SignalManagerSetSignal.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002D774 (IsWinStationGetAllUserSessionsPresent.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14006000C (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400605CC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_Start_Execute(struct _StateMachineCallContext *a1)
{
  DWORD IsSessionPermitted; // esi
  __int64 v2; // r15
  HANDLE ProcessHeap; // rax
  _DWORD *v4; // rdi
  unsigned __int16 *v5; // rsi
  unsigned __int16 *String; // rbx
  int IsBoundToConsole; // eax
  unsigned int v8; // ecx
  const unsigned __int16 *v9; // rcx
  HANDLE v10; // rax
  __int64 result; // rax
  int v12; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+10h] BYREF
  _DWORD *v14; // [rsp+80h] [rbp+18h]
  unsigned __int16 *v15; // [rsp+88h] [rbp+20h] BYREF

  IsSessionPermitted = 0;
  v2 = *((_QWORD *)a1 + 1);
  v12 = 0;
  v14 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
  }
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, 0x4C0uLL);
  v14 = v4;
  if ( v4
    && (unsigned __int8)IsWinStationGetAllUserSessionsPresent()
    && (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, v4, 1216, &v12)
    && *v4 == 4 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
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
          &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids,
          IsSessionPermitted);
      }
      v5 = MyFormatMessage(IsSessionPermitted);
      if ( v5 )
      {
        String = AllocAndLoadString(0x3E8u, 0LL);
        v15 = String;
        IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
        v8 = 30000;
        if ( IsBoundToConsole )
          v8 = -1;
        ToSetTimeout(v8);
        v9 = (const unsigned __int16 *)&pPassword;
        if ( String )
          v9 = String;
        WlDisplayMessage(v9, v5, 0, &v13);
        ToResetTimeout();
        if ( String )
          UHHeapFree(&v15);
        LocalFree(v5);
      }
    }
    else
    {
      s_xLockoutData = 0LL;
    }
  }
  if ( v4 )
  {
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v4);
  }
  result = 13LL;
  if ( qword_140090060 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140090060);
  return result;
}
