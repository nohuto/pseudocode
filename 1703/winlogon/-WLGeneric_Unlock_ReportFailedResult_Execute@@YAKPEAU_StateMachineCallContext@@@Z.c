/*
 * XREFs of ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042830
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140002478 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140016380 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400274E0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WluiReportResult @ 0x140028210 (WluiReportResult.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1400291F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x14002D5D0 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x140044420 (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140066454 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x1400666A0 (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     WluiDisplayRequestCredentialsError @ 0x140071AF0 (WluiDisplayRequestCredentialsError.c)
 */

__int64 __fastcall WLGeneric_Unlock_ReportFailedResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // esi
  unsigned __int16 *v3; // r14
  CSession *v4; // rcx
  BOOL IsBoundToConsole; // eax
  BOOL v6; // r12d
  int v7; // ecx
  unsigned __int16 *String; // rax
  BOOL v9; // r15d
  unsigned __int16 *v11; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v12; // [rsp+48h] [rbp-B0h]
  __int64 v13; // [rsp+58h] [rbp-A0h]
  __int128 v14; // [rsp+60h] [rbp-98h]
  __int64 v15; // [rsp+70h] [rbp-88h]
  __int128 v16; // [rsp+80h] [rbp-78h] BYREF
  __int64 v17; // [rsp+90h] [rbp-68h]
  __int128 v18; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-48h]
  int v20; // [rsp+100h] [rbp+8h] BYREF
  int v21; // [rsp+108h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+110h] [rbp+18h] BYREF
  unsigned __int16 *v23; // [rsp+118h] [rbp+20h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  hMem = 0LL;
  v3 = 0LL;
  v23 = 0LL;
  v21 = 0;
  v20 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Bu, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
  WLEventWrite(&WLDiagEvt_UnlockFailure_Stop, *(_DWORD *)(v1 + 40));
  v12 = 0uLL;
  v13 = 0LL;
  v16 = 0uLL;
  v17 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v16);
  WluiReportResult(1, *(_DWORD *)(v1 + 44), *(_DWORD *)(v1 + 48), 0LL, 0LL, 0LL, &hMem, &v20);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Cu, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
  }
  ToResetTimeout();
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 256LL) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_e35c1afae6f738d4042205c694e61578_Traceguids);
    }
    v2 = 1;
  }
  ProcessWluiResponse(v4, *(unsigned int *)(v1 + 44), *(unsigned int *)(v1 + 48), &v20);
  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  v6 = LockoutHandleFailedLogon((PLARGE_INTEGER)(v1 + 56), IsBoundToConsole, 0) != 0;
  if ( *(int *)(v1 + 44) >= 0 )
  {
    if ( hMem )
      MemoryFree(hMem);
    v7 = *(_DWORD *)(v1 + 52);
    if ( v7 )
    {
      String = AllocAndLoadString(v7, 0LL);
      v3 = String;
      v23 = String;
    }
    else
    {
      String = MyFormatMessage(*(_DWORD *)(v1 + 40));
    }
    hMem = String;
  }
  v9 = *(_DWORD *)(v1 + 44) == -1073741276 || *(_DWORD *)(v1 + 44) == -1073741714 && *(_DWORD *)(v1 + 48) == -1073741711;
  if ( hMem )
  {
    v11 = AllocAndLoadString(0x3E8u, 0LL);
    v14 = 0uLL;
    v15 = 0LL;
    v18 = 0uLL;
    v19 = 0LL;
    ToSetTimeout(0x1D4C0u, (__int64)&v18);
    WluiDisplayRequestCredentialsError(
      *(_DWORD *)(v1 + 44),
      *(_DWORD *)(v1 + 48),
      (_DWORD)v11,
      (_DWORD)hMem,
      v9 | 0x10,
      (__int64)&v21);
    ToResetTimeout();
    if ( v11 )
      UHHeapFree((LPVOID *)&v11);
    if ( *(int *)(v1 + 44) < 0 )
    {
      MemoryFree(hMem);
    }
    else if ( v3 )
    {
      UHHeapFree((LPVOID *)&v23);
    }
    else
    {
      LocalFree(hMem);
    }
    hMem = 0LL;
  }
  if ( !v6 || v20 != 1 )
    v2 = 1;
  if ( v9 )
  {
    v2 = 1;
    if ( v21 == 1 )
      v2 = 40;
  }
  return WlStateMachineSetSignal(v2, 0LL);
}
