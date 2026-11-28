/*
 * XREFs of HIDSM_FindAndSetTargetState @ 0x1C0005C90
 * Callers:
 *     HIDSM_RunStateMachine @ 0x1C0005A60 (HIDSM_RunStateMachine.c)
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x1C0003B80 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qLLL @ 0x1C0005DD8 (WPP_RECORDER_SF_qLLL.c)
 *     HidpDbgBreak @ 0x1C000FAEC (HidpDbgBreak.c)
 *     TraceLoggingStateMachineUnhandledEvent @ 0x1C00146FC (TraceLoggingStateMachineUnhandledEvent.c)
 */

char __fastcall HIDSM_FindAndSetTargetState(__int64 a1, int a2)
{
  __int64 v2; // r14
  __int64 v4; // r9
  unsigned int v5; // ebp
  int v6; // r10d
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // eax
  bool v11; // zf
  int v13; // edi
  int v14; // [rsp+20h] [rbp-48h]
  unsigned int v15; // [rsp+78h] [rbp+10h]

  v15 = a2;
  LODWORD(v2) = *(_DWORD *)(a1 + 880);
  v4 = *(_QWORD *)(a1 + 968);
  v5 = v2;
  v6 = *(_DWORD *)(a1 + 976);
  while ( 1 )
  {
    v7 = 1002;
    v8 = *(_QWORD *)(v4 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 4LL * v5 + 852) - v6));
    v9 = 0LL;
    v10 = *(_DWORD *)(v8 + 32);
    if ( v10 != 1000 )
    {
      while ( a2 != v10 )
      {
        v9 = (unsigned int)(v9 + 1);
        v10 = *(_DWORD *)(v8 + 8 * v9 + 32);
        if ( v10 == 1000 )
          goto LABEL_14;
      }
      v7 = *(_DWORD *)(v8 + 8 * v9 + 36);
      if ( v7 != 1002 )
        break;
    }
LABEL_14:
    if ( !v5 )
      break;
    --v5;
  }
  if ( v7 == 1000 )
    return 0;
  if ( v7 == 1002 )
  {
    if ( v6 == 2000 )
    {
      WPP_RECORDER_SF_qLL(
        *(__int64 *)&WPP_MAIN_CB.DeviceQueue.Type,
        2u,
        9u,
        0xAu,
        (__int64)&WPP_1018a66fc5fc33317964828a10afe65a_Traceguids,
        *(_QWORD *)(a1 + 960),
        a2,
        *(_DWORD *)(a1 + 852));
      TraceLoggingStateMachineUnhandledEvent(*(_QWORD *)(a1 + 960), v15, *(unsigned int *)(a1 + 852));
    }
    HidpDbgBreak("Unhandled Event");
    return 0;
  }
  if ( v5 != (_DWORD)v2 && (unsigned int)v2 > v5 )
  {
    do
    {
      v2 = (unsigned int)(v2 - 1);
      v13 = *(_DWORD *)(a1 + 4 * v2 + 852);
      if ( *(_DWORD *)(a1 + 976) == 2000 )
        WPP_RECORDER_SF_qLLL(
          v9,
          a2,
          v8,
          v4,
          v14,
          *(_QWORD *)(a1 + 960),
          *(_DWORD *)(a1 + 12LL * ((*(_BYTE *)(a1 + 832) - 1) & 0x3F) + 4),
          232,
          *(_DWORD *)(a1 + 4 * v2 + 852));
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 4) = v13;
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v2;
      LODWORD(v9) = 3 * *(unsigned __int8 *)(a1 + 832);
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = 1000;
      *(_BYTE *)(a1 + 832) = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
    }
    while ( (unsigned int)v2 > v5 );
    a2 = v15;
  }
  *(_DWORD *)(a1 + 4LL * v5 + 852) = v7;
  v11 = *(_DWORD *)(a1 + 976) == 2000;
  *(_DWORD *)(a1 + 880) = v5;
  if ( v11 )
    WPP_RECORDER_SF_qLLL(
      v9,
      a2,
      v8,
      v4,
      v14,
      *(_QWORD *)(a1 + 960),
      *(_DWORD *)(a1 + 12LL * ((*(_BYTE *)(a1 + 832) - 1) & 0x3F) + 4),
      a2,
      v7);
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 4) = v7;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v5;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = v15;
  *(_BYTE *)(a1 + 832) = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
  return 1;
}
