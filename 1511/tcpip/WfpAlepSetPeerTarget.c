/*
 * XREFs of WfpAlepSetPeerTarget @ 0x1C000567C
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0003B64 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAleDereferencePeerInformation @ 0x1C00012FC (WfpAleDereferencePeerInformation.c)
 *     WfpAleFreePeerTargetName @ 0x1C0002520 (WfpAleFreePeerTargetName.c)
 *     WfpAleCopyPeerTargetName @ 0x1C0005388 (WfpAleCopyPeerTargetName.c)
 *     WfpUINT32Add @ 0x1C0005558 (WfpUINT32Add.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpAleInsertPeerInformation @ 0x1C01458BC (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0145C78 (WfpAleReleasePeerInformation.c)
 *     WfpUINT32Multiply @ 0x1C014DAAC (WfpUINT32Multiply.c)
 */

__int64 __fastcall WfpAlepSetPeerTarget(PKSPIN_LOCK SpinLock, unsigned __int64 a2, __int64 a3)
{
  int v3; // eax
  PSLIST_ENTRY v4; // rbx
  const char *v8; // rcx
  unsigned int v9; // r15d
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // rdi
  char v13; // al
  PSLIST_ENTRY v14; // rbx
  PSLIST_ENTRY v15; // rcx
  __int64 v17; // r8
  int v18; // edx
  int v19; // r9d
  int v20; // r8d
  __int64 v21; // rax
  bool v22; // zf
  __int64 inserted; // rax
  _SLIST_ENTRY *Next; // rcx
  unsigned int v25; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v26; // [rsp+34h] [rbp-45h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+38h] [rbp-41h] BYREF
  _SLIST_ENTRY *v28; // [rsp+40h] [rbp-39h] BYREF
  __int128 v29; // [rsp+50h] [rbp-29h] BYREF
  __int128 v30; // [rsp+60h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-9h] BYREF
  __int128 v32; // [rsp+88h] [rbp+Fh]

  v3 = *((_DWORD *)SpinLock + 8);
  v26 = 0;
  v4 = 0LL;
  ListEntry = 0LL;
  v25 = 0;
  v28 = 0LL;
  v8 = "WfpAlepSetPeerTarget";
  if ( (v3 & 0x20) != 0 )
  {
    v17 = 3221226043LL;
LABEL_25:
    v12 = WfpReportSysErrorAsNtStatus(v8, "WfpAlepSetPeerTarget", v17);
    goto LABEL_20;
  }
  if ( *((_DWORD *)SpinLock + 6) == 6 && (v3 & 0x10) == 0 && *(_WORD *)(a3 + 8) || (v9 = *(_DWORD *)(a3 + 136)) == 0 )
  {
    v17 = 3221225485LL;
    goto LABEL_25;
  }
  v10 = v9;
  if ( *(_DWORD *)a3 == 2 )
  {
    v26 = *(_DWORD *)(a3 + 136);
    v11 = 140;
  }
  else
  {
    v12 = WfpUINT32Multiply(v9, 2LL, &v26);
    if ( v12 )
      goto LABEL_49;
    v9 = v26;
    v11 = 144;
    v10 = v26;
  }
  v12 = WfpUINT32Add(v10, v11, &v25);
  if ( v12 )
  {
LABEL_49:
    WfpReportError(v12, "WfpAlepSetPeerTarget");
    return v12;
  }
  if ( a2 < v25 || *(_DWORD *)(a3 + 136) > 0x1000u )
  {
    v17 = 2147483653LL;
    goto LABEL_25;
  }
  LODWORD(v29) = v9;
  *((_QWORD *)&v29 + 1) = a3 + 140;
  v13 = (*((_BYTE *)SpinLock + 36) & 2) != 0;
  v30 = v29;
  v12 = WfpAleCopyPeerTargetName(
          (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))WfpAlepPeerInformationAllocateWithQuota,
          &v29,
          &v30,
          1,
          v13,
          (__int64 *)&v28);
  if ( v12 )
    goto LABEL_46;
  if ( *((_DWORD *)SpinLock + 6) == 6 && (SpinLock[4] & 0x10) == 0 )
  {
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    if ( !SpinLock[28] )
    {
      v12 = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideList, &ListEntry);
      if ( !v12 )
      {
        v14 = ListEntry;
        memset(ListEntry, 0, 0x70uLL);
        _InterlockedIncrement((volatile signed __int32 *)&v14[1].Next + 2);
        v15 = ListEntry;
        ListEntry[4].Next = v28;
        SpinLock[28] = (KSPIN_LOCK)v15;
        _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x10000u);
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v4 = ListEntry;
    goto LABEL_20;
  }
  v18 = *(unsigned __int16 *)(a3 + 8);
  if ( (_WORD)v18 == 2 )
  {
    v19 = *(unsigned __int16 *)(a3 + 10);
    if ( !(_WORD)v19 )
      goto LABEL_39;
    v20 = a3 + 12;
    v22 = *(_DWORD *)(a3 + 12) == 0;
  }
  else
  {
    if ( (_WORD)v18 != 23 )
      goto LABEL_39;
    v19 = *(unsigned __int16 *)(a3 + 10);
    v32 = 0uLL;
    if ( !(_WORD)v19 )
      goto LABEL_39;
    v20 = a3 + 16;
    v21 = *(_QWORD *)(a3 + 16) - v32;
    if ( !v21 )
      v21 = *(_QWORD *)(a3 + 24) - *((_QWORD *)&v32 + 1);
    v22 = v21 == 0;
  }
  if ( v22 )
  {
LABEL_39:
    v17 = 3221225485LL;
    goto LABEL_25;
  }
  inserted = WfpAleInsertPeerInformation((_DWORD)SpinLock, v18, v20, v19, (__int64)&ListEntry);
  v4 = ListEntry;
  v12 = inserted;
  if ( inserted )
  {
LABEL_42:
    if ( v4 )
    {
      if ( *((_BYTE *)&v4[4].Next + 8) )
        WfpAleReleasePeerInformation(v4);
      else
        WfpAleDereferencePeerInformation((__int64)v4);
      goto LABEL_48;
    }
LABEL_46:
    if ( v28 )
      WfpAleFreePeerTargetName((__int64)v28);
LABEL_48:
    if ( !v12 )
      return v12;
    goto LABEL_49;
  }
  Next = ListEntry[4].Next;
  if ( Next )
    WfpAleFreePeerTargetName((__int64)Next);
  v4[4].Next = v28;
  LOBYTE(v4->Next) = 0;
LABEL_20:
  if ( v12 )
    goto LABEL_42;
  return v12;
}
