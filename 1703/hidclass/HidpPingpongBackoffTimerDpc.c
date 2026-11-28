/*
 * XREFs of HidpPingpongBackoffTimerDpc @ 0x1C0011390
 * Callers:
 *     <none>
 * Callees:
 *     HidpSubmitInterruptRead @ 0x1C000730C (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0011ABC (WPP_RECORDER_SF_qq.c)
 */

void __fastcall HidpPingpongBackoffTimerDpc(
        struct _KDPC *Dpc,
        _DWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v4; // eax
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  __int64 v7; // [rsp+30h] [rbp-18h]
  char v8; // [rsp+58h] [rbp+10h] BYREF

  v4 = DeferredContext[54];
  v5 = DeferredContext;
  v6 = (_QWORD *)*((_QWORD *)DeferredContext + 10);
  if ( v4 > -50000000 )
    DeferredContext[54] = v4 - 10000000;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v7 = *((_QWORD *)DeferredContext + 1);
    LOBYTE(DeferredContext) = 5;
    WPP_RECORDER_SF_qq(
      v6[76],
      (_DWORD)DeferredContext,
      5,
      39,
      (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
      *v6,
      v7);
  }
  HidpSubmitInterruptRead(v5[10], (__int64)v5, &v8);
}
