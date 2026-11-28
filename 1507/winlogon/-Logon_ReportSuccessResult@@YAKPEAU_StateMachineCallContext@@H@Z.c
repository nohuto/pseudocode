/*
 * XREFs of ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140026680
 * Callers:
 *     ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026640 (-WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040C60 (-WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WluiReportResult @ 0x140009970 (WluiReportResult.c)
 *     WluiReleaseContext @ 0x140009F7C (WluiReleaseContext.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000A0D0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     SignalManagerSetSignal @ 0x14000A7F0 (SignalManagerSetSignal.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14000B160 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000B3D0 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     IsWinLogonExtPresent @ 0x140029794 (IsWinLogonExtPresent.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14004CF20 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     WMsg_midl_user_free @ 0x1400592F0 (WMsg_midl_user_free.c)
 */

__int64 __fastcall Logon_ReportSuccessResult(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // rbx
  HANDLE *v4; // rsi
  BOOL v5; // edi
  CUser *v6; // rcx
  int v7; // ecx
  unsigned __int16 *String; // rdi
  unsigned __int16 *v9; // rbx
  const unsigned __int16 *v10; // rcx
  void *v11; // rbx
  HANDLE ProcessHeap; // rax
  __int64 result; // rax
  unsigned __int16 *v14; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+70h] [rbp+8h] BYREF
  int v16; // [rsp+78h] [rbp+10h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int16 *v18; // [rsp+88h] [rbp+20h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  lpMem = 0LL;
  v16 = 0;
  if ( a2 )
    v4 = *(HANDLE **)(v3 + 32);
  else
    v4 = *(HANDLE **)(v3 + 24);
  s_xLockoutData = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
  }
  ToSetTimeout(0x1D4C0u);
  CUser::ImpersonateUser(v4);
  v5 = a2 != 0;
  v16 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 148LL) != 1 && (unsigned __int8)IsWinLogonExtPresent() )
    WluiReportResult(v5, *(_DWORD *)(v3 + 44), *(_DWORD *)(v3 + 48), &lpMem, (__int64)&v16);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 64LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
  }
  CUser::StopImpersonating(v6);
  ToResetTimeout();
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 148LL) != 1 && (unsigned __int8)IsWinLogonExtPresent() )
    WluiReleaseContext();
  v7 = *(_DWORD *)(v3 + 52);
  if ( v7 )
  {
    String = AllocAndLoadString(v7, v4);
    v14 = String;
    if ( String )
    {
      v9 = AllocAndLoadString(0x3E8u, v4);
      v18 = v9;
      ToSetTimeout(0x1D4C0u);
      v10 = (const unsigned __int16 *)&pPassword;
      if ( v9 )
        v10 = v9;
      WlDisplayMessage(v10, String, 0, &v15);
      ToResetTimeout();
      if ( v9 )
        UHHeapFree((LPVOID *)&v18);
      UHHeapFree((LPVOID *)&v14);
    }
  }
  v11 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v11);
  }
  result = 13LL;
  if ( qword_140078D60 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_140078D60,
             0,
             **(_QWORD **)(qword_140078D60 + 32),
             0LL);
  return result;
}
