/*
 * XREFs of ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14003BCAC
 * Callers:
 *     ?WLGeneric_ChangeLogon_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003C810 (-WLGeneric_ChangeLogon_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003C8D0 (-WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Change_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003C990 (-WLGeneric_Change_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002D70 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     WluiReportResult @ 0x14000C414 (WluiReportResult.c)
 *     WluiReleaseContext @ 0x14000E0B0 (WluiReleaseContext.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14001CCDC (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x140060264 (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     WluiDisplayRequestCredentialsError @ 0x14006C38C (WluiDisplayRequestCredentialsError.c)
 */

__int64 __fastcall Change_ReportResult(struct _StateMachineCallContext *a1, int a2)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  unsigned int v5; // r14d
  unsigned int v6; // ecx
  __int64 v7; // rcx
  HANDLE *v8; // rdx
  unsigned __int16 *v9; // r15
  LPVOID v11[7]; // [rsp+40h] [rbp-38h] BYREF
  int v12; // [rsp+80h] [rbp+8h] BYREF
  int v13; // [rsp+88h] [rbp+10h]
  char v14; // [rsp+90h] [rbp+18h] BYREF
  void *String; // [rsp+98h] [rbp+20h] BYREF

  v13 = a2;
  v3 = 0;
  String = 0LL;
  v4 = *((_QWORD *)a1 + 1);
  v11[1] = (LPVOID)v4;
  v12 = 0;
  if ( a2 || CSession::IsBoundToConsole(*(CSession **)(v4 + 16)) )
  {
    v6 = 120000;
    v5 = 30000;
  }
  else
  {
    v5 = 30000;
    v6 = 30000;
  }
  ToSetTimeout(v6);
  WluiReportResult(2, *(_DWORD *)(v4 + 44), *(_DWORD *)(v4 + 48), 0LL, 0LL, 0LL, &String, &v12);
  ToResetTimeout();
  ProcessWluiResponse(v7, *(unsigned int *)(v4 + 44), *(unsigned int *)(v4 + 48), &v12);
  if ( a2 && *(_DWORD *)(v4 + 52) )
  {
    if ( String )
      MemoryFree(String);
    String = AllocAndLoadString(*(_DWORD *)(v4 + 52), *(HANDLE **)(v4 + 24));
  }
  if ( String )
  {
    if ( a2 )
      v8 = *(HANDLE **)(v4 + 24);
    else
      v8 = 0LL;
    v9 = AllocAndLoadString(0x514u, v8);
    v11[0] = v9;
    if ( a2 || CSession::IsBoundToConsole(*(CSession **)(v4 + 16)) )
      v5 = 120000;
    ToSetTimeout(v5);
    WluiDisplayRequestCredentialsError(
      *(_DWORD *)(v4 + 44),
      *(_DWORD *)(v4 + 48),
      (_DWORD)v9,
      (_DWORD)String,
      *(_DWORD *)(v4 + 44) != 0 ? 0x10 : 0,
      (__int64)&v14);
    ToResetTimeout();
    if ( v9 )
      UHHeapFree(v11);
  }
  if ( *(_DWORD *)(v4 + 40) || *(int *)(v4 + 44) < 0 )
  {
    v3 = 1;
    if ( v12 != 1 )
    {
      if ( a2 )
        WluiReleaseContext();
      v3 = 36;
    }
  }
  else if ( a2 )
  {
    WluiReleaseContext();
  }
  if ( String )
  {
    if ( a2 && *(_DWORD *)(v4 + 52) )
      UHHeapFree(&String);
    else
      MemoryFree(String);
  }
  return WlStateMachineSetSignal(v3, 0LL);
}
