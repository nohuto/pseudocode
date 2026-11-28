/*
 * XREFs of ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14003765C
 * Callers:
 *     ?WLGeneric_ChangeLogon_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140038190 (-WLGeneric_ChangeLogon_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140038250 (-WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Change_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140038310 (-WLGeneric_Change_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiReportResult @ 0x140009970 (WluiReportResult.c)
 *     WluiReleaseContext @ 0x140009F7C (WluiReleaseContext.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000A0D0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14000B160 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000B3D0 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x14004CB98 (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     WluiDisplayRequestCredentialsError @ 0x140058CA4 (WluiDisplayRequestCredentialsError.c)
 *     WMsg_midl_user_free @ 0x1400592F0 (WMsg_midl_user_free.c)
 */

__int64 __fastcall Change_ReportResult(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  HANDLE *v7; // rdx
  LPVOID v8; // rbx
  unsigned __int16 *String; // [rsp+30h] [rbp-38h] BYREF
  LPVOID v11[6]; // [rsp+38h] [rbp-30h] BYREF
  int v12; // [rsp+70h] [rbp+8h] BYREF
  int v13; // [rsp+78h] [rbp+10h]
  unsigned int v14; // [rsp+80h] [rbp+18h]
  char v15; // [rsp+88h] [rbp+20h] BYREF

  v13 = a2;
  v14 = 0;
  String = 0LL;
  v3 = *((_QWORD *)a1 + 1);
  v11[1] = (LPVOID)v3;
  v12 = 0;
  if ( a2 || MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL) )
  {
    v5 = 120000;
    v4 = 30000;
  }
  else
  {
    v4 = 30000;
    v5 = 30000;
  }
  ToSetTimeout(v5);
  WluiReportResult(2, *(_DWORD *)(v3 + 44), *(_DWORD *)(v3 + 48), &String, (__int64)&v12);
  ToResetTimeout();
  ProcessWluiResponse(v6, *(unsigned int *)(v3 + 44), *(unsigned int *)(v3 + 48), &v12);
  if ( a2 && *(_DWORD *)(v3 + 52) )
  {
    if ( String )
      WMsg_midl_user_free(String);
    String = AllocAndLoadString(*(_DWORD *)(v3 + 52), *(HANDLE **)(v3 + 24));
  }
  if ( String )
  {
    if ( a2 )
      v7 = *(HANDLE **)(v3 + 24);
    else
      v7 = 0LL;
    v11[0] = AllocAndLoadString(0x514u, v7);
    if ( a2 || MEMORY[0x7FFE02D8] == *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL) )
      v4 = 120000;
    ToSetTimeout(v4);
    v8 = v11[0];
    WluiDisplayRequestCredentialsError(
      *(_DWORD *)(v3 + 44),
      *(_DWORD *)(v3 + 48),
      v11[0],
      (_DWORD)String,
      *(_DWORD *)(v3 + 44) != 0 ? 0x10 : 0,
      (__int64)&v15);
    ToResetTimeout();
    if ( v8 )
      UHHeapFree(v11);
  }
  if ( *(_DWORD *)(v3 + 40) || *(int *)(v3 + 44) < 0 )
  {
    if ( v12 == 1 )
    {
      v14 = 1;
    }
    else
    {
      if ( a2 )
        WluiReleaseContext();
      v14 = 36;
    }
  }
  else if ( a2 )
  {
    WluiReleaseContext();
  }
  if ( String )
  {
    if ( a2 && *(_DWORD *)(v3 + 52) )
      UHHeapFree((LPVOID *)&String);
    else
      WMsg_midl_user_free(String);
  }
  return WlStateMachineSetSignal(v14, 0LL);
}
