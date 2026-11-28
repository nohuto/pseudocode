/*
 * XREFs of EnqueueDriverExt @ 0x1C0028680
 * Callers:
 *     HidRegisterMinidriver @ 0x1C00283D0 (HidRegisterMinidriver.c)
 * Callees:
 *     TraceLoggingEnqueueDriverExtFailed @ 0x1C000F2B4 (TraceLoggingEnqueueDriverExtFailed.c)
 */

__int64 __fastcall EnqueueDriverExt(__int64 a1)
{
  unsigned int v2; // edi
  _LIST_ENTRY *Flink; // r8
  _DEVICE_OBJECT *v4; // rdx
  _LIST_ENTRY *v5; // rax

  v2 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  Flink = WPP_MAIN_CB.Queue.ListEntry.Flink;
  v4 = (_DEVICE_OBJECT *)WPP_MAIN_CB.Queue.ListEntry.Flink;
  if ( ($A73E9703BA0037DAF9CE69100865CEC4 *)WPP_MAIN_CB.Queue.ListEntry.Flink == &WPP_MAIN_CB.Queue )
  {
LABEL_2:
    v5 = (_LIST_ENTRY *)(a1 + 280);
    if ( ($A73E9703BA0037DAF9CE69100865CEC4 *)WPP_MAIN_CB.Queue.ListEntry.Flink->Blink != &WPP_MAIN_CB.Queue )
      __fastfail(3u);
    v5->Flink = WPP_MAIN_CB.Queue.ListEntry.Flink;
    *(_QWORD *)(a1 + 288) = &WPP_MAIN_CB.Queue;
    Flink->Blink = v5;
    WPP_MAIN_CB.Queue.ListEntry.Flink = (_LIST_ENTRY *)(a1 + 280);
  }
  else
  {
    while ( &v4[-1].Vpb != (_VPB **)a1 )
    {
      v4 = *(_DEVICE_OBJECT **)&v4->Type;
      if ( v4 == (_DEVICE_OBJECT *)&WPP_MAIN_CB.Queue )
        goto LABEL_2;
    }
    v2 = -1073741438;
    TraceLoggingEnqueueDriverExtFailed((const struct _TlgProvider_t *)&WPP_MAIN_CB.Queue, a1 + 8);
  }
  ExReleaseFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  return v2;
}
