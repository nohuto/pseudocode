/*
 * XREFs of NtfsFsdCreate @ 0x1C00D2920
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0017FAC (NtfsAcquireResourceExclusive.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCheckShareAccess @ 0x1C00A9AFC (NtfsCheckShareAccess.c)
 *     NtfsCommonVolumeOpen @ 0x1C00AF684 (NtfsCommonVolumeOpen.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00D27C0 (TxfMarshalTransactionForCreate.c)
 *     NtfsWaitForCreateEvent @ 0x1C014B7B4 (NtfsWaitForCreateEvent.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsRemoveShareAccess @ 0x1C0168364 (NtfsRemoveShareAccess.c)
 *     NtfsCompleteCreateRequest @ 0x1C01BBFEC (NtfsCompleteCreateRequest.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C01BC2B0 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsSetupPagingFileEncryption @ 0x1C01BCB60 (NtfsSetupPagingFileEncryption.c)
 */

__int64 __fastcall NtfsFsdCreate(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rdi
  int v5; // ebx
  __int64 v6; // r9
  int v7; // r13d
  __int64 v8; // rdx
  _DWORD *v9; // rdi
  __int64 v10; // r9
  char v11; // al
  int v12; // eax
  int v13; // ecx
  PIRP TopLevelIrp; // rax
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // r12
  int v18; // r14d
  __int64 v19; // r14
  int v20; // r12d
  __int64 v21; // rax
  __int64 v22; // r14
  __int64 v23; // r13
  __int64 v24; // rcx
  __int64 v25; // rdx
  char v26; // r9
  struct _ERESOURCE *v27; // rcx
  unsigned int v28; // r14d
  int v29; // [rsp+28h] [rbp-240h]
  char v30; // [rsp+50h] [rbp-218h]
  _DWORD *v31; // [rsp+60h] [rbp-208h] BYREF
  __int64 v32; // [rsp+70h] [rbp-1F8h] BYREF
  __int64 v33; // [rsp+78h] [rbp-1F0h]
  ULONG_PTR v34; // [rsp+80h] [rbp-1E8h]
  __int64 v35; // [rsp+88h] [rbp-1E0h]
  _QWORD Parameter[4]; // [rsp+90h] [rbp-1D8h] BYREF
  unsigned int v37; // [rsp+B0h] [rbp-1B8h]
  _BYTE v38[40]; // [rsp+B8h] [rbp-1B0h] BYREF
  _QWORD v39[32]; // [rsp+E0h] [rbp-188h] BYREF
  __int64 v40; // [rsp+1E0h] [rbp-88h]
  _BYTE v41[8]; // [rsp+1F0h] [rbp-78h] BYREF
  _BYTE v42[8]; // [rsp+1F8h] [rbp-70h] BYREF
  __int64 v43; // [rsp+200h] [rbp-68h] BYREF
  char v44; // [rsp+208h] [rbp-60h] BYREF
  struct _KEVENT Event; // [rsp+210h] [rbp-58h] BYREF
  char v47; // [rsp+270h] [rbp+8h]
  char v48; // [rsp+280h] [rbp+18h]
  __int64 v49; // [rsp+288h] [rbp+20h]

  v35 = a2;
  v33 = a2;
  memset(v38, 0, sizeof(v38));
  v31 = 0LL;
  v48 = 0;
  v30 = 0;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  v4 = NtfsInitializeTopLevelIrp((__int64)v38, 0, 0);
  v34 = v4;
  IoIsOperationSynchronous((PIRP)a2);
  v5 = NtfsInitializeIrpContext(a2, 1, 0, (void **)&v31);
  if ( v5 >= 0 )
  {
    KeEnterCriticalRegion();
    v7 = 1;
    v8 = v4;
    v9 = v31;
    NtfsUpdateIrpContextWithTopLevel((__int64)v31, v8);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    while ( 1 )
    {
      memset(v39, 0, 0xF8uLL);
      v39[24] = *(_QWORD *)(a2 + 184);
      if ( v5 == -1073741432 )
        NtfsCheckpointForLogFileFull(v9);
      if ( v9 )
        NtfsPreRequestProcessingExtend((__int64)v9, v5);
      v39[9] = &v44;
      v9[2] |= 0x10002u;
      if ( (v9[2] & 0x200) != 0 )
      {
        v5 = NtfsCommonVolumeOpen((__int64)v9, (_IRP *)a2);
      }
      else
      {
        TxfMarshalTransactionForCreate((__int64)v9, (__int64)v39);
        v40 = *(_QWORD *)(a2 + 184);
        v11 = v30;
        if ( (*(_BYTE *)(v40 + 2) & 0x10) != 0 )
          v11 = 1;
        v30 = v11;
        Parameter[0] = v9;
        Parameter[1] = a2;
        Parameter[2] = v39;
        v9[3] |= 1u;
        v5 = KeExpandKernelStackAndCalloutEx(
               (PEXPAND_STACK_CALLOUT)NtfsCommonCreateCallout,
               Parameter,
               0x6000uLL,
               0,
               0LL);
        v9[3] &= ~1u;
        v12 = v9[3];
        if ( v5 >= 0 )
        {
          if ( (v12 & 2) != 0 )
          {
            v9[3] = v12 & 0xFFFFFFFD;
            v13 = v37;
            if ( (_BYTE)NtfsStatusDebugFlags && v37 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v31, v37, 656520LL);
              v13 = v37;
            }
            LOBYTE(v10) = v33 != 0;
            NtfsExtendedCompleteRequestInternal((__int64)v31, (_IRP *)a2, v13, v10, v13 >= 0);
          }
          v5 = v37;
          if ( (_BYTE)NtfsStatusDebugFlags && v37 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v37, 656523LL);
            v5 = v37;
          }
        }
        else
        {
          if ( v5 == -1073741801 )
            v5 = -1073741670;
          NtfsCompleteCreateRequest(v9, v39, a2, (unsigned int)v5);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, 656500LL);
        }
        if ( v5 == 871 )
        {
          v31[1] |= 0x400u;
          v9 = v31;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v31, 871LL, 656709LL);
          NtfsExtendedCompleteRequestInternal((__int64)v9, 0LL, 871, 0LL, 1);
          NtfsWaitForCreateEvent((PIRP)a2);
          *(_BYTE *)(v39[24] + 3LL) &= ~1u;
          v5 = 871;
        }
        else
        {
          v9 = v31;
        }
      }
      if ( v5 != -1073741608 && v5 != -1073741432 && v5 != 871 )
        break;
      if ( v39[25] )
      {
        ObDereferenceObjectDeferDelete((PVOID)v39[25]);
        v39[25] = 0LL;
      }
    }
    if ( v5 == 259 )
    {
      NtfsWaitForCreateEvent((PIRP)a2);
      v5 = *(_DWORD *)(a2 + 48);
      v39[24] = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v39[24] + 3LL) &= ~1u;
    }
    if ( qword_1C0084260 )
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
      v16 = *(_QWORD *)(a2 + 184);
      v39[24] = v16;
      if ( v39[23] )
      {
        v32 = 0LL;
        v17 = 0LL;
        v18 = 0;
        NtfsDecodeFileObject((__int64)v9, *(_QWORD *)(v16 + 48), (__int64)&v32, &v43, (__int64)v42, (__int64)v41, 0);
        if ( v32 )
        {
          v17 = *(_QWORD *)(v32 + 216);
          v18 = (*(unsigned __int8 *)(v32 + 24) >> 4) & 1;
        }
        v29 = v18;
        v19 = a1;
        v20 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int, int, __int64, _QWORD *))qword_1C0084260)(
                a1,
                v17,
                a2,
                *(_QWORD *)(v39[24] + 48LL),
                v5,
                v29,
                v32 + 7872,
                &v39[23]);
        v16 = v39[24];
      }
      else
      {
        v20 = v5;
        v19 = a1;
      }
      if ( v30 && (dword_1C00841F0 & 0x2000) != 0 && v5 >= 0 && v5 != 260 )
      {
        NtfsSetupPagingFileEncryption(v15, *((_QWORD *)v9 + 8), v39[15], a2, v19);
        v48 = 1;
        v16 = v39[24];
      }
      if ( v20 == -1073741790
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL) + 24LL) & 0x2000000) != 0
        && *(_QWORD *)(a2 + 56) == 1LL )
      {
        v21 = *(_QWORD *)(v16 + 48);
        v22 = *(_QWORD *)(v21 + 24);
        v23 = *(_QWORD *)(v21 + 32);
        v47 = *(_BYTE *)(v21 + 76);
        v49 = 0LL;
        if ( v22 && v23 )
          v49 = *(_QWORD *)(v23 + 72);
        v20 = 0;
        KeEnterCriticalRegion();
        if ( v22 )
        {
          NtfsAcquireResourceExclusive(v24, v22, 1u);
          if ( (v39[21] & 0x4000000000LL) != 0 )
          {
            v25 = 1LL;
          }
          else
          {
            v25 = 0LL;
            if ( *(_BYTE *)(v23 + 88) == 4 )
              v25 = 2LL;
          }
          NtfsRemoveShareAccess(*(_QWORD *)(v39[24] + 48LL), v25, v22, v49);
        }
        *(_BYTE *)(*(_QWORD *)(v39[24] + 48LL) + 74LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v39[24] + 48LL) + 75LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v39[24] + 48LL) + 76LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v39[24] + 48LL) + 77LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v39[24] + 48LL) + 78LL) = 0;
        *(_BYTE *)(*(_QWORD *)(v39[24] + 48LL) + 79LL) = 0;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v39[24] + 8LL) + 8LL) + 20LL) &= 0xFFFFFFD8;
        if ( v22 )
        {
          if ( v47 )
          {
            if ( (v39[21] & 0x4000000000LL) != 0 )
            {
              v26 = 1;
            }
            else
            {
              v26 = 0;
              if ( *(_BYTE *)(v23 + 88) == 4 )
                v26 = 2;
            }
            v20 = NtfsCheckShareAccess(
                    0x10000LL,
                    *(unsigned __int16 *)(v39[24] + 26LL),
                    *(_QWORD *)(v39[24] + 48LL),
                    v26,
                    v22,
                    v49,
                    1);
          }
          if ( *(_WORD *)v22 == 1794 )
            v27 = (struct _ERESOURCE *)(*(_QWORD *)(v22 + 96) + 64LL);
          else
            v27 = *(struct _ERESOURCE **)(v22 + 8);
          ExReleaseResourceLite(v27);
        }
        KeLeaveCriticalRegion();
      }
      v7 = 0;
    }
    else
    {
      v20 = 0;
    }
    v9[2] &= ~0x40u;
    if ( v5 < 0 || v20 >= 0 )
    {
      v28 = 0;
      if ( (v39[22] & 5) == 0 )
      {
LABEL_89:
        if ( v28 )
          v5 = v20;
        if ( v5 >= 0 && v48 )
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 8) + 6672LL));
        v9[2] &= ~0x10000u;
        if ( (_BYTE)NtfsStatusDebugFlags && v5 )
          NtfsStatusTraceAndDebugInternal((__int64)v31, (unsigned int)v5, 657147LL);
        LOBYTE(v10) = v35 != 0;
        NtfsExtendedCompleteRequestInternal((__int64)v31, (_IRP *)a2, v5, v10, v5 >= 0);
        if ( v39[25] )
        {
          ObDereferenceObjectDeferDelete((PVOID)v39[25]);
          v39[25] = 0LL;
        }
        if ( v7 )
          KeLeaveCriticalRegion();
        return (unsigned int)v5;
      }
    }
    else
    {
      v28 = 1;
    }
    if ( !v7 )
    {
      KeEnterCriticalRegion();
      v7 = 1;
    }
    NtfsUpdateIrpContextWithTopLevel((__int64)v9, v34);
    if ( v5 >= 0 && v5 != 260 )
      NtfsPostProcessEncryptedCreate(v9, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), LODWORD(v39[22]), v28);
    goto LABEL_89;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, 656606LL);
  LOBYTE(v6) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v5, v6, 0);
  return (unsigned int)v5;
}
