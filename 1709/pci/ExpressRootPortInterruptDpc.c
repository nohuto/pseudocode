/*
 * XREFs of ExpressRootPortInterruptDpc @ 0x1C001AA80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciProcessHotPlugInterrupts @ 0x1C0018C58 (PciProcessHotPlugInterrupts.c)
 */

void __fastcall ExpressRootPortInterruptDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        char *SystemArgument2)
{
  __int64 v5; // rdi
  struct _IO_REMOVE_LOCK *v6; // r14
  char v7; // bp
  __int64 v8; // rdi
  KIRQL v9; // al
  char v10; // r15
  bool v11; // zf
  struct _KINTERRUPT *v12; // rcx
  _QWORD SynchronizeContext[4]; // [rsp+30h] [rbp-58h] BYREF

  v5 = **((_QWORD **)SystemArgument2 + 1);
  v6 = (struct _IO_REMOVE_LOCK *)(v5 + 24);
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 24), (PVOID)0x74726F50, File, 1u, 0x20u) >= 0 )
  {
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2 + 332, 0, 0);
    if ( (v7 & 1) != 0 && IoAcquireRemoveLockEx(v6, (PVOID)0x20656D50, File, 1u, 0x20u) >= 0 )
    {
      v8 = *(_QWORD *)(v5 + 88);
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v8 + 16) + 512LL));
      v10 = SystemArgument2[1385];
      if ( !v10 )
        SystemArgument2[1385] = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v8 + 16) + 512LL), v9);
      if ( !v10 )
      {
        *((_DWORD *)SystemArgument2 + 352) = 1;
        ExInterlockedInsertTailList(
          (PLIST_ENTRY)(v8 + 1104),
          (PLIST_ENTRY)SystemArgument2 + 87,
          (PKSPIN_LOCK)(v8 + 1256));
        KeSetEvent((PRKEVENT)(v8 + 1264), 0, 0);
      }
    }
    if ( (v7 & 2) != 0 )
    {
      memset(SynchronizeContext, 0, sizeof(SynchronizeContext));
      v11 = *((_DWORD *)SystemArgument2 + 339) == 3;
      SynchronizeContext[1] = *((_QWORD *)SystemArgument2 + 163);
      SynchronizeContext[0] = SystemArgument2 + 1328;
      if ( v11 )
        v12 = *(struct _KINTERRUPT **)(*((_QWORD *)SystemArgument2 + 171) + 24LL);
      else
        v12 = (struct _KINTERRUPT *)*((_QWORD *)SystemArgument2 + 171);
      KeSynchronizeExecution(v12, (PKSYNCHRONIZE_ROUTINE)ExpressBridgeGetHotPlugInterrupts, SynchronizeContext);
      PciProcessHotPlugInterrupts(*((_QWORD *)SystemArgument2 + 163), (__int64)&SynchronizeContext[2]);
    }
    IoReleaseRemoveLockEx(v6, (PVOID)0x74726F50, 0x20u);
  }
}
