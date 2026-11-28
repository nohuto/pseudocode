/*
 * XREFs of IppReassemblyTimeout @ 0x1C00BA4F4
 * Callers:
 *     IppTimeout @ 0x1C00236F0 (IppTimeout.c)
 * Callees:
 *     TtFireTimerEx @ 0x1C0022368 (TtFireTimerEx.c)
 *     TtStopTimer @ 0x1C00AF084 (TtStopTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppDeleteFragmentGroup @ 0x1C016FC44 (IppDeleteFragmentGroup.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C020CEC8 (IPSecDestroyInboundPacketContext.c)
 */

PVOID *__fastcall IppReassemblyTimeout(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  int v5; // eax
  _QWORD *v6; // r15
  int v7; // r14d
  PVOID **v8; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v9; // rcx
  PVOID *v10; // rax
  PVOID v11; // rbx
  PVOID *result; // rax
  PVOID *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  _SLIST_ENTRY *v16; // rcx
  _QWORD *v17; // rdi
  void *v18; // rcx
  _QWORD *v19; // rdi
  void *v20; // rcx
  void *v21; // rcx
  PVOID P; // [rsp+20h] [rbp-20h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-18h]
  _QWORD v24[2]; // [rsp+30h] [rbp-10h] BYREF

  p_P = &P;
  v3 = a1 + 20392;
  P = &P;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20392));
  v5 = TtFireTimerEx(*(_QWORD *)(v3 + 88), a2, v24);
  v6 = (_QWORD *)v24[0];
  v7 = v5;
  while ( v6 != v24 )
  {
    v8 = (PVOID **)(v6 - 3);
    v6 = (_QWORD *)*v6;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v8 + 3, 0LL, 0LL);
    v9 = (_RTL_DYNAMIC_HASH_TABLE *)(v3 + 8);
    if ( *((_DWORD *)v8 + 16) != 1 )
      v9 = (_RTL_DYNAMIC_HASH_TABLE *)(v3 + 48);
    RtlRemoveEntryHashTable(v9, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v8, 0LL);
    if ( v8[3] != (PVOID *)(v8 + 3) )
      TtStopTimer(*(_QWORD *)(v3 + 88), (__int64 *)v8 + 3);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 96));
    *(_DWORD *)(v3 + 104) -= *((_DWORD *)v8 + 18);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 96));
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v8 + 6);
    if ( *((_DWORD *)v8 + 17) == 1 )
    {
      v8[7] = 0LL;
      *((_DWORD *)v8 + 17) = 2;
    }
    else
    {
      v10 = p_P;
      if ( *p_P != &P )
        __fastfail(3u);
      v8[1] = p_P;
      *v8 = &P;
      *v10 = v8;
      p_P = (PVOID *)v8;
      if ( *((_DWORD *)v8 + 16) == 1 )
        _InterlockedIncrement((volatile signed __int32 *)v8[7] + 36);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v8 + 6);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v3);
  while ( 1 )
  {
    v11 = P;
    result = &P;
    if ( P == &P )
      break;
    v13 = *(PVOID **)P;
    if ( *((PVOID **)P + 1) != &P || v13[1] != P )
      __fastfail(3u);
    P = *(PVOID *)P;
    v13[1] = &P;
    if ( *((_DWORD *)v11 + 16) == 1 )
    {
      (*(void (__fastcall **)(PVOID))(a1 + 224))(v11);
      v14 = *((_QWORD *)v11 + 7);
      if ( *(int *)(v14 + 144) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(v14 + 136),
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v14);
      v15 = *((_QWORD *)v11 + 26);
      if ( v15 )
      {
        WfpFreeReassemblyContext(v15);
        *((_QWORD *)v11 + 26) = 0LL;
      }
      v16 = (_SLIST_ENTRY *)*((_QWORD *)v11 + 24);
      if ( v16 != (_SLIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer && v16 )
        IPSecDestroyInboundPacketContext(v16);
      *((_QWORD *)v11 + 24) = 0LL;
      v17 = (_QWORD *)*((_QWORD *)v11 + 14);
      while ( v17 )
      {
        v18 = v17;
        v17 = (_QWORD *)*v17;
        ExFreePoolWithTag(v18, 0);
      }
      v19 = (_QWORD *)*((_QWORD *)v11 + 16);
      while ( v19 )
      {
        v20 = v19;
        v19 = (_QWORD *)*v19;
        ExFreePoolWithTag(v20, 0);
      }
      v21 = (void *)*((_QWORD *)v11 + 12);
      if ( v21 )
        ExFreePoolWithTag(v21, 0);
      ExFreePoolWithTag(v11, 0);
    }
    else
    {
      IppDeleteFragmentGroup(v11);
    }
  }
  if ( v7 )
  {
    *(_DWORD *)(a1 + 20932) += v7;
    IppTimerProtocolTimersProcessed += v7;
  }
  return result;
}
