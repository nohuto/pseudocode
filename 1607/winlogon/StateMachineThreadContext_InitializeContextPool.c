/*
 * XREFs of StateMachineThreadContext_InitializeContextPool @ 0x140026100
 * Callers:
 *     StateMachineRun @ 0x14001AC60 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     StateMachineThreadContext_FreeContextPool @ 0x14006BD28 (StateMachineThreadContext_FreeContextPool.c)
 */

__int64 __fastcall StateMachineThreadContext_InitializeContextPool(char *a1)
{
  DWORD v2; // r14d
  unsigned int i; // ebx
  PTP_WORK *v4; // rdi
  PTP_WORK ThreadpoolWork; // rax
  _TP_WORK *EventW; // rax
  DWORD LastError; // eax
  CMachine *v8; // rcx
  __int64 v9; // rdx

  v2 = 0;
  memset_0(a1, 0, 0x208uLL);
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
      goto LABEL_15;
    v4 = (PTP_WORK *)&a1[104 * i];
    ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)StateMachineWorkerCallback, v4, &g_TpEnvironment);
    *v4 = ThreadpoolWork;
    if ( !ThreadpoolWork )
      break;
    EventW = (_TP_WORK *)CreateEventW(0LL, 1, 1, 0LL);
    v4[1] = EventW;
    if ( !EventW )
    {
      LastError = GetLastError();
      v2 = LastError;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_15;
      }
      v9 = 15LL;
LABEL_11:
      WPP_SF_D(*((_QWORD *)v8 + 2), v9, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, LastError);
      goto LABEL_15;
    }
    v4[8] = EventW;
  }
  LastError = GetLastError();
  v2 = LastError;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v9 = 14LL;
    goto LABEL_11;
  }
LABEL_15:
  if ( v2 )
    StateMachineThreadContext_FreeContextPool(a1);
  return v2;
}
