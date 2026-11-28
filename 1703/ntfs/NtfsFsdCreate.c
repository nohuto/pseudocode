/*
 * XREFs of NtfsFsdCreate @ 0x1C00CB6C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonVolumeOpen @ 0x1C00ACFFC (NtfsCommonVolumeOpen.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00CBCA0 (TxfMarshalTransactionForCreate.c)
 *     NtfsWaitForCreateEvent @ 0x1C0117324 (NtfsWaitForCreateEvent.c)
 *     NtfsCompleteCreateRequest @ 0x1C01A94D4 (NtfsCompleteCreateRequest.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01A97A0 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsSetupPagingFileEncryption @ 0x1C01AA01C (NtfsSetupPagingFileEncryption.c)
 */

__int64 __fastcall NtfsFsdCreate(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // rdi
  signed __int32 v4; // eax
  __int64 v5; // r9
  int v6; // ebx
  int v7; // r13d
  __int64 v8; // rdx
  _DWORD *v9; // rdi
  __int64 v10; // r9
  int v11; // eax
  int v12; // ecx
  PIRP TopLevelIrp; // rax
  int v14; // ecx
  __int64 v15; // r8
  NTSTATUS v16; // r15d
  __int64 v17; // r12
  unsigned int v18; // r12d
  unsigned __int32 v19; // ebx
  __int64 v21; // rcx
  __int64 v22; // r10
  int v23; // edx
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // r13
  char v27; // r12
  __int64 v28; // rcx
  __int64 i; // rdx
  struct _ERESOURCE *v30; // rcx
  char v31; // [rsp+50h] [rbp-1F8h]
  int v32; // [rsp+54h] [rbp-1F4h]
  signed __int32 v33; // [rsp+54h] [rbp-1F4h]
  _DWORD *v34; // [rsp+60h] [rbp-1E8h] BYREF
  int v35; // [rsp+68h] [rbp-1E0h]
  __int64 v36; // [rsp+70h] [rbp-1D8h]
  ULONG_PTR v37; // [rsp+78h] [rbp-1D0h]
  _QWORD Parameter[4]; // [rsp+80h] [rbp-1C8h] BYREF
  unsigned __int32 v39; // [rsp+A0h] [rbp-1A8h]
  _BYTE v40[40]; // [rsp+A8h] [rbp-1A0h] BYREF
  __int64 v41; // [rsp+D0h] [rbp-178h]
  __int64 v42; // [rsp+E0h] [rbp-168h]
  _QWORD v43[32]; // [rsp+F0h] [rbp-158h] BYREF
  char v44; // [rsp+1F0h] [rbp-58h] BYREF
  struct _KEVENT Event; // [rsp+1F8h] [rbp-50h] BYREF
  char v47; // [rsp+260h] [rbp+18h]

  memset(v40, 0, sizeof(v40));
  v34 = 0LL;
  v35 = 1;
  v47 = 0;
  v31 = 0;
  if ( *(_WORD *)(a1 + 2) != 336 )
  {
    v3 = NtfsInitializeTopLevelIrp((__int64)v40, 0, 0);
    v37 = v3;
    IoIsOperationSynchronous((PIRP)a2);
    v4 = NtfsInitializeIrpContext(a2, 1, 0, (void **)&v34);
    v6 = v4;
    v32 = v4;
    if ( v4 < 0 )
    {
      v19 = v4;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v4, 656587LL);
      LOBYTE(v5) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v32, v5, 0);
      return v19;
    }
    KeEnterCriticalRegion();
    v7 = 1;
    v8 = v3;
    v9 = v34;
    NtfsUpdateIrpContextWithTopLevel((__int64)v34, v8);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    while ( 1 )
    {
      memset(v43, 0, 0xF8uLL);
      v43[24] = *(_QWORD *)(a2 + 184);
      if ( v6 == -1073741432 )
        NtfsCheckpointForLogFileFull((__int64)v9);
      if ( v9 )
        NtfsPreRequestProcessingExtend((__int64)v9, v6);
      v43[9] = &v44;
      v9[2] |= 0x10002u;
      if ( (v9[2] & 0x200) != 0 )
      {
        v6 = NtfsCommonVolumeOpen((__int64)v9, (_IRP *)a2);
        v33 = v6;
      }
      else
      {
        TxfMarshalTransactionForCreate(v9, v43);
        v41 = *(_QWORD *)(a2 + 184);
        if ( (*(_BYTE *)(v41 + 2) & 0x10) != 0 )
          v31 = 1;
        Parameter[0] = v9;
        Parameter[1] = a2;
        Parameter[2] = v43;
        v9[3] |= 1u;
        v6 = KeExpandKernelStackAndCalloutEx(
               (PEXPAND_STACK_CALLOUT)NtfsCommonCreateCallout,
               Parameter,
               0x6000uLL,
               0,
               0LL);
        v9[3] &= ~1u;
        v11 = v9[3];
        if ( v6 < 0 )
        {
          if ( v6 == -1073741801 )
            v6 = -1073741670;
          NtfsCompleteCreateRequest(v9, v43, a2, (unsigned int)v6);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v6, 656481LL);
        }
        else
        {
          if ( (v11 & 2) != 0 )
          {
            v9[3] = v11 & 0xFFFFFFFD;
            v12 = v39;
            if ( NtfsStatusDebugFlags && v39 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v34, v39, 656501LL);
              v12 = v39;
            }
            LOBYTE(v10) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)v34, (_IRP *)a2, v12, v10, v12 >= 0);
          }
          v6 = v39;
          if ( NtfsStatusDebugFlags && v39 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v39, 656504LL);
            v6 = v39;
          }
        }
        v33 = v6;
        if ( v6 == 871 )
        {
          v34[1] |= 0x400u;
          v9 = v34;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v34, 0x367u, 656690LL);
          NtfsExtendedCompleteRequestInternal((__int64)v9, 0LL, 871, 0LL, 1);
          NtfsWaitForCreateEvent((PIRP)a2);
          *(_BYTE *)(v43[24] + 3LL) &= ~1u;
          v6 = 871;
        }
        else
        {
          v9 = v34;
        }
      }
      if ( v6 != -1073741608 && v6 != -1073741432 && v6 != 871 )
        break;
      if ( v43[25] )
      {
        ObDereferenceObjectDeferDelete((PVOID)v43[25]);
        v43[25] = 0LL;
      }
    }
    if ( v6 == 259 )
    {
      NtfsWaitForCreateEvent((PIRP)a2);
      v6 = *(_DWORD *)(a2 + 48);
      v33 = v6;
      v43[24] = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v43[24] + 3LL) &= ~1u;
    }
    if ( qword_1C007F240 )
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
      v15 = *(_QWORD *)(a2 + 184);
      v43[24] = v15;
      if ( v43[23] )
      {
        v21 = 0LL;
        v36 = 0LL;
        v22 = 0LL;
        v23 = 0;
        v24 = *(_QWORD *)(*(_QWORD *)(v15 + 48) + 24LL);
        v42 = v24;
        if ( v24 )
        {
          v21 = *(_QWORD *)(v24 + 176);
          v36 = v21;
        }
        if ( v21 )
        {
          v22 = *(_QWORD *)(v21 + 216);
          v23 = (*(unsigned __int8 *)(v21 + 24) >> 4) & 1;
        }
        v17 = a1;
        v16 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int, int, __int64, _QWORD *))qword_1C007F240)(
                a1,
                v22,
                a2,
                *(_QWORD *)(v15 + 48),
                v6,
                v23,
                v21 + 7936,
                &v43[23]);
        v15 = v43[24];
      }
      else
      {
        v16 = v6;
        v17 = a1;
      }
      if ( v31 && (dword_1C007F1D0 & 0x2000) != 0 && v6 >= 0 )
      {
        NtfsSetupPagingFileEncryption(v14, *((_QWORD *)v9 + 8), v43[15], a2, v17);
        v47 = 1;
        v15 = v43[24];
      }
      if ( v16 == -1073741790
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL) + 24LL) & 0x2000000) != 0
        && *(_QWORD *)(a2 + 56) == 1LL )
      {
        v25 = *(_QWORD *)(v15 + 48);
        v26 = *(_QWORD *)(v25 + 24);
        v27 = *(_BYTE *)(v25 + 76);
        v16 = 0;
        KeEnterCriticalRegion();
        if ( v26 )
        {
          NtfsAcquireResourceExclusive(v28, v26, 1u);
          IoRemoveShareAccess(*(PFILE_OBJECT *)(v43[24] + 48LL), (PSHARE_ACCESS)(v26 + 212));
        }
        for ( i = 0LL; i < 6; ++i )
          *(_BYTE *)(*(_QWORD *)(v43[24] + 48LL) + i + 74) = 0;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v43[24] + 8LL) + 8LL) + 20LL) &= 0xFFFFFFD8;
        if ( v26 )
        {
          if ( v27 )
            v16 = IoCheckShareAccess(
                    0x10000u,
                    *(unsigned __int16 *)(v43[24] + 26LL),
                    *(PFILE_OBJECT *)(v43[24] + 48LL),
                    (PSHARE_ACCESS)(v26 + 212),
                    1u);
          if ( *(_WORD *)v26 == 1794 )
            v30 = (struct _ERESOURCE *)(*(_QWORD *)(v26 + 96) + 64LL);
          else
            v30 = *(struct _ERESOURCE **)(v26 + 8);
          ExReleaseResourceLite(v30);
        }
        KeLeaveCriticalRegion();
      }
      v7 = 0;
    }
    else
    {
      v16 = 0;
    }
    v9[2] &= ~0x40u;
    if ( v6 >= 0 && v16 < 0 )
    {
      v18 = 1;
    }
    else
    {
      v18 = 0;
      if ( (v43[22] & 5) == 0 )
      {
LABEL_48:
        if ( v18 )
        {
          v6 = v16;
          v33 = v16;
        }
        if ( v6 >= 0 && v47 )
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 8) + 6736LL));
        v9[2] &= ~0x10000u;
        v19 = v33;
        if ( NtfsStatusDebugFlags && v33 )
          NtfsStatusTraceAndDebugInternal((__int64)v34, v33, 657093LL);
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v34, (_IRP *)a2, v33, v10, v33 >= 0);
        if ( v43[25] )
        {
          ObDereferenceObjectDeferDelete((PVOID)v43[25]);
          v43[25] = 0LL;
        }
        if ( v7 )
          KeLeaveCriticalRegion();
        return v19;
      }
    }
    if ( !v7 )
    {
      KeEnterCriticalRegion();
      v7 = 1;
    }
    NtfsUpdateIrpContextWithTopLevel((__int64)v9, v37);
    if ( v6 >= 0 && v6 != 260 )
      NtfsPostProcessEncryptedCreate(v9, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), LODWORD(v43[22]), v18);
    goto LABEL_48;
  }
  *(_DWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 56) = 1LL;
  IofCompleteRequest((PIRP)a2, 1);
  return 0LL;
}
