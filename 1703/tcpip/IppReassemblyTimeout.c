/*
 * XREFs of IppReassemblyTimeout @ 0x1C00B4FE8
 * Callers:
 *     IppTimeout @ 0x1C0048270 (IppTimeout.c)
 * Callees:
 *     TtStopTimer @ 0x1C0093A58 (TtStopTimer.c)
 *     TtFireTimerEx @ 0x1C00B55A0 (TtFireTimerEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IppDeleteFragmentGroup @ 0x1C017562C (IppDeleteFragmentGroup.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C02214D0 (IPSecDestroyInboundPacketContext.c)
 */

PVOID *__fastcall IppReassemblyTimeout(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  int v5; // eax
  _QWORD *v6; // rsi
  int v7; // r15d
  _QWORD *v8; // rdx
  PVOID **v9; // rbx
  __int64 *v10; // r14
  _RTL_DYNAMIC_HASH_TABLE *v11; // rcx
  PVOID *v12; // rax
  PVOID v13; // rbx
  PVOID *result; // rax
  PVOID *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  _SLIST_ENTRY *v18; // rcx
  _QWORD *v19; // rdi
  void *v20; // rcx
  _QWORD *v21; // rdi
  void *v22; // rcx
  void *v23; // rcx
  PVOID P; // [rsp+20h] [rbp-20h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-18h]
  _QWORD v26[2]; // [rsp+30h] [rbp-10h] BYREF

  p_P = &P;
  v3 = a1 + 20416;
  P = &P;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20416));
  v5 = TtFireTimerEx(*(_QWORD *)(v3 + 88), a2, v26);
  v6 = (_QWORD *)v26[0];
  v7 = v5;
  while ( v6 != v26 )
  {
    v8 = v6;
    v9 = (PVOID **)(v6 - 3);
    v10 = v6;
    v6 = (_QWORD *)*v6;
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v8, 0LL, 0LL);
    v11 = (_RTL_DYNAMIC_HASH_TABLE *)(v3 + 8);
    if ( *((_DWORD *)v9 + 16) != 1 )
      v11 = (_RTL_DYNAMIC_HASH_TABLE *)(v3 + 48);
    RtlRemoveEntryHashTable(v11, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v9, 0LL);
    if ( v9[3] != (PVOID *)(v9 + 3) )
      TtStopTimer(*(_QWORD *)(v3 + 88), v10);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 96));
    *(_DWORD *)(v3 + 104) -= *((_DWORD *)v9 + 18);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 96));
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9 + 6);
    if ( *((_DWORD *)v9 + 17) == 1 )
    {
      v9[7] = 0LL;
      *((_DWORD *)v9 + 17) = 2;
    }
    else
    {
      v12 = p_P;
      if ( *p_P != &P )
        __fastfail(3u);
      v9[1] = p_P;
      *v9 = &P;
      *v12 = v9;
      p_P = (PVOID *)v9;
      if ( *((_DWORD *)v9 + 16) == 1 )
        _InterlockedIncrement((volatile signed __int32 *)v9[7] + 36);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9 + 6);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v3);
  while ( 1 )
  {
    v13 = P;
    result = &P;
    if ( P == &P )
      break;
    v15 = *(PVOID **)P;
    if ( *((PVOID **)P + 1) != &P || v15[1] != P )
      __fastfail(3u);
    P = *(PVOID *)P;
    v15[1] = &P;
    if ( *((_DWORD *)v13 + 16) == 1 )
    {
      (*(void (__fastcall **)(PVOID))(a1 + 224))(v13);
      v16 = *((_QWORD *)v13 + 7);
      if ( *(int *)(v16 + 144) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v16 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v16);
      v17 = *((_QWORD *)v13 + 26);
      if ( v17 )
      {
        WfpFreeReassemblyContext(v17);
        *((_QWORD *)v13 + 26) = 0LL;
      }
      v18 = (_SLIST_ENTRY *)*((_QWORD *)v13 + 24);
      if ( v18 != (_SLIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer && v18 )
        IPSecDestroyInboundPacketContext(v18);
      *((_QWORD *)v13 + 24) = 0LL;
      v19 = (_QWORD *)*((_QWORD *)v13 + 14);
      while ( v19 )
      {
        v20 = v19;
        v19 = (_QWORD *)*v19;
        ExFreePoolWithTag(v20, 0);
      }
      v21 = (_QWORD *)*((_QWORD *)v13 + 16);
      while ( v21 )
      {
        v22 = v21;
        v21 = (_QWORD *)*v21;
        ExFreePoolWithTag(v22, 0);
      }
      v23 = (void *)*((_QWORD *)v13 + 12);
      if ( v23 )
        ExFreePoolWithTag(v23, 0);
      ExFreePoolWithTag(v13, 0);
    }
    else
    {
      IppDeleteFragmentGroup(v13);
    }
  }
  if ( v7 )
  {
    *(_DWORD *)(a1 + 20956) += v7;
    IppTimerProtocolTimersProcessed += v7;
  }
  return result;
}
