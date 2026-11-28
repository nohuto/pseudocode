/*
 * XREFs of RawCreateEndpoint @ 0x1C00A9B8C
 * Callers:
 *     RawTlProviderEndpoint @ 0x1C00A9B50 (RawTlProviderEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C01367B0 (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     InetInitializeSs @ 0x1C00477B8 (InetInitializeSs.c)
 *     InetFindAndReferenceAf @ 0x1C0076AA0 (InetFindAndReferenceAf.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0079500 (_InetFindAndReferenceCompartmentAf.c)
 *     RawCloseEndpoint @ 0x1C007E68C (RawCloseEndpoint.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C00A9DF0 (RawCreateEndpointWorkQueueRoutine.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetGetClientProcess @ 0x1C011B7E8 (InetGetClientProcess.c)
 *     WPP_SF_hDD @ 0x1C0136F24 (WPP_SF_hDD.c)
 *     WPP_SF_hDDD @ 0x1C0136F8C (WPP_SF_hDDD.c)
 */

__int64 __fastcall RawCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        PEPROCESS Process,
        PVOID Object)
{
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rcx
  struct _KPROCESS *ClientProcess; // rdx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v15; // r12
  PVOID PoolWithTag; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  int v19; // eax
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  int v22; // edi
  __int64 v23; // rax
  struct _KPROCESS *v25; // rax
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned int ProcessId; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-30h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp-2Ch] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-28h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+60h] [rbp-20h] BYREF

  v11 = InetFindAndReferenceAf((__int64)RawInetTransport, a4);
  if ( v11 )
  {
    AccessStatus = ObLogSecurityDescriptor(&RawSocketSecurityDescriptor, &SecurityDescriptor, 1LL);
    if ( AccessStatus < 0 )
    {
      InetDereferenceAf(v11);
      return 3221225506LL;
    }
    if ( Process )
      ClientProcess = Process;
    else
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v12);
    SeCaptureSubjectContextEx(0LL, ClientProcess, &SubjectContext);
    SeLockSubjectContext(&SubjectContext);
    GenericMapping = IoGetFileObjectGenericMapping();
    v15 = SeAccessCheck(
            SecurityDescriptor,
            &SubjectContext,
            1u,
            2u,
            0,
            0LL,
            GenericMapping,
            1,
            &GrantedAccess,
            &AccessStatus);
    SeUnlockSubjectContext(&SubjectContext);
    SeReleaseSubjectContext(&SubjectContext);
    ObDereferenceSecurityDescriptor(SecurityDescriptor, 1LL);
    if ( !v15 && a5 != 1 && a5 != 58 )
    {
      InetDereferenceAf(v11);
      return (unsigned int)AccessStatus;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x108uLL, 0x45776152u);
    v17 = (__int64)PoolWithTag;
    if ( !PoolWithTag )
    {
      InetDereferenceAf(v11);
      return 3221225495LL;
    }
    memset(PoolWithTag, 0, 0x108uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v17);
    *(_DWORD *)(v17 + 8) = 0;
    KeInitializeSemaphore((PRKSEMAPHORE)(v17 + 224), 1, 1);
    *(_DWORD *)(v17 + 16) = 1;
    *(_QWORD *)(v17 + 56) = v11;
    *(_QWORD *)(v17 + 48) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    v19 = (*(_DWORD *)(v17 + 24) ^ (v15 << 12)) & 0x1000;
    *(_DWORD *)(v17 + 64) = a5;
    *(_DWORD *)(v17 + 24) ^= v19;
    *(_QWORD *)(v17 + 40) = v17 + 32;
    *(_QWORD *)(v17 + 32) = v17 + 32;
    if ( Process )
      *(_QWORD *)(v17 + 72) = Process;
    else
      *(_QWORD *)(v17 + 72) = InetGetClientProcess(v18);
    ObfReferenceObject(*(PVOID *)(v17 + 72));
    *(_QWORD *)(v17 + 80) = Object;
    if ( Object )
      ObfReferenceObject(Object);
    CurrentThread = *(struct _KTHREAD **)(v17 + 80);
    if ( !CurrentThread )
    {
      if ( (unsigned int)KeIsExecutingDpc(0LL) )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v17 + 72));
LABEL_13:
        v22 = ProcessObjectCompartmentId;
        v23 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v17 + 56), ProcessObjectCompartmentId);
        *(_QWORD *)(v17 + 96) = v23;
        if ( v23 )
        {
          *(_DWORD *)(v17 + 24) |= 0x20u;
          InetInitializeSs((_QWORD *)(v17 + 168), 0LL, 0LL);
          *(_QWORD *)(v17 + 152) = a2;
          *(_QWORD *)(v17 + 160) = a3;
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&RawCreateEndpointWorkQueue, v17 + 144);
          }
          else
          {
            *(_QWORD *)(v17 + 144) = 0LL;
            RawCreateEndpointWorkQueueRoutine();
          }
          return 259LL;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v17 + 72));
            WPP_SF_hDDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v30,
              v31,
              *(unsigned __int16 *)(*(_QWORD *)(v17 + 56) + 24LL),
              *(_DWORD *)(v17 + 64),
              ProcessId,
              v22);
          }
          RawCloseEndpoint(v17, 0LL);
          return 3221225732LL;
        }
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_13;
  }
  v25 = Process;
  if ( !Process )
    v25 = (struct _KPROCESS *)InetGetClientProcess(v10);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v26 = (unsigned int)PsGetProcessId(v25);
    WPP_SF_hDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v27, v28, a4, a5, v26);
  }
  return 3221266451LL;
}
