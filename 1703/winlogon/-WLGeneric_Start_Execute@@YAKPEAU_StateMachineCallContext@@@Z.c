/*
 * XREFs of ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400278D0
 * Callers:
 *     StateMachineWorkerCallback @ 0x140014210 (StateMachineWorkerCallback.c)
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140002478 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140016380 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400274E0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002CCA4 (IsWinStationGetAllUserSessionsPresent.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140066454 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140066B98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_Start_Execute(struct _StateMachineCallContext *a1)
{
  DWORD IsSessionPermitted; // esi
  __int64 v2; // r14
  unsigned int v3; // ebx
  HANDLE ProcessHeap; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _DWORD *v7; // rdi
  unsigned __int16 *v8; // rsi
  unsigned __int16 *String; // rbx
  BOOL IsBoundToConsole; // eax
  const unsigned __int16 *v11; // rcx
  HANDLE v12; // rax
  __int64 result; // rax
  __int128 v14; // [rsp+50h] [rbp-48h] BYREF
  __int64 v15; // [rsp+60h] [rbp-38h]
  int v16; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+A8h] [rbp+10h] BYREF
  _DWORD *v18; // [rsp+B0h] [rbp+18h]
  unsigned __int16 *v19; // [rsp+B8h] [rbp+20h] BYREF

  IsSessionPermitted = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  v16 = 0;
  v18 = 0LL;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
  }
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0x4C0uLL);
  v18 = v7;
  if ( v7
    && (unsigned __int8)IsWinStationGetAllUserSessionsPresent(v6, v5)
    && (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, v7, 1216, &v16)
    && *v7 == 4 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
    }
    v3 = 19;
  }
  else
  {
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent(v6, v5) )
      IsSessionPermitted = WinStationIsSessionPermitted();
    if ( IsSessionPermitted )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12LL,
          &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids,
          IsSessionPermitted);
      }
      v8 = MyFormatMessage(IsSessionPermitted);
      if ( v8 )
      {
        String = AllocAndLoadString(0x3E8u, 0LL);
        v19 = String;
        IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
        v14 = 0uLL;
        v15 = 0LL;
        ToSetTimeout(IsBoundToConsole ? -1 : 30000, (__int64)&v14);
        v11 = (const unsigned __int16 *)&pPassword;
        if ( String )
          v11 = String;
        WlDisplayMessage(v11, v8, 0, &v17);
        ToResetTimeout();
        if ( String )
          UHHeapFree(&v19);
        LocalFree(v8);
      }
      v3 = 1;
    }
    else
    {
      s_xLockoutData = 0;
      dword_1400979CC = 0;
    }
  }
  if ( v7 )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v7);
  }
  result = 13LL;
  if ( qword_140097430 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_140097430,
             v3,
             *(_QWORD *)(*(_QWORD *)(qword_140097430 + 32) + 8LL * v3),
             0LL);
  return result;
}
