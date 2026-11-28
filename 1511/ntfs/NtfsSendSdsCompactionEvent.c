/*
 * XREFs of NtfsSendSdsCompactionEvent @ 0x1C01B5FBC
 * Callers:
 *     NtfsSdsCompactionWorker @ 0x1C01B5F50 (NtfsSdsCompactionWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C01086FC (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendSdsCompactionEvent(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int32 v5; // r12d
  char v6; // si
  char v7; // bl
  struct _ERESOURCE *v9; // r14
  unsigned __int16 v10; // ax
  int v11; // ecx
  char v12; // [rsp+70h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v2 + 32) = a2;
  v5 = 0;
  *(_WORD *)(v2 + 4) = 0;
  v6 = 0;
  *(_BYTE *)(v2 + 2) = 0;
  *(_BYTE *)(v2 + 1) = 0;
  v7 = 0;
  *(_BYTE *)v2 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 4) == 0 )
    return 3221225480LL;
  v9 = (struct _ERESOURCE *)(a2 + 2176);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2176)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v6 = 1;
    *(_BYTE *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 && *(_QWORD *)(a2 + 104) )
  {
    NtfsRepairGetVolumeId(a1, a2, 0, v2 + 16, (_BYTE *)((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL));
    v10 = *(_WORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    if ( !v10 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)(v2 + 16), L"??");
      v10 = *(_WORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    }
    *(_QWORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *(_QWORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                     + 0x18);
    *(_DWORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v10;
    *(_DWORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0x3C) = 0;
    *(_QWORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = ((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 4;
    *(_QWORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 2LL;
    v11 = *(unsigned __int16 *)(a2 + 7832);
    *(_QWORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = *(_QWORD *)(a2 + 7840);
    *(_DWORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v11;
    *(_DWORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0x5C) = 0;
    *(_QWORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = ((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 4;
    *(_QWORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 2LL;
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 7344));
    *(_BYTE *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
    *(_WORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = *(_WORD *)(a2 + 7400);
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 7344));
    *(_BYTE *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
    *(_QWORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = ((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 8;
    *(_QWORD *)(((unsigned __int64)&v12 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = 2LL;
    v5 = EtwWrite(
           Microsoft_Windows_NtfsHandle,
           &NTFS_SDS_COMPACTION_REQUIRED,
           0LL,
           5u,
           (PEVENT_DATA_DESCRIPTOR)(v2 + 48));
    v7 = *(_BYTE *)v2;
  }
  if ( v6 )
    ExReleaseResourceLite(v9);
  if ( v7 )
    RtlFreeUnicodeString((PUNICODE_STRING)(v2 + 16));
  return v5;
}
