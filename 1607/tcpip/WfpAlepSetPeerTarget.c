/*
 * XREFs of WfpAlepSetPeerTarget @ 0x1C0075CC4
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0076C04 (WfpAleProcessSocketOption.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0068020 (AleReleaseEndpointLock.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAleCopyPeerTargetName @ 0x1C00760E8 (WfpAleCopyPeerTargetName.c)
 *     WfpUINT32Add @ 0x1C00762DC (WfpUINT32Add.c)
 *     WfpAleFreePeerTargetName @ 0x1C007700C (WfpAleFreePeerTargetName.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     AleAcquireEndpointLock @ 0x1C01391D0 (AleAcquireEndpointLock.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014F884 (WfpAleDereferencePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C014F8A0 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C014FC84 (WfpAleReleasePeerInformation.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpUINT32Multiply @ 0x1C0157890 (WfpUINT32Multiply.c)
 */

__int64 __fastcall WfpAlepSetPeerTarget(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  volatile signed __int32 *v6; // rbx
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 inserted; // rdi
  __int64 v12; // r8
  unsigned int v13; // r15d
  __int64 v14; // rdx
  char v15; // al
  void *v16; // rcx
  __int64 v17; // rax
  struct _KLOCK_QUEUE_HANDLE *v18; // rdx
  __int16 v19; // ax
  unsigned __int16 v20; // r15
  int v21; // edi
  bool v22; // zf
  __int64 v23; // rcx
  void *v25; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v26; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v27; // [rsp+3Ch] [rbp-5Dh] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v29; // [rsp+50h] [rbp-49h] BYREF
  __int128 v30; // [rsp+60h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v32[24]; // [rsp+88h] [rbp-11h] BYREF
  __int128 v33; // [rsp+A0h] [rbp+7h]

  v4 = *(_DWORD *)(a1 + 32);
  v26 = 0;
  v6 = 0LL;
  v25 = 0LL;
  v27 = 0;
  v8 = a1;
  P[0] = 0LL;
  if ( (v4 & 0x20) != 0 )
  {
    v9 = 3221226043LL;
LABEL_3:
    inserted = WfpReportAppErrorAsNtStatus(a1, "WfpAlepSetPeerTarget", v9, a4);
    goto LABEL_42;
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (v4 & 0x10) == 0 && *(_WORD *)(a3 + 8) )
    goto LABEL_7;
  v13 = *(_DWORD *)(a3 + 136);
  if ( !v13 )
    goto LABEL_7;
  if ( *(_DWORD *)a3 == 2 )
  {
    v26 = *(_DWORD *)(a3 + 136);
    if ( !(unsigned int)EvaluateCurrentState(&g_Feature_1800824120_63277892_FeatureDescriptorDetails) || (v13 & 1) == 0 )
    {
      v14 = 140LL;
      goto LABEL_15;
    }
LABEL_7:
    v9 = 3221225485LL;
    goto LABEL_3;
  }
  inserted = WfpUINT32Multiply(v13, 2LL, &v26);
  if ( inserted )
  {
LABEL_49:
    WfpReportError(inserted, "WfpAlepSetPeerTarget");
    return inserted;
  }
  v13 = v26;
  v14 = 144LL;
LABEL_15:
  inserted = WfpUINT32Add(v13, v14, &v27);
  if ( inserted )
    goto LABEL_49;
  if ( a2 < v27 || *(_DWORD *)(a3 + 136) > 0x1000u )
  {
    v9 = 2147483653LL;
    goto LABEL_3;
  }
  LODWORD(v29) = v13;
  *((_QWORD *)&v29 + 1) = a3 + 140;
  LOBYTE(a4) = 1;
  v15 = (*(_BYTE *)(v8 + 36) & 2) != 0;
  v30 = v29;
  inserted = WfpAleCopyPeerTargetName(
               (unsigned int)WfpAlepPeerInformationAllocateWithQuota,
               (unsigned int)&v29,
               (unsigned int)&v30,
               a4,
               v15,
               (__int64)P);
  if ( inserted )
    goto LABEL_47;
  if ( *(_DWORD *)(v8 + 24) == 6 && (*(_DWORD *)(v8 + 32) & 0x10) == 0 )
  {
    AleAcquireEndpointLock(v8, v32);
    if ( !*(_QWORD *)(v8 + 224) )
    {
      v17 = WfpAllocateFromPerProcessorLookasideList(peerInfoPPLookasideList, &v25);
      v6 = (volatile signed __int32 *)v25;
      inserted = v17;
      if ( !v17 )
      {
        memset(v25, 0, 0x70uLL);
        _InterlockedIncrement(v6 + 6);
        v16 = v25;
        *((PVOID *)v25 + 8) = P[0];
        *(_QWORD *)(v8 + 224) = v16;
        _InterlockedOr((volatile signed __int32 *)(v8 + 32), 0x10000u);
        v6 = (volatile signed __int32 *)v25;
      }
    }
    v18 = (struct _KLOCK_QUEUE_HANDLE *)v32;
    goto LABEL_41;
  }
  v19 = *(_WORD *)(a3 + 8);
  a1 = 2LL;
  if ( v19 == 2 )
  {
    v20 = *(_WORD *)(a3 + 10);
    if ( !v20 )
    {
LABEL_28:
      v9 = 3221225485LL;
      goto LABEL_3;
    }
    v21 = a3 + 12;
    v22 = *(_DWORD *)(a3 + 12) == 0;
  }
  else
  {
    if ( v19 != 23 )
      goto LABEL_28;
    v20 = *(_WORD *)(a3 + 10);
    v33 = 0uLL;
    if ( !v20 )
      goto LABEL_28;
    v21 = a3 + 16;
    if ( *(_QWORD *)(a3 + 16) != (_QWORD)v33 )
      goto LABEL_33;
    v22 = *(_QWORD *)(a3 + 24) == *((_QWORD *)&v33 + 1);
  }
  if ( v22 )
    goto LABEL_28;
LABEL_33:
  AleAcquireEndpointLock(v8, &v31);
  inserted = WfpAleInsertPeerInformation(v8, *(unsigned __int16 *)(a3 + 8), v21, v20, (__int64)&v25);
  if ( inserted )
  {
    AleReleaseEndpointLock(v23, &v31);
    v6 = (volatile signed __int32 *)v25;
    goto LABEL_42;
  }
  v6 = (volatile signed __int32 *)v25;
  v16 = (void *)*((_QWORD *)v25 + 8);
  if ( v16 )
    WfpAleFreePeerTargetName(v16);
  v18 = &v31;
  *((PVOID *)v6 + 8) = P[0];
  *(_BYTE *)v6 = 0;
LABEL_41:
  AleReleaseEndpointLock((__int64)v16, v18);
LABEL_42:
  if ( inserted )
  {
    if ( v6 )
    {
      if ( *((_BYTE *)v6 + 72) )
        WfpAleReleasePeerInformation((PSLIST_ENTRY)v6);
      else
        WfpAleDereferencePeerInformation(v6, v10, v12);
      goto LABEL_49;
    }
LABEL_47:
    if ( P[0] )
      WfpAleFreePeerTargetName(P[0]);
    goto LABEL_49;
  }
  return inserted;
}
