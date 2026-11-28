/*
 * XREFs of RawCreateEndpoint @ 0x1C0092C98
 * Callers:
 *     RawTlProviderEndpoint @ 0x1C0092C60 (RawTlProviderEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0137F58 (RawCreateAndActivateEndpoint.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     RawCloseEndpoint @ 0x1C0081274 (RawCloseEndpoint.c)
 *     InetInitializeSs @ 0x1C00879FC (InetInitializeSs.c)
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C0092EE0 (RawCreateEndpointWorkQueueRoutine.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0093064 (_InetFindAndReferenceCompartmentAf.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetGetClientProcess @ 0x1C011D0A4 (InetGetClientProcess.c)
 *     WPP_SF_hDD @ 0x1C0138688 (WPP_SF_hDD.c)
 *     WPP_SF_hDDD @ 0x1C01386E8 (WPP_SF_hDDD.c)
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
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rcx
  struct _KPROCESS *ClientProcess; // rdx
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v16; // bl
  PVOID PoolWithTag; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int ProcessObjectCompartmentId; // eax
  unsigned int v22; // edi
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

  v12 = InetFindAndReferenceAf((__int64)RawInetTransport, a4);
  if ( v12 )
  {
    AccessStatus = ObLogSecurityDescriptor(&RawSocketSecurityDescriptor, &SecurityDescriptor, 1LL);
    if ( AccessStatus < 0 )
    {
      InetDereferenceAf(v12);
      return 3221225506LL;
    }
    if ( Process )
      ClientProcess = Process;
    else
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v13);
    SeCaptureSubjectContextEx(0LL, ClientProcess, &SubjectContext);
    SeLockSubjectContext(&SubjectContext);
    GenericMapping = IoGetFileObjectGenericMapping();
    v16 = SeAccessCheck(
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
    if ( !v16 )
    {
      InetDereferenceAf(v12);
      return (unsigned int)AccessStatus;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x108uLL, 0x45776152u);
    v18 = (__int64)PoolWithTag;
    if ( !PoolWithTag )
    {
      InetDereferenceAf(v12);
      return 3221225495LL;
    }
    memset(PoolWithTag, 0, 0x108uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v18);
    *(_DWORD *)(v18 + 8) = 0;
    KeInitializeSemaphore((PRKSEMAPHORE)(v18 + 224), 1, 1);
    *(_DWORD *)(v18 + 16) = 1;
    *(_QWORD *)(v18 + 56) = v12;
    *(_QWORD *)(v18 + 48) = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    *(_DWORD *)(v18 + 64) = a5;
    *(_QWORD *)(v18 + 40) = v18 + 32;
    *(_QWORD *)(v18 + 32) = v18 + 32;
    if ( Process )
      *(_QWORD *)(v18 + 72) = Process;
    else
      *(_QWORD *)(v18 + 72) = InetGetClientProcess(v19);
    ObfReferenceObject(*(PVOID *)(v18 + 72));
    *(_QWORD *)(v18 + 80) = Object;
    if ( Object )
      ObfReferenceObject(Object);
    CurrentThread = *(struct _KTHREAD **)(v18 + 80);
    if ( !CurrentThread )
    {
      if ( (unsigned int)KeIsExecutingDpc(0LL) )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v18 + 72));
LABEL_13:
        v22 = ProcessObjectCompartmentId;
        v23 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v18 + 56), ProcessObjectCompartmentId);
        *(_QWORD *)(v18 + 96) = v23;
        if ( v23 )
        {
          *(_DWORD *)(v18 + 24) |= 0x20u;
          InetInitializeSs(v18 + 168, 0LL, 0LL);
          *(_QWORD *)(v18 + 152) = a2;
          *(_QWORD *)(v18 + 160) = a3;
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&RawCreateEndpointWorkQueue, v18 + 144);
          }
          else
          {
            *(_QWORD *)(v18 + 144) = 0LL;
            RawCreateEndpointWorkQueueRoutine();
          }
          return 259LL;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v18 + 72));
            WPP_SF_hDDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v30,
              v31,
              *(unsigned __int16 *)(*(_QWORD *)(v18 + 56) + 24LL),
              *(_DWORD *)(v18 + 64),
              ProcessId,
              v22);
          }
          RawCloseEndpoint(v18, 0LL);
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
    v25 = (struct _KPROCESS *)InetGetClientProcess(v11);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v26 = (unsigned int)PsGetProcessId(v25);
    WPP_SF_hDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v27, v28, a4, a5, v26);
  }
  return 3221266451LL;
}
