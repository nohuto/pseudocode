/*
 * XREFs of IppCommitSetAllMfeParameters @ 0x1C0173954
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C0174DEC (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C0070780 (IppDereferenceSubInterface.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00771D4 (IppGetInterfaceScopeZoneInline.c)
 *     IppGetScopeId @ 0x1C008B3B0 (IppGetScopeId.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C015C510 (IppFindInterfaceByIndexUnderLock.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C015C544 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppFindOrCreateNeighbor @ 0x1C01677A8 (IppFindOrCreateNeighbor.c)
 *     IppCreateAndInsertMfeUnderLock @ 0x1C0173D8C (IppCreateAndInsertMfeUnderLock.c)
 *     IppDereferenceMfe @ 0x1C0174078 (IppDereferenceMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C01740B0 (IppDispatchMfeQueuedPackets.c)
 *     IppFindMfeUnderLock @ 0x1C0174244 (IppFindMfeUnderLock.c)
 *     IppRemoveMfeUnderLock @ 0x1C0174CCC (IppRemoveMfeUnderLock.c)
 *     IppStartMfeTimer @ 0x1C0174EA0 (IppStartMfeTimer.c)
 */

__int64 __fastcall IppCommitSetAllMfeParameters(
        int a1,
        __int64 a2,
        int a3,
        const void *a4,
        __int64 a5,
        KIRQL NewIrql,
        int *a7,
        int a8)
{
  __int64 v10; // r13
  unsigned int v11; // ebx
  volatile signed __int32 *CompartmentById; // rax
  __int64 v13; // rsi
  int v15; // edi
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 MfeUnderLock; // rax
  __int64 v22; // rbp
  __int64 *v23; // rax
  __int64 inserted; // rdi
  int *v25; // r14
  int v26; // eax
  unsigned int *InterfaceByIndexUnderLock; // rax
  unsigned int *v28; // r15
  __int64 v29; // rax
  volatile signed __int32 *SubInterfaceByIndexUnderLock; // rax
  _LIST_ENTRY *v31; // r15
  int InterfaceScopeZoneInline; // eax
  __int64 v33; // r10
  int v34; // r9d
  _LIST_ENTRY **Neighbor; // r13
  _DWORD *PoolWithTag; // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  _DWORD *v39; // r15
  _QWORD *v40; // rcx
  int v41; // eax
  __int64 v42; // [rsp+28h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v42 = 0LL;
  v10 = 0LL;
  v11 = 0;
  CompartmentById = IppFindCompartmentById(a2, a3);
  v13 = (__int64)CompartmentById;
  if ( !CompartmentById )
    return 3221225485LL;
  v15 = a1 - 2;
  if ( !v15 )
  {
    RtlAcquireReadLock(CompartmentById + 36, &NewIrql);
    v20 = *(_QWORD *)(v13 + 712);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v20 + 16), &LockHandle);
    while ( *(_DWORD *)(v20 + 24) )
      ;
    MfeUnderLock = IppFindMfeUnderLock(v13, a4, a5);
    v22 = MfeUnderLock;
    if ( MfeUnderLock )
    {
      v23 = (__int64 *)(MfeUnderLock + 120);
      v42 = *v23;
      *v23 = 0LL;
      v23[1] = (__int64)v23;
      IppRemoveMfeUnderLock(v22);
    }
    inserted = IppCreateAndInsertMfeUnderLock(v13, a4, a5);
    IppDereferenceCompartment((PVOID)v13);
    if ( !inserted )
    {
      v11 = -1073741670;
LABEL_43:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 152));
      KeLowerIrql(NewIrql);
      IppDispatchMfeQueuedPackets(v10, v42);
      if ( inserted )
        IppDereferenceMfe(inserted);
      if ( !v22 )
        return v11;
      v19 = v22;
      goto LABEL_47;
    }
    v25 = a7;
    v26 = a7[1];
    if ( v26 != -1 )
    {
      *(_DWORD *)(inserted + 88) = v26;
      IppStartMfeTimer(inserted);
    }
    if ( v25[2] )
    {
      InterfaceByIndexUnderLock = (unsigned int *)IppFindInterfaceByIndexUnderLock(v13, *v25);
      v28 = InterfaceByIndexUnderLock;
      if ( !InterfaceByIndexUnderLock )
      {
LABEL_39:
        v11 = -1073741811;
LABEL_40:
        IppRemoveMfeUnderLock(inserted);
        goto LABEL_43;
      }
      *(_DWORD *)(inserted + 40) = InterfaceByIndexUnderLock[2];
      *(_DWORD *)(inserted + 56) = IppGetScopeId(InterfaceByIndexUnderLock, (__int64)a4);
      IppDereferenceInterface(v28);
      v29 = 0LL;
      a8 = 0;
      if ( v25[2] )
      {
        while ( 1 )
        {
          SubInterfaceByIndexUnderLock = IppFindSubInterfaceByIndexUnderLock(v13, v25[2 * v29 + 3], v25[2 * v29 + 4]);
          v31 = (_LIST_ENTRY *)SubInterfaceByIndexUnderLock;
          if ( !SubInterfaceByIndexUnderLock )
            break;
          InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(
                                       *((unsigned int **)SubInterfaceByIndexUnderLock + 1),
                                       *(_DWORD *)(inserted + 56) >> 28);
          if ( (v34 & 0xFFFFFFF) != InterfaceScopeZoneInline )
          {
            v11 = -1073741811;
            IppDereferenceSubInterface(v31);
            goto LABEL_37;
          }
          Neighbor = IppFindOrCreateNeighbor(v33, v31, a4, 3u);
          IppDereferenceSubInterface(v31);
          if ( !Neighbor )
          {
            v11 = -1073741670;
LABEL_37:
            v10 = 0LL;
            goto LABEL_40;
          }
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x666D5049u);
          v39 = PoolWithTag;
          if ( !PoolWithTag )
          {
            if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
              Template_z(v37, &TCPIP_MEMORY_FAILURES, v38, L"Mfe Next Hop (IPNG)");
            v11 = -1073741670;
            IppDereferenceNeighbor((__int64)Neighbor);
            goto LABEL_37;
          }
          memset(PoolWithTag, 0, 0x20uLL);
          v39[6] = 0;
          *((_QWORD *)v39 + 2) = Neighbor;
          v40 = *(_QWORD **)(inserted + 104);
          if ( *v40 != inserted + 96 )
            __fastfail(3u);
          *(_QWORD *)v39 = inserted + 96;
          *((_QWORD *)v39 + 1) = v40;
          *v40 = v39;
          *(_QWORD *)(inserted + 104) = v39;
          v41 = a8;
          ++*(_DWORD *)(inserted + 92);
          v29 = (unsigned int)(v41 + 1);
          a8 = v29;
          if ( (unsigned int)v29 >= v25[2] )
            goto LABEL_42;
        }
        v10 = 0LL;
        goto LABEL_39;
      }
    }
    else
    {
      *(_DWORD *)(inserted + 60) = 2;
      *(_DWORD *)(inserted + 92) = 0;
      *(_QWORD *)(inserted + 104) = inserted + 96;
      *(_QWORD *)(inserted + 96) = inserted + 96;
    }
LABEL_42:
    v10 = inserted;
    goto LABEL_43;
  }
  if ( v15 != 1 )
    return 3221225485LL;
  v16 = *((_QWORD *)CompartmentById + 89);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v16 + 16), &LockHandle);
  while ( *(_DWORD *)(v16 + 24) )
    ;
  v17 = IppFindMfeUnderLock(v13, a4, a5);
  v18 = v17;
  if ( v17 )
    IppRemoveMfeUnderLock(v17);
  else
    v11 = -1073741275;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v18 )
  {
    v19 = v18;
LABEL_47:
    IppDereferenceMfe(v19);
  }
  return v11;
}
