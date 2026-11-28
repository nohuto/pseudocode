/*
 * XREFs of NtfsReadMftRecord @ 0x1C00BA690
 * Callers:
 *     NtfsRepairObjectId @ 0x1C003EDC0 (NtfsRepairObjectId.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B3F70 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadFileRecord @ 0x1C00BA330 (NtfsReadFileRecord.c)
 *     NtfsTryOpenFcb @ 0x1C00C4610 (NtfsTryOpenFcb.c)
 *     NtfsOpenFcbById @ 0x1C00D8228 (NtfsOpenFcbById.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0185E30 (NtfsBuildNormalizedName2.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B6314 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B8094 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01B9CC8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BAAF4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAddToFileRecordCache @ 0x1C0006B90 (NtfsAddToFileRecordCache.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsReadMftExceptionFilter @ 0x1C003E1F8 (NtfsReadMftExceptionFilter.c)
 *     Template_pqqt @ 0x1C003E27C (Template_pqqt.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckFileRecord @ 0x1C00BAAB0 (NtfsCheckFileRecord.c)
 *     NtfsMapStream @ 0x1C00E776C (NtfsMapStream.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsReadMftRecord(__int64 a1, __int64 a2, int *a3, __int64 a4, char a5, PVOID *Bcb, PVOID *Buffer)
{
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r13
  PVOID v12; // rdx
  PVOID v13; // rcx
  __int64 v14; // r9
  char v15; // r13
  int v16; // edi
  __int128 *v17; // rax
  const GUID *v18; // r8
  __int128 *ActivityIdThread; // rax
  int v20; // eax
  _DWORD v22[3]; // [rsp+44h] [rbp-C4h] BYREF
  LARGE_INTEGER v23; // [rsp+50h] [rbp-B8h]
  PVOID *v24; // [rsp+58h] [rbp-B0h]
  __int64 v25; // [rsp+60h] [rbp-A8h]
  __int64 v26; // [rsp+68h] [rbp-A0h]
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h]
  int *v29; // [rsp+80h] [rbp-88h]
  __int64 v30; // [rsp+88h] [rbp-80h]
  PVOID *v31; // [rsp+90h] [rbp-78h]
  const GUID *v32; // [rsp+A8h] [rbp-60h]
  __int128 v33; // [rsp+B0h] [rbp-58h] BYREF

  v26 = a4;
  v9 = a1;
  v25 = a1;
  v28 = a2;
  v29 = a3;
  v30 = a4;
  v24 = Bcb;
  v31 = Buffer;
  *(_QWORD *)&v22[1] = 0LL;
  LOBYTE(a1) = 0;
  v22[0] = a1;
  *Bcb = 0LL;
  v23.QuadPart = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 484);
  v10 = *(unsigned int *)(a2 + 352);
  FileOffset = v23;
  v11 = *(_QWORD *)(a2 + 48);
  if ( v23.QuadPart < 0 || v23.QuadPart + v10 > *(_QWORD *)(v11 + 24) )
  {
    NtfsAttachCorruption_BadFRS(v9, 2, 328840, a4, *(_QWORD *)(v11 + 168) + 8LL, *(_QWORD *)(v11 + 168));
    NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x6200050488LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 328840LL);
    NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v11 + 168) + 8, *(_QWORD *)(v11 + 168), 328840LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(v11 + 264), &FileOffset, v10, 1u, Bcb, Buffer) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v9, 0xC00000D8, 328867LL);
    NtfsRaiseStatusInternal(v9, -1073741608, 0, 0, 328867LL);
  }
  if ( v23.QuadPart < *(_QWORD *)(*(_QWORD *)(a2 + 56) + 32LL) )
  {
    v13 = *Buffer;
    if ( *(_DWORD *)*Buffer != FileSignature )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v9, 0xC000003E, 1507683LL);
      NtfsRaiseStatusInternal(v9, -1073741762, 0, 0, 1507683LL);
    }
  }
  v15 = v22[0];
  if ( a5 )
  {
    v12 = *Buffer;
    if ( (*((_BYTE *)*Buffer + 22) & 1) != 0 )
    {
      NtfsCheckFileRecord(v9, 1, (__int64)v22);
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1889508665_62617858_FeatureDescriptorDetails) )
        v15 = 1;
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) != 0 )
  {
    if ( *((_QWORD *)*Buffer + 4) )
      v16 = *((_DWORD *)*Buffer + 8);
    else
      v16 = *a3;
    if ( v9 && (v17 = *(__int128 **)(v9 + 80)) != 0LL )
    {
      v33 = *v17;
      v18 = (const GUID *)&v33;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v13);
      if ( ActivityIdThread )
      {
        v33 = *ActivityIdThread;
        v18 = (const GUID *)&v33;
      }
      else
      {
        v18 = 0LL;
      }
    }
    v32 = v18;
    Template_pqqt((__int64)v13, (__int64)v12, v18, v14, v16, *a3, 0);
  }
  v20 = EvaluateCurrentState((_DWORD **)&g_Feature_1889508665_62617858_FeatureDescriptorDetails);
  if ( (!v20 || v15) && *(_DWORD *)(a2 + 248) )
    LOBYTE(v20) = NtfsAddToFileRecordCache(v9, *a3, *Bcb, (__int64)*Buffer);
  return v20;
}
