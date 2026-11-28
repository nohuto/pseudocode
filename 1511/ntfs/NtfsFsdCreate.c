/*
 * XREFs of NtfsFsdCreate @ 0x1C00CA1E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001A420 (NtfsAcquireResourceExclusive.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonVolumeOpen @ 0x1C00A4334 (NtfsCommonVolumeOpen.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00CA7F0 (TxfMarshalTransactionForCreate.c)
 *     NtfsWaitForCreateEvent @ 0x1C0104FE4 (NtfsWaitForCreateEvent.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteCreateRequest @ 0x1C0192E5C (NtfsCompleteCreateRequest.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C0193290 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsSetupPagingFileEncryption @ 0x1C0193944 (NtfsSetupPagingFileEncryption.c)
 */

__int64 __fastcall NtfsFsdCreate(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rdi
  NTSTATUS v5; // eax
  __int64 v6; // r9
  int v7; // ebx
  __int64 v8; // rdx
  _DWORD *v9; // rdi
  __int64 v10; // r9
  int v11; // eax
  int v12; // ecx
  PIRP TopLevelIrp; // rax
  int v14; // ecx
  __int64 v15; // r8
  NTSTATUS v16; // r15d
  unsigned int v17; // r12d
  unsigned __int32 v18; // ebx
  __int64 v20; // rcx
  __int64 v21; // r10
  int v22; // edx
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // r13
  char v26; // r12
  __int64 v27; // rcx
  __int64 i; // rdx
  struct _ERESOURCE *v29; // rcx
  char v30; // [rsp+40h] [rbp-1D8h]
  int v31; // [rsp+44h] [rbp-1D4h]
  NTSTATUS v32; // [rsp+44h] [rbp-1D4h]
  int v33; // [rsp+48h] [rbp-1D0h]
  _DWORD *v34; // [rsp+50h] [rbp-1C8h] BYREF
  int v35; // [rsp+58h] [rbp-1C0h]
  __int64 v36; // [rsp+60h] [rbp-1B8h]
  ULONG_PTR v37; // [rsp+68h] [rbp-1B0h]
  _QWORD Parameter[4]; // [rsp+70h] [rbp-1A8h] BYREF
  NTSTATUS v39; // [rsp+90h] [rbp-188h]
  char v40; // [rsp+98h] [rbp-180h] BYREF
  __int64 v41; // [rsp+99h] [rbp-17Fh]
  __int64 v42; // [rsp+A1h] [rbp-177h]
  __int64 v43; // [rsp+A9h] [rbp-16Fh]
  __int64 v44; // [rsp+B1h] [rbp-167h]
  int v45; // [rsp+B9h] [rbp-15Fh]
  __int16 v46; // [rsp+BDh] [rbp-15Bh]
  char v47; // [rsp+BFh] [rbp-159h]
  __int64 v48; // [rsp+C0h] [rbp-158h]
  __int64 v49; // [rsp+D0h] [rbp-148h]
  _QWORD v50[28]; // [rsp+E0h] [rbp-138h] BYREF
  char v51; // [rsp+1C0h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+1C8h] [rbp-50h] BYREF
  char v53; // [rsp+230h] [rbp+18h]

  v40 = 0;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v34 = 0LL;
  v35 = 1;
  v53 = 0;
  v30 = 0;
  if ( *(_WORD *)(a1 + 2) != 336 )
  {
    v4 = NtfsInitializeTopLevelIrp((__int64)&v40, 0, 0);
    v37 = v4;
    IoIsOperationSynchronous((PIRP)a2);
    v5 = NtfsInitializeIrpContext(a2, 1, 0, (void **)&v34);
    v7 = v5;
    v31 = v5;
    if ( v5 < 0 )
    {
      v18 = v5;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v5, 656545);
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, a2, v31, v6, 0);
      return v18;
    }
    KeEnterCriticalRegion();
    v33 = 1;
    v8 = v4;
    v9 = v34;
    NtfsUpdateIrpContextWithTopLevel((__int64)v34, v8);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    while ( 1 )
    {
      memset(v50, 0, sizeof(v50));
      v50[22] = *(_QWORD *)(a2 + 184);
      if ( v7 == -1073741432 )
        NtfsCheckpointForLogFileFull(v9);
      if ( v9 )
        NtfsPreRequestProcessingExtend((__int64)v9, v7);
      v50[9] = &v51;
      v9[2] |= 0x10002u;
      if ( (v9[2] & 0x200) != 0 )
      {
        v7 = NtfsCommonVolumeOpen((__int64)v9, a2);
        v32 = v7;
      }
      else
      {
        TxfMarshalTransactionForCreate(v9, v50);
        v49 = *(_QWORD *)(a2 + 184);
        if ( (*(_BYTE *)(v49 + 2) & 0x10) != 0 )
          v30 = 1;
        Parameter[0] = v9;
        Parameter[1] = a2;
        Parameter[2] = v50;
        v9[3] |= 1u;
        v7 = KeExpandKernelStackAndCalloutEx(
               (PEXPAND_STACK_CALLOUT)NtfsCommonCreateCallout,
               Parameter,
               0x6000uLL,
               0,
               0LL);
        v9[3] &= ~1u;
        v11 = v9[3];
        if ( v7 < 0 )
        {
          if ( v7 == -1073741801 )
            v7 = -1073741670;
          NtfsCompleteCreateRequest(v9, v50, a2, (unsigned int)v7);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v7, 656439);
        }
        else
        {
          if ( (v11 & 2) != 0 )
          {
            v9[3] = v11 & 0xFFFFFFFD;
            v12 = v39;
            if ( (_BYTE)NtfsStatusDebugFlags && v39 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v34, v39, 656459);
              v12 = v39;
            }
            LOBYTE(v10) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)v34, a2, v12, v10, v12 >= 0);
          }
          v7 = v39;
          if ( (_BYTE)NtfsStatusDebugFlags && v39 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v39, 656462);
            v7 = v39;
          }
        }
        v32 = v7;
        if ( v7 == 871 )
        {
          v34[1] |= 0x400u;
          v9 = v34;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v34, 871, 656648);
          NtfsExtendedCompleteRequestInternal((__int64)v9, 0LL, 871, 0LL, 1);
          NtfsWaitForCreateEvent((PIRP)a2);
          *(_BYTE *)(v50[22] + 3LL) &= ~1u;
          v7 = 871;
        }
        else
        {
          v9 = v34;
        }
      }
      if ( v7 != -1073741608 && v7 != -1073741432 && v7 != 871 )
        break;
      if ( v50[23] )
      {
        ObDereferenceObjectDeferDelete((PVOID)v50[23]);
        v50[23] = 0LL;
      }
    }
    if ( v7 == 259 )
    {
      NtfsWaitForCreateEvent((PIRP)a2);
      v7 = *(_DWORD *)(a2 + 48);
      v32 = v7;
      v50[22] = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v50[22] + 3LL) &= ~1u;
    }
    if ( qword_1C0073FC0 )
    {
      if ( (v9[2] & 0x100000) != 0 )
      {
        TopLevelIrp = IoGetTopLevelIrp();
        *((_QWORD *)TopLevelIrp + 4) = 0LL;
        if ( !*((_BYTE *)TopLevelIrp + 3) )
        {
          *((_DWORD *)TopLevelIrp + 1) = 0;
          IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
        }
        v9[2] &= ~0x100000u;
      }
      KeLeaveCriticalRegion();
      v14 = 0;
      v33 = 0;
      v15 = *(_QWORD *)(a2 + 184);
      v50[22] = v15;
      if ( v50[21] )
      {
        v20 = 0LL;
        v36 = 0LL;
        v21 = 0LL;
        v22 = 0;
        v23 = *(_QWORD *)(*(_QWORD *)(v15 + 48) + 24LL);
        v48 = v23;
        if ( v23 )
        {
          v20 = *(_QWORD *)(v23 + 176);
          v36 = v20;
        }
        if ( v20 )
        {
          v21 = *(_QWORD *)(v20 + 208);
          v22 = (*(unsigned __int8 *)(v20 + 24) >> 4) & 1;
        }
        v16 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int, int, _QWORD *))qword_1C0073FC0)(
                a1,
                v21,
                a2,
                *(_QWORD *)(v15 + 48),
                v7,
                v22,
                &v50[21]);
        v15 = v50[22];
        v14 = 0;
      }
      else
      {
        v16 = v7;
      }
      if ( v30 && (dword_1C0073F50 & 0x2000) != 0 && v7 >= 0 )
      {
        NtfsSetupPagingFileEncryption(0, *((_QWORD *)v9 + 8), v50[15], a2, a1);
        v53 = 1;
        v15 = v50[22];
        v14 = 0;
      }
      if ( v16 == -1073741790 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL) + 24LL) & 0x2000000) != 0
          && *(_QWORD *)(a2 + 56) == 1LL )
        {
          v24 = *(_QWORD *)(v15 + 48);
          v25 = *(_QWORD *)(v24 + 24);
          v26 = *(_BYTE *)(v24 + 76);
          v16 = 0;
          KeEnterCriticalRegion();
          if ( v25 )
          {
            NtfsAcquireResourceExclusive(v27, v25, 1u);
            IoRemoveShareAccess(*(PFILE_OBJECT *)(v50[22] + 48LL), (PSHARE_ACCESS)(v25 + 212));
          }
          for ( i = 0LL; i < 6; ++i )
            *(_BYTE *)(*(_QWORD *)(v50[22] + 48LL) + i + 74) = 0;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v50[22] + 8LL) + 8LL) + 20LL) &= 0xFFFFFFD8;
          if ( v25 )
          {
            if ( v26 )
              v16 = IoCheckShareAccess(
                      0x10000u,
                      *(unsigned __int16 *)(v50[22] + 26LL),
                      *(PFILE_OBJECT *)(v50[22] + 48LL),
                      (PSHARE_ACCESS)(v25 + 212),
                      1u);
            if ( *(_WORD *)v25 == 1794 )
              v29 = (struct _ERESOURCE *)(*(_QWORD *)(v25 + 96) + 64LL);
            else
              v29 = *(struct _ERESOURCE **)(v25 + 8);
            ExReleaseResourceLite(v29);
          }
          KeLeaveCriticalRegion();
          v14 = 0;
          v33 = 0;
        }
        else
        {
          v14 = 0;
        }
      }
    }
    else
    {
      v16 = 0;
      v14 = 1;
    }
    v9[2] &= ~0x40u;
    if ( v7 >= 0 && v16 < 0 )
    {
      v17 = 1;
    }
    else
    {
      v17 = 0;
      if ( (v50[20] & 0x500000000LL) == 0 )
      {
LABEL_47:
        if ( v17 )
        {
          v7 = v16;
          v32 = v16;
        }
        if ( v7 >= 0 && v53 )
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 8) + 6680LL));
        v9[2] &= ~0x10000u;
        v18 = v32;
        if ( (_BYTE)NtfsStatusDebugFlags && v32 )
          NtfsStatusTraceAndDebugInternal((__int64)v34, v32, 657070);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v34, a2, v32, v10, v32 >= 0);
        if ( v50[23] )
        {
          ObDereferenceObjectDeferDelete((PVOID)v50[23]);
          v50[23] = 0LL;
        }
        if ( v33 )
          KeLeaveCriticalRegion();
        return v18;
      }
    }
    if ( !v14 )
    {
      KeEnterCriticalRegion();
      v33 = 1;
    }
    NtfsUpdateIrpContextWithTopLevel((__int64)v9, v37);
    if ( v7 >= 0 && v7 != 260 )
      NtfsPostProcessEncryptedCreate(v9, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), HIDWORD(v50[20]), v17);
    goto LABEL_47;
  }
  *(_DWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 56) = 1LL;
  IofCompleteRequest((PIRP)a2, 1);
  return 0LL;
}
