/*
 * XREFs of NtfsReadMftRecord @ 0x1C00D3100
 * Callers:
 *     NtfsRepairObjectId @ 0x1C003F660 (NtfsRepairObjectId.c)
 *     NtfsOpenFcbById @ 0x1C00A34E0 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00C1F70 (NtfsTryOpenFcb.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00CDAC0 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadFileRecord @ 0x1C00D2D80 (NtfsReadFileRecord.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsBuildNormalizedName2 @ 0x1C018E974 (NtfsBuildNormalizedName2.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B7004 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B9C34 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01BB864 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BC690 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReadMftExceptionFilter @ 0x1C003EDFC (NtfsReadMftExceptionFilter.c)
 *     Template_pqqt @ 0x1C003EE80 (Template_pqqt.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C00B2A6C (NtfsMapStream.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsCheckFileRecord @ 0x1C00D34E0 (NtfsCheckFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsReadMftRecord(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, char a5, PVOID *a6, PVOID *a7)
{
  __int64 v10; // r8
  __int64 v11; // r13
  PVOID v12; // rdx
  PVOID v13; // rcx
  _DWORD *v14; // rdi
  int v15; // edi
  __int128 *v16; // rax
  const GUID *v17; // r8
  __int128 *ActivityIdThread; // rax
  PVOID *Bcb; // [rsp+20h] [rbp-E8h]
  PVOID *Buffer; // [rsp+28h] [rbp-E0h]
  PVOID v21; // [rsp+48h] [rbp-C0h]
  LARGE_INTEGER v22; // [rsp+50h] [rbp-B8h]
  PVOID *v23; // [rsp+58h] [rbp-B0h]
  __int64 v24[2]; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp-98h] BYREF
  PVOID *v26; // [rsp+78h] [rbp-90h]
  __int64 v27; // [rsp+80h] [rbp-88h]
  __int64 v28; // [rsp+90h] [rbp-78h]
  _QWORD *v29; // [rsp+A0h] [rbp-68h]
  const GUID *v30; // [rsp+A8h] [rbp-60h]
  __int128 v31; // [rsp+B0h] [rbp-58h] BYREF

  v24[0] = a4;
  v24[1] = a1;
  v27 = a2;
  v29 = a3;
  v28 = a4;
  v23 = a6;
  v26 = a7;
  v21 = 0LL;
  *a6 = 0LL;
  v22.QuadPart = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 476);
  v10 = *(unsigned int *)(a2 + 344);
  FileOffset = v22;
  v11 = *(_QWORD *)(a2 + 48);
  if ( v22.QuadPart < 0 || v22.QuadPart + v10 > *(_QWORD *)(v11 + 24) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 328782, a4, *(_QWORD *)(v11 + 168) + 8LL, *(_QWORD *)(v11 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005044ELL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 328782);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v11 + 168) + 8, *(_QWORD *)(v11 + 168), 328782LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(v11 + 264), &FileOffset, v10, 1u, a6, a7) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 328809);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328809LL);
  }
  if ( v22.QuadPart < *(_QWORD *)(*(_QWORD *)(a2 + 56) + 32LL) )
  {
    v13 = *a7;
    if ( *(_DWORD *)*a7 != FileSignature )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741762, 1507680);
      NtfsRaiseStatusInternal(a1, -1073741762, 0, 0, 1507680LL);
    }
  }
  if ( a5 )
  {
    v12 = *a7;
    if ( (*((_BYTE *)*a7 + 22) & 1) != 0 )
      NtfsCheckFileRecord(a1, 1, (__int64)v24);
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    if ( *((_QWORD *)*a7 + 4) )
      v15 = *((_DWORD *)*a7 + 8);
    else
      v15 = *(_DWORD *)a3;
    if ( a1 && (v16 = *(__int128 **)(a1 + 80)) != 0LL )
    {
      v31 = *v16;
      v17 = (const GUID *)&v31;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v13);
      if ( ActivityIdThread )
      {
        v31 = *ActivityIdThread;
        v17 = (const GUID *)&v31;
      }
      else
      {
        v17 = 0LL;
      }
    }
    v30 = v17;
    LODWORD(Buffer) = *(_DWORD *)a3;
    LODWORD(Bcb) = v15;
    Template_pqqt((__int64)v13, (__int64)v12, v17, a2, Bcb, Buffer, 0);
  }
  if ( *(_DWORD *)(a2 + 240) )
  {
    v14 = *a7;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 24) - 3) > 1u
      && *(_DWORD *)(a1 + 256) < 4u
      && *((unsigned __int16 *)v14 + 10) > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 344LL) >> 9) + 51) & 0xFFFFFFF8)
      && v14[11] == *(_DWORD *)a3 )
    {
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = CcRemapBcb(*a6);
      *(_QWORD *)(a1 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 256))++ + 264) = v14;
    }
  }
}
