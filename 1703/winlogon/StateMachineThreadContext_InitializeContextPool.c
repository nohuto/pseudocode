/*
 * XREFs of StateMachineThreadContext_InitializeContextPool @ 0x14000D560
 * Callers:
 *     StateMachineRun @ 0x140010ED0 (StateMachineRun.c)
 * Callees:
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     StateMachineThreadContext_FreeContextPool @ 0x1400714FC (StateMachineThreadContext_FreeContextPool.c)
 */

__int64 __fastcall StateMachineThreadContext_InitializeContextPool(char *a1)
{
  DWORD v2; // r14d
  unsigned int i; // ebx
  PTP_WORK *v4; // rdi
  PTP_WORK ThreadpoolWork; // rax
  _TP_WORK *EventW; // rax
  DWORD LastError; // eax
  CSession *v8; // rcx
  __int64 v9; // rdx

  v2 = 0;
  memset_0(a1, 0, 0x208uLL);
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
      goto LABEL_15;
    v4 = (PTP_WORK *)&a1[104 * i];
    ThreadpoolWork = CreateThreadpoolWork(StateMachineWorkerCallback, v4, &g_TpEnvironment);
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
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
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
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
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
