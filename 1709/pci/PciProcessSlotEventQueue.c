/*
 * XREFs of PciProcessSlotEventQueue @ 0x1C0006E00
 * Callers:
 *     PciProcessHotPlugQueues @ 0x1C0006B64 (PciProcessHotPlugQueues.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     PciProcessHotPlugEvent @ 0x1C0018B08 (PciProcessHotPlugEvent.c)
 */

char __fastcall PciProcessSlotEventQueue(__int64 a1)
{
  char v2; // bp
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  __int64 v5; // rax
  void (__fastcall *v6)(__int64, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 56), &LockHandle);
  v3 = a1 + 40;
  while ( *(_QWORD *)v3 != v3 && !*(_BYTE *)(a1 + 64) )
  {
    v4 = *(_QWORD **)v3;
    v2 = 1;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 || (v5 = *v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      __fastfail(3u);
    *(_QWORD *)v3 = v5;
    *(_QWORD *)(v5 + 8) = v3;
    if ( (unsigned __int8)PciProcessHotPlugEvent(a1, v4) )
    {
      *(_BYTE *)(a1 + 64) = 1;
    }
    else
    {
      v6 = (void (__fastcall *)(__int64, _QWORD))v4[3];
      if ( v6 )
        v6(a1, v4[4]);
    }
    ExFreePoolWithTag(v4, 0x42696350u);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v2;
}
