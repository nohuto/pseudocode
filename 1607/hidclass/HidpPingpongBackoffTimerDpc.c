/*
 * XREFs of HidpPingpongBackoffTimerDpc @ 0x1C000EDE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00016D0 (WPP_RECORDER_SF_qq.c)
 *     HidpSubmitInterruptRead @ 0x1C0002560 (HidpSubmitInterruptRead.c)
 */

void __fastcall HidpPingpongBackoffTimerDpc(
        struct _KDPC *Dpc,
        volatile signed __int32 **DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v4; // eax
  volatile signed __int32 **v5; // rbx
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v7; // [rsp+30h] [rbp-18h]
  char v8; // [rsp+58h] [rbp+10h] BYREF

  v4 = *((_DWORD *)DeferredContext + 54);
  v5 = DeferredContext;
  if ( v4 > -50000000 )
    *((_DWORD *)DeferredContext + 54) = v4 - 10000000;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v6 = DeferredContext[10];
    v7 = DeferredContext[1];
    LOBYTE(DeferredContext) = 5;
    WPP_RECORDER_SF_qq(
      *((_QWORD *)v6 + 74),
      (_DWORD)DeferredContext,
      5,
      39,
      (__int64)&WPP_edf7b47d010b3a641a4b731600d7a165_Traceguids,
      *(_QWORD *)v6,
      (char)v7);
  }
  HidpSubmitInterruptRead(v5[10], (__int64)v5, &v8);
}
