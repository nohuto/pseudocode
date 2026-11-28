/*
 * XREFs of NtfsReadMftRecord @ 0x1C00BFAA0
 * Callers:
 *     NtfsQueryMftRecord @ 0x1C0009CCC (NtfsQueryMftRecord.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B9CD0 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadFileRecord @ 0x1C00BF710 (NtfsReadFileRecord.c)
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01E9CFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     McTemplateK0pqqt @ 0x1C00457CC (McTemplateK0pqqt.c)
 *     NtfsReadMftExceptionFilter @ 0x1C0045908 (NtfsReadMftExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckFileRecord @ 0x1C00BFF20 (NtfsCheckFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsMapStream @ 0x1C010C454 (NtfsMapStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReadMftRecord(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        int a5,
        char a6,
        PVOID *a7,
        PVOID *a8)
{
  __int64 v11; // r8
  __int64 v12; // r14
  PVOID v13; // rdx
  PVOID v14; // rcx
  _DWORD *v15; // rdi
  int v16; // edi
  __int128 *v17; // rax
  const GUID *v18; // r8
  __int128 *ActivityIdThread; // rax
  PVOID *Bcb; // [rsp+20h] [rbp-E8h]
  PVOID *Buffer; // [rsp+28h] [rbp-E0h]
  LARGE_INTEGER v22; // [rsp+58h] [rbp-B0h]
  __int64 v23; // [rsp+78h] [rbp-90h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-88h] BYREF
  __int64 v25; // [rsp+88h] [rbp-80h]
  _QWORD *v26; // [rsp+90h] [rbp-78h]
  __int64 v27; // [rsp+98h] [rbp-70h]
  PVOID *v28; // [rsp+A0h] [rbp-68h]
  const GUID *v29; // [rsp+B0h] [rbp-58h]
  __int128 v30; // [rsp+B8h] [rbp-50h] BYREF

  v25 = a2;
  v26 = a3;
  v27 = a4;
  v28 = a8;
  *a7 = 0LL;
  v22.QuadPart = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 484);
  v11 = *(unsigned int *)(a2 + 352);
  FileOffset = v22;
  v12 = *(_QWORD *)(a2 + 48);
  if ( v22.QuadPart < 0 || v22.QuadPart + v11 > *(_QWORD *)(v12 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 328890, a4, *(_QWORD *)(v12 + 168) + 8LL, *(_QWORD *)(v12 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x62000504BALL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 328890LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v12 + 168) + 8, *(_QWORD *)(v12 + 168), 328890LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(v12 + 264), &FileOffset, v11, 1u, a7, a8) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 328917LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328917LL);
  }
  v13 = (PVOID)(16LL << *(_BYTE *)(a2 + 484));
  v14 = *(PVOID *)(*(_QWORD *)(a2 + 56) + 32LL);
  if ( (__int64)v14 >= (__int64)v13 )
    v14 = (PVOID)(16LL << *(_BYTE *)(a2 + 484));
  if ( v22.QuadPart < (__int64)v14 )
  {
    v14 = *a8;
    if ( *(_DWORD *)*a8 != FileSignature )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225534LL, 1507744LL);
      NtfsRaiseStatusInternal(a1, -1073741762, 0, 0, 1507744LL);
    }
  }
  LOBYTE(v14) = 0;
  if ( (a6 & 8) != 0 )
  {
    v13 = *a8;
    if ( (*((_BYTE *)*a8 + 22) & 1) != 0 )
      NtfsCheckFileRecord(a1, 1, (__int64)&v23);
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) != 0 )
  {
    if ( *((_QWORD *)*a8 + 4) )
      v16 = *((_DWORD *)*a8 + 8);
    else
      v16 = *(_DWORD *)a3;
    if ( a1 && (v17 = *(__int128 **)(a1 + 80)) != 0LL )
    {
      v30 = *v17;
      v18 = (const GUID *)&v30;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v14, v13);
      if ( ActivityIdThread )
      {
        v30 = *ActivityIdThread;
        v18 = (const GUID *)&v30;
      }
      else
      {
        v18 = 0LL;
      }
    }
    v29 = v18;
    LODWORD(Buffer) = *(_DWORD *)a3;
    LODWORD(Bcb) = v16;
    McTemplateK0pqqt((__int64)v14, (__int64)v13, v18, a2, Bcb, Buffer, 0);
  }
  if ( *(_DWORD *)(a2 + 248) )
  {
    v15 = *a8;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 24) - 3) > 1u
      && *(_DWORD *)(a1 + 256) < 4u
      && *((unsigned __int16 *)v15 + 10) > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL) >> 9) + 51) & 0xFFFFFFF8)
      && v15[11] == *(_DWORD *)a3 )
    {
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = CcRemapBcb(*a7);
      *(_QWORD *)(a1 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 256))++ + 264) = v15;
    }
  }
}
