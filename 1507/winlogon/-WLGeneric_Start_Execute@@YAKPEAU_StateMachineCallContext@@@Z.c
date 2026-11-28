/*
 * XREFs of ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026D70
 * Callers:
 *     StateMachineWorkerCallback @ 0x14000AAB0 (StateMachineWorkerCallback.c)
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000A0D0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     SignalManagerSetSignal @ 0x14000A7F0 (SignalManagerSetSignal.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14000B160 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000B3D0 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     IsWinStationGetAllUserSessionsPresent @ 0x14002A774 (IsWinStationGetAllUserSessionsPresent.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14004C940 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14004CF20 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_Start_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // ebx
  DWORD IsSessionPermitted; // esi
  __int64 v3; // r15
  HANDLE ProcessHeap; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _DWORD *v7; // rdi
  unsigned __int16 *v8; // rsi
  unsigned int v9; // ecx
  unsigned __int16 *v10; // rcx
  unsigned __int16 *v11; // rbx
  HANDLE v12; // rax
  __int64 result; // rax
  int v14; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+10h] BYREF
  _DWORD *v16; // [rsp+80h] [rbp+18h]
  unsigned __int16 *String; // [rsp+88h] [rbp+20h] BYREF

  v1 = 0;
  IsSessionPermitted = 0;
  v3 = *((_QWORD *)a1 + 1);
  v14 = 0;
  v16 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
  }
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0x4C0uLL);
  v16 = v7;
  if ( v7
    && (unsigned __int8)IsWinStationGetAllUserSessionsPresent(v6, v5)
    && (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, v7, 1216, &v14)
    && *v7 == 4 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
    }
    v1 = 19;
  }
  else
  {
    if ( (unsigned __int8)IsWinStationGetAllUserSessionsPresent(v6, v5) )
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
          &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids,
          IsSessionPermitted);
      }
      v8 = MyFormatMessage(IsSessionPermitted);
      if ( v8 )
      {
        String = AllocAndLoadString(0x3E8u, 0LL);
        v9 = 30000;
        if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL) )
          v9 = -1;
        ToSetTimeout(v9);
        v10 = (unsigned __int16 *)&pPassword;
        v11 = String;
        if ( String )
          v10 = String;
        WlDisplayMessage(v10, v8, 0, &v15);
        ToResetTimeout();
        if ( v11 )
          UHHeapFree((LPVOID *)&String);
        LocalFree(v8);
        v7 = v16;
      }
      v1 = 1;
    }
    else
    {
      s_xLockoutData = 0LL;
    }
  }
  if ( v7 )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v7);
  }
  result = 13LL;
  if ( qword_140078D60 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_140078D60,
             v1,
             *(_QWORD *)(*(_QWORD *)(qword_140078D60 + 32) + 8LL * v1),
             0LL);
  return result;
}
