/*
 * XREFs of NtfsPostRepairRequest @ 0x1C0048134
 * Callers:
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C01E4674 (NtfsPostAsyncRepairRequest.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C0009848 (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     NtfsFreeRepairItem @ 0x1C004771C (NtfsFreeRepairItem.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C0048B38 (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C0048B74 (NtfsRepairIsTopLevelRequest.c)
 */

__int64 __fastcall NtfsPostRepairRequest(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r15d
  unsigned __int64 v3; // rdi
  NTSTATUS v6; // r12d
  bool v7; // r14
  __int64 StartContext; // rbp
  PIRP TopLevelIrp; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  PIRP v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  KIRQL v17; // al
  int v18; // ebx
  int v19; // eax
  int ActivityIdIrp; // eax
  __int64 v21; // rcx
  __int128 *ActivityIdThread; // rax
  __int128 v23; // xmm0
  unsigned __int64 *v24; // rdx
  __int64 v25; // rcx
  char v26; // al
  int v27; // eax
  _OWORD *v28; // rax
  __int64 TopLevelIrpContext; // rbp
  __int64 v30; // rbx
  unsigned __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rdi
  __int64 v34; // rcx
  PCLIENT_ID ClientId; // [rsp+20h] [rbp-88h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-68h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+8h]
  int v39; // [rsp+C0h] [rbp+18h]
  HANDLE ThreadHandle; // [rsp+C8h] [rbp+20h] BYREF

  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 344) & 0xFFFFFFFFFFFFFFFCuLL;
  LOBYTE(v39) = 0;
  v6 = 0;
  v7 = 1;
  if ( v2 == -1073741774 )
    *(_DWORD *)(v3 + 16) |= 4u;
  StartContext = *(_QWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 16) = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( !(unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
  {
    v7 = 0;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 8LL) & 0x100000) != 0
      && *(_BYTE *)TopLevelIrp
      && (!*((_BYTE *)TopLevelIrp + 1)
       || (v11 = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL), (*(_DWORD *)(v11 + 4) & 0x200) == 0)
       || (*(_DWORD *)(v11 + 8) & 0x100000) != 0) )
    {
      *(_DWORD *)(v3 + 16) |= 2u;
      *(_DWORD *)(v3 + 20) = 1;
    }
    else
    {
      v12 = IoGetTopLevelIrp();
      if ( a1 == *(_QWORD *)(a1 + 104) )
      {
        if ( !*((_BYTE *)v12 + 1)
          || (v13 = *(_QWORD *)(*((_QWORD *)v12 + 3) + 32LL), (*(_DWORD *)(v13 + 4) & 0x200) == 0)
          || *(_QWORD *)(v13 + 104) == a1 )
        {
          if ( (*(_BYTE *)(a1 + 344) & 1) != 0 )
            goto LABEL_72;
        }
      }
    }
LABEL_22:
    LOBYTE(v15) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5576));
    NewIrql = v15;
    v16 = *(_DWORD *)(StartContext + 5604);
    if ( (v16 & 1) != 0 )
    {
      if ( (v16 & 0x400) == 0 )
        goto LABEL_31;
      v6 = -1073741823;
    }
    else
    {
      if ( (v16 & 4) != 0 )
      {
        v18 = 20;
        while ( 1 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5576), v15);
          KeDelayExecutionThread(0, 0, &NtfsShortDelay);
          LOBYTE(v15) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5576));
          NewIrql = v15;
          v19 = *(_DWORD *)(StartContext + 5604);
          if ( (v19 & 1) != 0 )
            goto LABEL_31;
          if ( (v19 & 4) == 0 )
          {
            v6 = -1073741823;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3016107LL);
            goto LABEL_39;
          }
          if ( !--v18 )
            goto LABEL_31;
        }
      }
      *(_DWORD *)(StartContext + 5604) = v16 | 4;
      KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5576), v15);
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = 0LL;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 512;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v6 = PsCreateSystemThread(
             &ThreadHandle,
             0x1FFFFFu,
             &ObjectAttributes,
             0LL,
             0LL,
             NtfsProcessRepairQueue,
             (PVOID)StartContext);
      if ( v6 < 0 )
      {
        v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5576));
        *(_DWORD *)(StartContext + 5604) &= ~4u;
        NewIrql = v17;
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(StartContext + 252));
        ZwClose(ThreadHandle);
        NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5576));
        *(_DWORD *)(StartContext + 5604) = *(_DWORD *)(StartContext + 5604) & 0xFFFFFFFA | 1;
      }
    }
LABEL_39:
    if ( v6 < 0 )
    {
LABEL_54:
      KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5576), NewIrql);
      if ( v6 < 0 )
      {
        v34 = *(_QWORD *)(a1 + 344);
        if ( v34 && (v34 & 3) == 0 )
        {
          NtfsFreeRepairItem((_QWORD *)v3);
          *(_QWORD *)(a1 + 344) = 0LL;
        }
        return v2;
      }
      KeSetEvent((PRKEVENT)(StartContext + 5608), 0, 0);
      goto LABEL_56;
    }
LABEL_31:
    if ( a2 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(a2, v3 + 184);
      v21 = 0LL;
      if ( ActivityIdIrp >= 0 )
        v21 = v3 + 184;
      *(_QWORD *)(v3 + 176) = v21;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v15, v14);
      v21 = (__int64)ActivityIdThread;
      if ( ActivityIdThread )
      {
        v23 = *ActivityIdThread;
        *(_QWORD *)(v3 + 176) = v3 + 184;
        *(_OWORD *)(v3 + 184) = v23;
      }
      else
      {
        *(_QWORD *)(v3 + 176) = 0LL;
      }
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(ClientId) = 8;
      McTemplateK0pq(v21, &WORKITEM_QUEUE, *(const GUID **)(v3 + 176), v3, ClientId);
    }
    v24 = *(unsigned __int64 **)(StartContext + 5592);
    if ( *v24 != StartContext + 5584 )
      __fastfail(3u);
    *(_QWORD *)v3 = StartContext + 5584;
    *(_QWORD *)(v3 + 8) = v24;
    *v24 = v3;
    *(_QWORD *)(StartContext + 5592) = v3;
    ++*(_DWORD *)(StartContext + 5600);
    if ( v7 )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 72LL);
      *(_QWORD *)(v3 + 48) = v25;
      if ( !NtfsSetCancelRoutine(v25, (__int64)NtfsCancelRepairRequest, v3, 0) )
      {
        *(_DWORD *)(v3 + 16) &= ~1u;
        v7 = 0;
        v26 = NtfsStatusDebugFlags;
        *(_QWORD *)(v3 + 48) = 0LL;
        if ( v26 )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 3016186LL);
        v2 = -1073741536;
        _InterlockedIncrement((_DWORD *)&xmmword_1C0083820 + 3);
      }
    }
    v39 = *(_DWORD *)(v3 + 16);
    goto LABEL_54;
  }
  v10 = *(_QWORD *)(a1 + 344);
  if ( v10 && (v10 & 3) == 0 )
  {
    if ( a2 )
    {
      *(_DWORD *)(v3 + 16) |= 1u;
      *(_DWORD *)(v3 + 20) = 0;
    }
    else
    {
      v7 = 0;
    }
    goto LABEL_22;
  }
  if ( (v10 & 2) == 0 )
  {
LABEL_72:
    TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
    v30 = *(_QWORD *)(TopLevelIrpContext + 344);
    if ( (v30 & 2) != 0 )
    {
      v31 = v30 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v31 + 20), 0, 1) )
        NtfsFreeRepairItem((_QWORD *)v31);
      *(_QWORD *)(TopLevelIrpContext + 344) = v31 | 1;
    }
    v32 = *(_QWORD *)(a1 + 344);
    if ( v32 && (v32 & 3) == 0 )
    {
      v33 = v3 | 1;
      *(_QWORD *)(a1 + 344) = 0LL;
      if ( (v39 & 2) != 0 && !(unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        v33 |= 2uLL;
      *(_QWORD *)(TopLevelIrpContext + 344) = v33;
    }
    return v2;
  }
  v7 = a2 != 0LL;
LABEL_56:
  if ( !v7 )
    goto LABEL_72;
  KeWaitForSingleObject((PVOID)(v3 + 24), Executive, 0, 0, 0LL);
  v27 = *(_DWORD *)(v3 + 16);
  if ( (v27 & 0x10) == 0 )
  {
    if ( (v27 & 0x800) != 0 )
    {
      if ( *(_DWORD *)(a2[23] + 8LL) )
      {
        v28 = (_OWORD *)a2[3];
        *v28 = *(_OWORD *)(v3 + 112);
        v28[1] = *(_OWORD *)(v3 + 128);
        a2[7] = 32LL;
      }
      v2 = 0;
    }
    else
    {
      v2 = -1073741608;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 3016304LL);
    }
    *(_QWORD *)(a1 + 344) = 0LL;
    while ( *(_DWORD *)(v3 + 20) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    goto LABEL_71;
  }
  _InterlockedIncrement((_DWORD *)&xmmword_1C0083830 + 1);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 3016240LL);
  v2 = -1073741536;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 20), 0, 1) )
LABEL_71:
    NtfsFreeRepairItem((_QWORD *)v3);
  return v2;
}
