/*
 * XREFs of NtfsPostRepairRequest @ 0x1C0044700
 * Callers:
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C01D2878 (NtfsPostAsyncRepairRequest.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01D663C (NtfsProcessRepairVerbIndexEntry.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C0007D08 (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     NtfsFreeRepairItem @ 0x1C0043D4C (NtfsFreeRepairItem.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C0045118 (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelNtfs @ 0x1C0045154 (NtfsRepairIsTopLevelNtfs.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C004519C (NtfsRepairIsTopLevelRequest.c)
 */

__int64 __fastcall NtfsPostRepairRequest(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r14d
  unsigned __int64 v3; // rdi
  bool v4; // r12
  bool v7; // bl
  __int64 StartContext; // rbp
  PIRP TopLevelIrp; // r15
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  NTSTATUS v14; // r15d
  KIRQL v15; // al
  int i; // ebx
  int v17; // eax
  int ActivityIdIrp; // eax
  __int64 v19; // rcx
  __int128 *ActivityIdThread; // rax
  __int128 v21; // xmm0
  unsigned __int64 *v22; // rdx
  __int64 v23; // rcx
  char v24; // al
  int v25; // eax
  _OWORD *v26; // rax
  __int64 v27; // rax
  __int64 TopLevelIrpContext; // rbp
  __int64 v29; // rbx
  unsigned __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rdi
  PCLIENT_ID ClientId; // [rsp+20h] [rbp-88h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-68h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+8h]
  HANDLE ThreadHandle; // [rsp+C0h] [rbp+18h] BYREF
  int v38; // [rsp+C8h] [rbp+20h]

  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 344) & 0xFFFFFFFFFFFFFFFCuLL;
  LODWORD(ThreadHandle) = 0;
  v4 = 1;
  v38 = 0;
  v7 = 1;
  if ( v2 == -1073741774 )
    *(_DWORD *)(v3 + 16) |= 4u;
  StartContext = *(_QWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 16) = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( !(unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 8LL) & 0x100000) == 0
      || !*(_BYTE *)TopLevelIrp
      || *((_BYTE *)TopLevelIrp + 1)
      && (v11 = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL), (*(_DWORD *)(v11 + 4) & 0x200) != 0)
      && (*(_DWORD *)(v11 + 8) & 0x100000) == 0 )
    {
      if ( (unsigned __int8)NtfsRepairIsTopLevelNtfs(a1, 0LL) )
        v7 = (*(_BYTE *)(a1 + 344) & 1) == 0;
      v4 = 0;
      if ( !v7 )
        goto LABEL_74;
LABEL_20:
      LOBYTE(v12) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5640));
      NewIrql = v12;
      v13 = *(_DWORD *)(StartContext + 5668);
      if ( (v13 & 1) != 0 )
      {
        if ( (v13 & 0x400) != 0 )
        {
          v14 = -1073741823;
          goto LABEL_38;
        }
      }
      else
      {
        if ( (v13 & 4) == 0 )
        {
          *(_DWORD *)(StartContext + 5668) = v13 | 4;
          KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5640), v12);
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = 512;
          ObjectAttributes.ObjectName = 0LL;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v14 = PsCreateSystemThread(
                  &ThreadHandle,
                  0x1FFFFFu,
                  &ObjectAttributes,
                  0LL,
                  0LL,
                  NtfsProcessRepairQueue,
                  (PVOID)StartContext);
          if ( v14 < 0 )
          {
            v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5640));
            *(_DWORD *)(StartContext + 5668) &= ~4u;
            NewIrql = v15;
          }
          else
          {
            _InterlockedIncrement((volatile signed __int32 *)(StartContext + 252));
            ZwClose(ThreadHandle);
            NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5640));
            *(_DWORD *)(StartContext + 5668) = *(_DWORD *)(StartContext + 5668) & 0xFFFFFFFA | 1;
          }
LABEL_38:
          if ( v14 < 0 )
          {
LABEL_53:
            KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5640), NewIrql);
            if ( v14 < 0 )
            {
              v27 = *(_QWORD *)(a1 + 344);
              if ( v27 && (v27 & 3) == 0 )
              {
                NtfsFreeRepairItem((_QWORD *)v3);
                *(_QWORD *)(a1 + 344) = 0LL;
              }
              return v2;
            }
            KeSetEvent((PRKEVENT)(StartContext + 5672), 0, 0);
            goto LABEL_55;
          }
LABEL_30:
          if ( a2 )
          {
            ActivityIdIrp = IoGetActivityIdIrp(a2, v3 + 184);
            v19 = 0LL;
            if ( ActivityIdIrp >= 0 )
              v19 = v3 + 184;
            *(_QWORD *)(v3 + 176) = v19;
          }
          else
          {
            ActivityIdThread = (__int128 *)IoGetActivityIdThread(v12);
            v19 = (__int64)ActivityIdThread;
            if ( ActivityIdThread )
            {
              v21 = *ActivityIdThread;
              *(_QWORD *)(v3 + 176) = v3 + 184;
              *(_OWORD *)(v3 + 184) = v21;
            }
            else
            {
              *(_QWORD *)(v3 + 176) = 0LL;
            }
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
          {
            LODWORD(ClientId) = 8;
            Template_pq(v19, &WORKITEM_QUEUE, *(const GUID **)(v3 + 176), v3, ClientId);
          }
          v22 = *(unsigned __int64 **)(StartContext + 5656);
          if ( *v22 != StartContext + 5648 )
            __fastfail(3u);
          *(_QWORD *)v3 = StartContext + 5648;
          *(_QWORD *)(v3 + 8) = v22;
          *v22 = v3;
          *(_QWORD *)(StartContext + 5656) = v3;
          ++*(_DWORD *)(StartContext + 5664);
          if ( v4 )
          {
            v23 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 72LL);
            *(_QWORD *)(v3 + 48) = v23;
            if ( !NtfsSetCancelRoutine(v23, (__int64)NtfsCancelRepairRequest, v3, 0) )
            {
              *(_DWORD *)(v3 + 16) &= ~1u;
              v4 = 0;
              v24 = NtfsStatusDebugFlags;
              *(_QWORD *)(v3 + 48) = 0LL;
              if ( v24 )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 3016186LL);
              v2 = -1073741536;
              _InterlockedIncrement((_DWORD *)&xmmword_1C007E7C0 + 3);
            }
          }
          v38 = *(_DWORD *)(v3 + 16);
          goto LABEL_53;
        }
        for ( i = 20; i; --i )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5640), v12);
          KeDelayExecutionThread(0, 0, &NtfsShortDelay);
          LOBYTE(v12) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5640));
          NewIrql = v12;
          v17 = *(_DWORD *)(StartContext + 5668);
          if ( (v17 & 1) != 0 )
            break;
          if ( (v17 & 4) == 0 )
          {
            v14 = -1073741823;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 3016107LL);
            goto LABEL_38;
          }
        }
      }
      v14 = (int)ThreadHandle;
      goto LABEL_30;
    }
    *(_DWORD *)(v3 + 16) |= 2u;
    *(_DWORD *)(v3 + 20) = 1;
LABEL_16:
    v4 = 0;
    goto LABEL_20;
  }
  v10 = *(_QWORD *)(a1 + 344);
  if ( v10 && (v10 & 3) == 0 )
  {
    if ( a2 )
    {
      *(_DWORD *)(v3 + 16) |= 1u;
      *(_DWORD *)(v3 + 20) = 0;
      goto LABEL_20;
    }
    goto LABEL_16;
  }
  if ( (v10 & 2) == 0 )
  {
LABEL_74:
    TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
    v29 = *(_QWORD *)(TopLevelIrpContext + 344);
    if ( (v29 & 2) != 0 )
    {
      v30 = v29 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v30 + 20), 0, 1) )
        NtfsFreeRepairItem((_QWORD *)v30);
      *(_QWORD *)(TopLevelIrpContext + 344) = v30 | 1;
    }
    v31 = *(_QWORD *)(a1 + 344);
    if ( v31 && (v31 & 3) == 0 )
    {
      v32 = v3 | 1;
      *(_QWORD *)(a1 + 344) = 0LL;
      if ( (v38 & 2) != 0 && !(unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        v32 |= 2uLL;
      *(_QWORD *)(TopLevelIrpContext + 344) = v32;
    }
    return v2;
  }
  v4 = a2 != 0LL;
LABEL_55:
  if ( !v4 )
    goto LABEL_74;
  KeWaitForSingleObject((PVOID)(v3 + 24), Executive, 0, 0, 0LL);
  v25 = *(_DWORD *)(v3 + 16);
  if ( (v25 & 0x10) == 0 )
  {
    if ( (v25 & 0x800) != 0 )
    {
      if ( *(_DWORD *)(a2[23] + 8LL) )
      {
        v26 = (_OWORD *)a2[3];
        *v26 = *(_OWORD *)(v3 + 112);
        v26[1] = *(_OWORD *)(v3 + 128);
        a2[7] = 32LL;
      }
      v2 = 0;
    }
    else
    {
      v2 = -1073741608;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000D8, 3016304LL);
    }
    *(_QWORD *)(a1 + 344) = 0LL;
    while ( *(_DWORD *)(v3 + 20) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    goto LABEL_70;
  }
  _InterlockedIncrement((_DWORD *)&xmmword_1C007E7D0 + 1);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 3016240LL);
  v2 = -1073741536;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 20), 0, 1) )
LABEL_70:
    NtfsFreeRepairItem((_QWORD *)v3);
  return v2;
}
