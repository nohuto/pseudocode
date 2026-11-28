/*
 * XREFs of sub_1C0021010 @ 0x1C0021010
 * Callers:
 *     sub_1C001F760 @ 0x1C001F760 (sub_1C001F760.c)
 *     sub_1C0040F90 @ 0x1C0040F90 (sub_1C0040F90.c)
 *     sub_1C0041260 @ 0x1C0041260 (sub_1C0041260.c)
 *     sub_1C0041DF4 @ 0x1C0041DF4 (sub_1C0041DF4.c)
 *     sub_1C0042328 @ 0x1C0042328 (sub_1C0042328.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0021010(
        _LIST_ENTRY *Object,
        PIO_WORKITEM IoWorkItem,
        PIO_WORKITEM_ROUTINE_EX WorkerRoutine,
        WORK_QUEUE_TYPE QueueType,
        _LIST_ENTRY *Context,
        char a6)
{
  _LIST_ENTRY *v10; // rbx

  if ( !a6 )
  {
LABEL_2:
    IoQueueWorkItemEx(IoWorkItem, WorkerRoutine, QueueType, Context);
    return;
  }
  if ( !qword_1C004A6C0
    || !(unsigned __int8)qword_1C004A6C0(IoWorkItem, WorkerRoutine, (unsigned int)QueueType, Context) )
  {
    if ( byte_1C004A718 )
    {
      v10 = (_LIST_ENTRY *)((char *)IoWorkItem + IoSizeofWorkItem());
      ObfReferenceObject(Object);
      v10[1].Blink = Object;
      v10[1].Flink = (_LIST_ENTRY *)WorkerRoutine;
      v10[2].Flink = Context;
      v10->Blink = v10;
      v10->Flink = v10;
      KeInsertQueue(&Queue, v10);
      return;
    }
    goto LABEL_2;
  }
}
