/*
 * XREFs of sub_1C001C340 @ 0x1C001C340
 * Callers:
 *     sub_1C001BEB8 @ 0x1C001BEB8 (sub_1C001BEB8.c)
 *     sub_1C001D608 @ 0x1C001D608 (sub_1C001D608.c)
 *     sub_1C0039D2C @ 0x1C0039D2C (sub_1C0039D2C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001F8E0 @ 0x1C001F8E0 (sub_1C001F8E0.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

struct _KEVENT *__fastcall sub_1C001C340(__int64 a1)
{
  ULONG_PTR v1; // rsi
  struct _KEVENT *v3; // rdi
  struct _KEVENT *PoolWithTag; // rax
  struct _KEVENT *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  KIRQL v8; // al
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *v10; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = 0LL;
  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x228uLL, 0x70627375u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C0023700(PoolWithTag, 0LL, 552LL);
    v5->Header.LockNV = 1215718724;
    HIDWORD(v5->Header.WaitListHead.Blink) = 1;
    v5[9].Header.WaitListHead.Flink = (_LIST_ENTRY *)&v5[9];
    *(_QWORD *)&v5[9].Header.Lock = v5 + 9;
    v5[2].Header.LockNV = 0;
    v3 = v5;
    KeInitializeEvent(v5 + 1, NotificationEvent, 0);
    v5->Header.WaitListHead.Flink = (_LIST_ENTRY *)a1;
    if ( (sub_1C001F8E0(a1, v5, v5) & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(v5, 0x70627375u);
      return 0LL;
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v6 + 40) )
      {
        v3 = v5;
        v7 = *(_QWORD *)(v6 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
        *(_QWORD *)(v7 + 16) = 0LL;
        *(_QWORD *)(v7 + 24) = 0LL;
        *(_DWORD *)v7 = 1147429985;
        *(_QWORD *)(v7 + 8) = v5;
      }
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4672));
      p_Blink = &v5[6].Header.WaitListHead.Blink;
      v10 = *(_LIST_ENTRY **)(v1 + 4648);
      if ( v10->Flink != (_LIST_ENTRY *)(v1 + 4640) )
        __fastfail(3u);
      *p_Blink = (_LIST_ENTRY *)(v1 + 4640);
      p_Blink[1] = v10;
      v10->Flink = (_LIST_ENTRY *)p_Blink;
      *(_QWORD *)(v1 + 4648) = p_Blink;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4672), v8);
    }
  }
  return v3;
}
