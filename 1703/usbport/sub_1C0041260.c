/*
 * XREFs of sub_1C0041260 @ 0x1C0041260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0021010 @ 0x1C0021010 (sub_1C0021010.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C00410A0 @ 0x1C00410A0 (sub_1C00410A0.c)
 */

void __fastcall sub_1C0041260(PVOID IoObject, struct _IO_WORKITEM **Context, PIO_WORKITEM IoWorkItem)
{
  struct _IO_WORKITEM *v5; // rbx
  _LIST_ENTRY *v6; // rsi
  struct _IO_WORKITEM *v7; // rbp
  KIRQL v8; // al
  __int64 v9; // rcx
  __int64 v10; // rdx
  struct _IO_WORKITEM *v11; // rdx

  ((void (__fastcall *)(PVOID, struct _IO_WORKITEM *, PIO_WORKITEM))Context[1])(IoObject, Context[2], IoWorkItem);
  ObfDereferenceObject(IoObject);
  if ( *((_BYTE *)Context + 24) )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v8 = KeAcquireSpinLockRaiseToDpc(&qword_1C004A5A0);
    v9 = qword_1C004A5B0;
    if ( (__int64 *)qword_1C004A5B0 == &qword_1C004A5B0 )
    {
      byte_1C004A708 = 0;
    }
    else
    {
      v10 = *(_QWORD *)qword_1C004A5B0;
      if ( *(__int64 **)(qword_1C004A5B0 + 8) != &qword_1C004A5B0 || *(_QWORD *)(v10 + 8) != qword_1C004A5B0 )
        __fastfail(3u);
      qword_1C004A5B0 = *(_QWORD *)qword_1C004A5B0;
      v5 = (struct _IO_WORKITEM *)(v9 - 168);
      *(_QWORD *)(v10 + 8) = &qword_1C004A5B0;
      v6 = *(_LIST_ENTRY **)(v9 - 168 + 120);
      v7 = *(struct _IO_WORKITEM **)(v9 - 168 + 128);
    }
    KeReleaseSpinLock(&qword_1C004A5A0, v8);
    if ( v5 )
    {
      v11 = *Context;
      Context[1] = v7;
      Context[2] = v5;
      sub_1C0021010(v6, v11, sub_1C0041260, DelayedWorkQueue, (_LIST_ENTRY *)Context, 1);
    }
  }
  else
  {
    sub_1C00410A0(Context);
  }
}
