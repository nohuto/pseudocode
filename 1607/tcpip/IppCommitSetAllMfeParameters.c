/*
 * XREFs of IppCommitSetAllMfeParameters @ 0x1C016DFE4
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C016F404 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C001C51C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C0021DD0 (IppFindInterfaceByIndexUnderLock.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppGetScopeId @ 0x1C005D3EC (IppGetScopeId.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C01590D8 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppFindOrCreateNeighbor @ 0x1C016280C (IppFindOrCreateNeighbor.c)
 *     IppCreateAndInsertMfeUnderLock @ 0x1C016E404 (IppCreateAndInsertMfeUnderLock.c)
 *     IppDereferenceMfe @ 0x1C016E6D8 (IppDereferenceMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C016E70C (IppDispatchMfeQueuedPackets.c)
 *     IppFindMfeUnderLock @ 0x1C016E88C (IppFindMfeUnderLock.c)
 *     IppRemoveMfeUnderLock @ 0x1C016F2F4 (IppRemoveMfeUnderLock.c)
 *     IppStartMfeTimer @ 0x1C016F4B4 (IppStartMfeTimer.c)
 */

__int64 __fastcall IppCommitSetAllMfeParameters(
        int a1,
        __int64 a2,
        unsigned int a3,
        const void *a4,
        __int64 a5,
        KIRQL NewIrql,
        int *a7,
        int a8)
{
  __int64 v10; // r15
  unsigned int v11; // ebx
  __int64 CompartmentById; // rax
  __int64 v13; // rsi
  int v15; // edi
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 MfeUnderLock; // rax
  __int64 v20; // r13
  __int64 *v21; // rax
  __int64 inserted; // rdi
  int *v23; // r14
  int v24; // eax
  volatile signed __int32 *InterfaceByIndexUnderLock; // rax
  volatile signed __int32 *v26; // rbp
  __int64 v27; // rax
  volatile signed __int32 *SubInterfaceByIndexUnderLock; // rax
  _LIST_ENTRY *v29; // rbp
  int InterfaceScopeZoneInline; // eax
  __int64 v31; // r10
  int v32; // r9d
  _DWORD *PoolWithTag; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  _DWORD *v36; // r15
  _QWORD *v37; // rcx
  int v38; // eax
  __int64 v39; // [rsp+28h] [rbp-50h]
  _LIST_ENTRY **Neighbor; // [rsp+30h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF

  v39 = 0LL;
  v10 = 0LL;
  v11 = 0;
  CompartmentById = IppFindCompartmentById(a2, a3);
  v13 = CompartmentById;
  if ( !CompartmentById )
    return 3221225485LL;
  v15 = a1 - 2;
  if ( !v15 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(CompartmentById + 144), &NewIrql);
    RtlAcquireWriteLock(*(_QWORD *)(v13 + 712) + 16LL, &LockHandle);
    MfeUnderLock = IppFindMfeUnderLock(v13, a4, a5);
    v20 = MfeUnderLock;
    if ( MfeUnderLock )
    {
      v21 = (__int64 *)(MfeUnderLock + 120);
      v39 = *v21;
      *v21 = 0LL;
      v21[1] = (__int64)v21;
      IppRemoveMfeUnderLock(v20);
    }
    inserted = IppCreateAndInsertMfeUnderLock(v13, a4, a5);
    IppDereferenceCompartment((PVOID)v13);
    if ( !inserted )
    {
      v11 = -1073741670;
LABEL_39:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 152));
      KeLowerIrql(NewIrql);
      IppDispatchMfeQueuedPackets(v10, v39);
      if ( inserted )
        IppDereferenceMfe(inserted);
      if ( !v20 )
        return v11;
      v18 = v20;
      goto LABEL_43;
    }
    v23 = a7;
    v24 = a7[1];
    if ( v24 != -1 )
    {
      *(_DWORD *)(inserted + 88) = v24;
      IppStartMfeTimer(inserted);
    }
    if ( v23[2] )
    {
      InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock(v13, *v23);
      v26 = InterfaceByIndexUnderLock;
      if ( !InterfaceByIndexUnderLock )
      {
LABEL_35:
        v11 = -1073741811;
LABEL_36:
        IppRemoveMfeUnderLock(inserted);
        goto LABEL_39;
      }
      *(_DWORD *)(inserted + 40) = *((_DWORD *)InterfaceByIndexUnderLock + 2);
      *(_DWORD *)(inserted + 56) = IppGetScopeId(InterfaceByIndexUnderLock, (__int64)a4);
      IppDereferenceInterface((PVOID)v26);
      v27 = 0LL;
      a8 = 0;
      if ( v23[2] )
      {
        while ( 1 )
        {
          SubInterfaceByIndexUnderLock = IppFindSubInterfaceByIndexUnderLock(v13, v23[2 * v27 + 3], v23[2 * v27 + 4]);
          v29 = (_LIST_ENTRY *)SubInterfaceByIndexUnderLock;
          if ( !SubInterfaceByIndexUnderLock )
            break;
          InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(
                                       *((unsigned int **)SubInterfaceByIndexUnderLock + 1),
                                       *(_DWORD *)(inserted + 56) >> 28);
          if ( (v32 & 0xFFFFFFF) != InterfaceScopeZoneInline )
          {
            v11 = -1073741811;
            IppDereferenceSubInterface(v29);
            goto LABEL_33;
          }
          Neighbor = IppFindOrCreateNeighbor(v31, v29, a4, 3u);
          IppDereferenceSubInterface(v29);
          if ( !Neighbor )
          {
            v11 = -1073741670;
LABEL_33:
            v10 = 0LL;
            goto LABEL_36;
          }
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x666D5049u);
          v36 = PoolWithTag;
          if ( !PoolWithTag )
          {
            if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
              Template_z(v34, &TCPIP_MEMORY_FAILURES, v35, L"Mfe Next Hop (IPNG)");
            v11 = -1073741670;
            IppDereferenceNeighbor((__int64)Neighbor);
            goto LABEL_33;
          }
          memset(PoolWithTag, 0, 0x20uLL);
          v36[6] = 0;
          *((_QWORD *)v36 + 2) = Neighbor;
          v37 = *(_QWORD **)(inserted + 104);
          if ( *v37 != inserted + 96 )
            __fastfail(3u);
          *(_QWORD *)v36 = inserted + 96;
          *((_QWORD *)v36 + 1) = v37;
          *v37 = v36;
          *(_QWORD *)(inserted + 104) = v36;
          v38 = a8;
          ++*(_DWORD *)(inserted + 92);
          v27 = (unsigned int)(v38 + 1);
          a8 = v27;
          if ( (unsigned int)v27 >= v23[2] )
            goto LABEL_38;
        }
        v10 = 0LL;
        goto LABEL_35;
      }
    }
    else
    {
      *(_DWORD *)(inserted + 60) = 2;
      *(_DWORD *)(inserted + 92) = 0;
      *(_QWORD *)(inserted + 104) = inserted + 96;
      *(_QWORD *)(inserted + 96) = inserted + 96;
    }
LABEL_38:
    v10 = inserted;
    goto LABEL_39;
  }
  if ( v15 != 1 )
    return 3221225485LL;
  RtlAcquireWriteLock(*(_QWORD *)(CompartmentById + 712) + 16LL, &LockHandle);
  v16 = IppFindMfeUnderLock(v13, a4, a5);
  v17 = v16;
  if ( v16 )
    IppRemoveMfeUnderLock(v16);
  else
    v11 = -1073741275;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v17 )
  {
    v18 = v17;
LABEL_43:
    IppDereferenceMfe(v18);
  }
  return v11;
}
