/*
 * XREFs of NtfsFsdCreate @ 0x1C00C9A20
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0016778 (NtfsAcquireResourceExclusive.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00CA230 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F9F30 (NtfsCommonVolumeOpen.c)
 *     NtfsWaitForCreateEvent @ 0x1C01150D8 (NtfsWaitForCreateEvent.c)
 *     NtfsCompleteCreateRequest @ 0x1C018A6B0 (NtfsCompleteCreateRequest.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C018A9FC (NtfsPostProcessEncryptedCreate.c)
 *     NtfsSetupPagingFileEncryption @ 0x1C018B270 (NtfsSetupPagingFileEncryption.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdCreate(__int64 a1, __int64 a2)
{
  signed __int32 v4; // eax
  NTSTATUS v5; // ebx
  int v6; // r13d
  _DWORD *v7; // rdi
  char v8; // al
  int v9; // eax
  int v10; // ecx
  PIRP TopLevelIrp; // rax
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r10
  int v16; // edx
  __int64 v17; // r9
  __int64 v18; // r14
  NTSTATUS v19; // r12d
  __int64 v20; // rax
  __int64 v21; // r14
  char v22; // r13
  __int64 v23; // rcx
  struct _ERESOURCE *v24; // rcx
  unsigned int v25; // r14d
  char v26; // [rsp+40h] [rbp-1D8h]
  int v27; // [rsp+44h] [rbp-1D4h]
  _DWORD *v28; // [rsp+50h] [rbp-1C8h] BYREF
  int v29; // [rsp+58h] [rbp-1C0h]
  ULONG_PTR v30; // [rsp+60h] [rbp-1B8h]
  __int64 v31; // [rsp+68h] [rbp-1B0h]
  _QWORD Parameter[4]; // [rsp+70h] [rbp-1A8h] BYREF
  unsigned __int32 v33; // [rsp+90h] [rbp-188h]
  _BYTE v34[40]; // [rsp+98h] [rbp-180h] BYREF
  _QWORD v35[28]; // [rsp+C0h] [rbp-158h] BYREF
  __int64 v36; // [rsp+1A0h] [rbp-78h]
  __int64 v37; // [rsp+1B0h] [rbp-68h]
  char v38; // [rsp+1B8h] [rbp-60h] BYREF
  struct _KEVENT Event; // [rsp+1C0h] [rbp-58h] BYREF
  char v41; // [rsp+230h] [rbp+18h]

  memset(v34, 0, sizeof(v34));
  v28 = 0LL;
  v29 = 1;
  v41 = 0;
  v26 = 0;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  v30 = NtfsInitializeTopLevelIrp((__int64)v34, 0, 0);
  IoIsOperationSynchronous((PIRP)a2);
  v4 = NtfsInitializeIrpContext(a2, 1, 0, (void **)&v28);
  v5 = v4;
  v27 = v4;
  if ( v4 >= 0 )
  {
    KeEnterCriticalRegion();
    v6 = 1;
    v7 = v28;
    NtfsUpdateIrpContextWithTopLevel((__int64)v28, v30);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    while ( 1 )
    {
      memset(v35, 0, sizeof(v35));
      v35[22] = *(_QWORD *)(a2 + 184);
      if ( v5 == -1073741432 )
        NtfsCheckpointForLogFileFull(v7);
      if ( v7 )
        NtfsPreRequestProcessingExtend((__int64)v7, v5);
      v35[9] = &v38;
      v7[2] |= 0x10002u;
      if ( (v7[2] & 0x200) != 0 )
      {
        v5 = NtfsCommonVolumeOpen(v7, a2);
      }
      else
      {
        TxfMarshalTransactionForCreate(v7, v35);
        v36 = *(_QWORD *)(a2 + 184);
        v8 = v26;
        if ( (*(_BYTE *)(v36 + 2) & 0x10) != 0 )
          v8 = 1;
        v26 = v8;
        Parameter[0] = v7;
        Parameter[1] = a2;
        Parameter[2] = v35;
        v7[3] |= 1u;
        v5 = KeExpandKernelStackAndCalloutEx(NtfsCommonCreateCallout, Parameter, 0x6000uLL, 0, 0LL);
        v7[3] &= ~1u;
        v9 = v7[3];
        if ( v5 >= 0 )
        {
          if ( (v9 & 2) != 0 )
          {
            v7[3] = v9 & 0xFFFFFFFD;
            v10 = v33;
            if ( NtfsStatusDebugFlags && v33 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v28, v33, 656475LL);
              v10 = v33;
            }
            NtfsExtendedCompleteRequestInternal((__int64)v28, (_IRP *)a2, v10, 1u, v10 >= 0);
          }
          v5 = v33;
          if ( NtfsStatusDebugFlags && v33 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v33, 656478LL);
            v5 = v33;
          }
        }
        else
        {
          if ( v5 == -1073741801 )
            v5 = -1073741670;
          NtfsCompleteCreateRequest(v7, v35, a2, (unsigned int)v5);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v5, 656455LL);
        }
        if ( v5 == 871 )
        {
          v28[1] |= 0x400u;
          v7 = v28;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v28, 0x367u, 656664LL);
          NtfsExtendedCompleteRequestInternal((__int64)v7, 0LL, 871, 0, 1);
          NtfsWaitForCreateEvent((PIRP)a2);
          *(_BYTE *)(v35[22] + 3LL) &= ~1u;
          v5 = 871;
        }
        else
        {
          v7 = v28;
        }
      }
      if ( v5 != -1073741608 && v5 != -1073741432 && v5 != 871 )
        break;
      if ( v35[23] )
      {
        ObDereferenceObjectDeferDelete((PVOID)v35[23]);
        v35[23] = 0LL;
      }
    }
    if ( v5 == 259 )
    {
      NtfsWaitForCreateEvent((PIRP)a2);
      v5 = *(_DWORD *)(a2 + 48);
      v35[22] = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v35[22] + 3LL) &= ~1u;
    }
    if ( qword_1C0078EE0 )
    {
      if ( (v7[2] & 0x100000) != 0 )
      {
        TopLevelIrp = IoGetTopLevelIrp();
        *((_QWORD *)TopLevelIrp + 4) = 0LL;
        if ( !*((_BYTE *)TopLevelIrp + 3) )
        {
          *((_DWORD *)TopLevelIrp + 1) = 0;
          IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
        }
        v7[2] &= ~0x100000u;
      }
      KeLeaveCriticalRegion();
      v6 = 0;
      v13 = *(_QWORD *)(a2 + 184);
      v35[22] = v13;
      if ( v35[21] )
      {
        v14 = 0LL;
        v31 = 0LL;
        v15 = 0LL;
        v16 = 0;
        v17 = *(_QWORD *)(*(_QWORD *)(v13 + 48) + 24LL);
        v37 = v17;
        if ( v17 )
        {
          v14 = *(_QWORD *)(v17 + 176);
          v31 = v14;
        }
        if ( v14 )
        {
          v15 = *(_QWORD *)(v14 + 216);
          v16 = (*(unsigned __int8 *)(v14 + 24) >> 4) & 1;
        }
        v18 = a1;
        v19 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, NTSTATUS, int, _QWORD *))qword_1C0078EE0)(
                a1,
                v15,
                a2,
                *(_QWORD *)(v13 + 48),
                v5,
                v16,
                &v35[21]);
        v13 = v35[22];
      }
      else
      {
        v19 = v5;
        v18 = a1;
      }
      if ( v26 && (dword_1C0078E70 & 0x2000) != 0 && v5 >= 0 && v5 != 260 )
      {
        NtfsSetupPagingFileEncryption(v12, *((_QWORD *)v7 + 8), v35[15], a2, v18);
        v41 = 1;
        v13 = v35[22];
      }
      if ( v19 == -1073741790
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL) + 24LL) & 0x2000000) != 0
        && *(_QWORD *)(a2 + 56) == 1LL )
      {
        v20 = *(_QWORD *)(v13 + 48);
        v21 = *(_QWORD *)(v20 + 24);
        v22 = *(_BYTE *)(v20 + 76);
        v19 = 0;
        KeEnterCriticalRegion();
        if ( v21 )
        {
          NtfsAcquireResourceExclusive(v23, v21, 1u);
          IoRemoveShareAccess(*(PFILE_OBJECT *)(v35[22] + 48LL), (PSHARE_ACCESS)(v21 + 212));
        }
        *(_BYTE *)(*(_QWORD *)(v35[22] + 48LL) + 74LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v35[22] + 48LL) + 75LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v35[22] + 48LL) + 76LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v35[22] + 48LL) + 77LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v35[22] + 48LL) + 78LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v35[22] + 48LL) + 79LL) = 0;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35[22] + 8LL) + 8LL) + 20LL) &= 0xFFFFFFD8;
        if ( v21 )
        {
          if ( v22 )
            v19 = IoCheckShareAccess(
                    0x10000u,
                    *(unsigned __int16 *)(v35[22] + 26LL),
                    *(PFILE_OBJECT *)(v35[22] + 48LL),
                    (PSHARE_ACCESS)(v21 + 212),
                    1u);
          if ( *(_WORD *)v21 == 1794 )
            v24 = (struct _ERESOURCE *)(*(_QWORD *)(v21 + 96) + 64LL);
          else
            v24 = *(struct _ERESOURCE **)(v21 + 8);
          ExReleaseResourceLite(v24);
        }
        KeLeaveCriticalRegion();
        v6 = 0;
      }
    }
    else
    {
      v19 = 0;
    }
    v7[2] &= ~0x40u;
    if ( v5 < 0 || v19 >= 0 )
    {
      v25 = 0;
      if ( (v35[20] & 0x500000000LL) == 0 )
      {
LABEL_79:
        if ( v25 )
          v5 = v19;
        if ( v5 >= 0 && v41 )
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v7 + 8) + 6688LL));
        v7[2] &= ~0x10000u;
        if ( NtfsStatusDebugFlags && v5 )
          NtfsStatusTraceAndDebugInternal((__int64)v28, v5, 657066LL);
        NtfsExtendedCompleteRequestInternal((__int64)v28, (_IRP *)a2, v5, 1u, v5 >= 0);
        if ( v35[23] )
        {
          ObDereferenceObjectDeferDelete((PVOID)v35[23]);
          v35[23] = 0LL;
        }
        if ( v6 )
          KeLeaveCriticalRegion();
        return (unsigned int)v5;
      }
    }
    else
    {
      v25 = 1;
    }
    if ( !v6 )
    {
      KeEnterCriticalRegion();
      v6 = 1;
    }
    NtfsUpdateIrpContextWithTopLevel((__int64)v7, v30);
    if ( v5 >= 0 && v5 != 260 )
      NtfsPostProcessEncryptedCreate(v7, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), HIDWORD(v35[20]), v25);
    goto LABEL_79;
  }
  v5 = v4;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 656561LL);
  NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v27, a2 != 0, 0);
  return (unsigned int)v5;
}
