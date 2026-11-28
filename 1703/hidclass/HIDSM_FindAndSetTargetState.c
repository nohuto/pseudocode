/*
 * XREFs of HIDSM_FindAndSetTargetState @ 0x1C0007A00
 * Callers:
 *     HIDSM_RunStateMachine @ 0x1C0007700 (HIDSM_RunStateMachine.c)
 * Callees:
 *     WPP_RECORDER_SF_qLLL @ 0x1C0007B70 (WPP_RECORDER_SF_qLLL.c)
 *     HidpDbgBreak @ 0x1C0012894 (HidpDbgBreak.c)
 *     TraceLoggingStateMachineUnhandledEvent @ 0x1C00186C4 (TraceLoggingStateMachineUnhandledEvent.c)
 *     WPP_RECORDER_SF_qqLL @ 0x1C00187A8 (WPP_RECORDER_SF_qqLL.c)
 */

char __fastcall HIDSM_FindAndSetTargetState(__int64 a1, unsigned int a2)
{
  __int64 v2; // r15
  __int64 v4; // r8
  unsigned int v5; // ebp
  int v6; // r9d
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  bool v12; // zf
  _QWORD *v13; // rcx
  int v15; // esi
  int v16; // [rsp+20h] [rbp-48h]

  LODWORD(v2) = *(_DWORD *)(a1 + 880);
  v4 = *(_QWORD *)(a1 + 968);
  v5 = v2;
  v6 = *(_DWORD *)(a1 + 976);
  while ( 1 )
  {
    v8 = 0LL;
    v9 = 1002;
    v10 = *(_QWORD *)(v4 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 4LL * v5 + 852) - v6));
    if ( *(_DWORD *)(v10 + 32) != 1000 )
    {
      v11 = *(_DWORD *)(v10 + 32);
      while ( a2 != v11 )
      {
        v8 = (unsigned int)(v8 + 1);
        v11 = *(_DWORD *)(v10 + 8 * v8 + 32);
        if ( v11 == 1000 )
          goto LABEL_15;
      }
      v9 = *(_DWORD *)(v10 + 8 * v8 + 36);
      if ( v9 != 1002 )
        break;
    }
LABEL_15:
    if ( !v5 )
      break;
    --v5;
  }
  if ( v9 == 1000 )
    return 0;
  if ( v9 == 1002 )
  {
    if ( v6 == 2000 )
    {
      WPP_RECORDER_SF_qqLL(*(_QWORD *)(*(_QWORD *)(a1 + 960) + 592LL), v8, v4, 2000);
      TraceLoggingStateMachineUnhandledEvent(*(_QWORD *)(a1 + 960), a2, *(unsigned int *)(a1 + 852));
    }
    HidpDbgBreak("Unhandled Event");
    return 0;
  }
  if ( v5 != (_DWORD)v2 && (unsigned int)v2 > v5 )
  {
    do
    {
      v2 = (unsigned int)(v2 - 1);
      v15 = *(_DWORD *)(a1 + 4 * v2 + 852);
      if ( *(_DWORD *)(a1 + 976) == 2000 )
        WPP_RECORDER_SF_qLLL(
          *(_QWORD *)(*(_QWORD *)(a1 + 960) + 592LL),
          v8,
          v4,
          v6,
          v16,
          **(_QWORD **)(a1 + 960),
          *(_DWORD *)(a1 + 12LL * ((*(_BYTE *)(a1 + 832) - 1) & 0x3F) + 4),
          232,
          *(_DWORD *)(a1 + 4 * v2 + 852));
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 4) = v15;
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v2;
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = 1000;
      *(_BYTE *)(a1 + 832) = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
    }
    while ( (unsigned int)v2 > v5 );
  }
  *(_DWORD *)(a1 + 4LL * v5 + 852) = v9;
  v12 = *(_DWORD *)(a1 + 976) == 2000;
  v13 = *(_QWORD **)(a1 + 960);
  *(_DWORD *)(a1 + 880) = v5;
  if ( v12 )
    WPP_RECORDER_SF_qLLL(
      v13[74],
      v8,
      v4,
      v6,
      v16,
      *v13,
      *(_DWORD *)(a1 + 12LL * ((*(_BYTE *)(a1 + 832) - 1) & 0x3F) + 4),
      a2,
      v9);
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 4) = v9;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v5;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = a2;
  *(_BYTE *)(a1 + 832) = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
  return 1;
}
