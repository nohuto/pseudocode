/*
 * XREFs of WfpAlepSetPeerTarget @ 0x1C0012DBC
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00124CC (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C0012320 (WfpAlepFreePeerInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAleCopyPeerTargetName @ 0x1C00130C0 (WfpAleCopyPeerTargetName.c)
 *     WfpUINT32Add @ 0x1C00132C8 (WfpUINT32Add.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAleFreePeerTargetName @ 0x1C014FDDC (WfpAleFreePeerTargetName.c)
 *     WfpAleInsertPeerInformation @ 0x1C0158AD4 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0158EA8 (WfpAleReleasePeerInformation.c)
 *     WfpUINT32Multiply @ 0x1C0164B68 (WfpUINT32Multiply.c)
 */

__int64 __fastcall WfpAlepSetPeerTarget(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // eax
  PSLIST_ENTRY v4; // rbx
  const char *v8; // rcx
  unsigned int v9; // r15d
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdi
  int v13; // r9d
  char v14; // al
  PSLIST_ENTRY v15; // rbx
  PSLIST_ENTRY v16; // rcx
  __int64 v18; // r8
  int v19; // edx
  int v20; // r9d
  int v21; // r8d
  __int64 v22; // rax
  bool v23; // zf
  __int64 inserted; // rax
  PSLIST_ENTRY ListEntry; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v26; // [rsp+38h] [rbp-41h] BYREF
  unsigned int v27; // [rsp+3Ch] [rbp-3Dh] BYREF
  _SLIST_ENTRY *v28; // [rsp+40h] [rbp-39h] BYREF
  __int128 v29; // [rsp+50h] [rbp-29h] BYREF
  __int128 v30; // [rsp+60h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-9h] BYREF
  __int64 v32; // [rsp+88h] [rbp+Fh]
  __int64 v33; // [rsp+90h] [rbp+17h]

  v3 = *(_DWORD *)(a1 + 32);
  v26 = 0;
  v4 = 0LL;
  ListEntry = 0LL;
  v27 = 0;
  v28 = 0LL;
  v8 = "WfpAlepSetPeerTarget";
  if ( (v3 & 0x20) != 0 )
  {
    v18 = 3221226043LL;
LABEL_25:
    v12 = WfpReportSysErrorAsNtStatus(v8, "WfpAlepSetPeerTarget", v18);
    goto LABEL_20;
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (v3 & 0x10) == 0 && *(_WORD *)(a3 + 8) || (v9 = *(_DWORD *)(a3 + 136)) == 0 )
  {
    v18 = 3221225485LL;
    goto LABEL_25;
  }
  v10 = v9;
  if ( *(_DWORD *)a3 == 2 )
  {
    v26 = *(_DWORD *)(a3 + 136);
    v11 = 140LL;
  }
  else
  {
    v12 = WfpUINT32Multiply(v9, 2LL, &v26);
    if ( v12 )
      goto LABEL_50;
    v9 = v26;
    v11 = 144LL;
    v10 = v26;
  }
  v12 = WfpUINT32Add(v10, v11, &v27);
  if ( v12 )
  {
LABEL_50:
    WfpReportError(v12, "WfpAlepSetPeerTarget");
    return v12;
  }
  if ( a2 < v27 || *(_DWORD *)(a3 + 136) > 0x1000u )
  {
    v18 = 2147483653LL;
    goto LABEL_25;
  }
  LODWORD(v29) = v9;
  *((_QWORD *)&v29 + 1) = a3 + 140;
  LOBYTE(v13) = 1;
  v14 = (*(_DWORD *)(a1 + 36) & 2) != 0;
  v30 = v29;
  v12 = WfpAleCopyPeerTargetName(
          (unsigned int)WfpAlepPeerInformationAllocateWithQuota,
          (unsigned int)&v29,
          (unsigned int)&v30,
          v13,
          v14,
          (__int64)&v28);
  if ( v12 )
    goto LABEL_47;
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
    while ( *(_DWORD *)(a1 + 8) )
      ;
    if ( !*(_QWORD *)(a1 + 224) )
    {
      v12 = WfpAllocateFromPerProcessorLookasideList(peerInfoPPLookasideList, &ListEntry);
      if ( !v12 )
      {
        v15 = ListEntry;
        memset(ListEntry, 0, 0x70uLL);
        _InterlockedIncrement((volatile signed __int32 *)&v15[1].Next + 2);
        v16 = ListEntry;
        ListEntry[4].Next = v28;
        *(_QWORD *)(a1 + 224) = v16;
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10000u);
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v4 = ListEntry;
    goto LABEL_20;
  }
  v19 = *(unsigned __int16 *)(a3 + 8);
  if ( (_WORD)v19 == 2 )
  {
    v20 = *(unsigned __int16 *)(a3 + 10);
    if ( !(_WORD)v20 )
      goto LABEL_39;
    v21 = a3 + 12;
    v23 = *(_DWORD *)(a3 + 12) == 0;
  }
  else
  {
    if ( (_WORD)v19 != 23 )
      goto LABEL_39;
    v20 = *(unsigned __int16 *)(a3 + 10);
    v8 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    if ( !(_WORD)v20 )
      goto LABEL_39;
    v21 = a3 + 16;
    v22 = *(_QWORD *)(a3 + 16);
    if ( !v22 )
      v22 = *(_QWORD *)(a3 + 24);
    v23 = v22 == 0;
  }
  if ( v23 )
  {
LABEL_39:
    v18 = 3221225485LL;
    goto LABEL_25;
  }
  inserted = WfpAleInsertPeerInformation(a1, v19, v21, v20, (size_t)&ListEntry);
  v4 = ListEntry;
  v12 = inserted;
  if ( inserted )
  {
LABEL_42:
    if ( v4 )
    {
      if ( *((_BYTE *)&v4[4].Next + 8) )
      {
        WfpAleReleasePeerInformation(v4);
      }
      else if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v4[1].Next + 2, 0xFFFFFFFF) == 1 )
      {
        WfpAlepFreePeerInformation(ListEntry);
      }
      goto LABEL_49;
    }
LABEL_47:
    if ( v28 )
      WfpAleFreePeerTargetName();
LABEL_49:
    if ( !v12 )
      return v12;
    goto LABEL_50;
  }
  if ( ListEntry[4].Next )
    WfpAleFreePeerTargetName();
  v4[4].Next = v28;
  LOBYTE(v4->Next) = 0;
LABEL_20:
  if ( v12 )
    goto LABEL_42;
  return v12;
}
