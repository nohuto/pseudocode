/*
 * XREFs of NtfsInitializeExtendDirectory @ 0x1C0112884
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeDirectory @ 0x1C0022DBC (NtfsInitializeDirectory.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsAddLink @ 0x1C00BAF64 (NtfsAddLink.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00D34E0 (NtfsCheckFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteFcb @ 0x1C00DD1B0 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsLookupEntry @ 0x1C00F41DC (NtfsLookupEntry.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsInitializeExtendDirectory(__int64 a1, __int64 a2)
{
  _DWORD *Fcb; // rdi
  __int64 *v5; // r14
  __int64 v6; // rcx
  int v7; // r9d
  char *v8; // rcx
  __int64 v9; // rax
  __int64 *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // r9d
  _DWORD *v14; // rax
  char v15; // [rsp+60h] [rbp-168h] BYREF
  char v16[15]; // [rsp+61h] [rbp-167h] BYREF
  PVOID v17; // [rsp+70h] [rbp-158h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-150h] BYREF
  const void *v19; // [rsp+80h] [rbp-148h] BYREF
  char *v20; // [rsp+88h] [rbp-140h]
  __int64 *v21; // [rsp+90h] [rbp-138h] BYREF
  __int64 v22; // [rsp+98h] [rbp-130h] BYREF
  __int64 *v23; // [rsp+A0h] [rbp-128h] BYREF
  UNICODE_STRING v24; // [rsp+A8h] [rbp-120h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-110h]
  __int64 v26; // [rsp+C0h] [rbp-108h]
  int *v27[12]; // [rsp+D0h] [rbp-F8h] BYREF
  __int64 v28[12]; // [rsp+130h] [rbp-98h] BYREF

  v25 = a1;
  v26 = a2;
  *(_DWORD *)&v24.Length = 0x20000;
  v24.Buffer = (PWCH)qword_1C014A060;
  Bcb = 0LL;
  *(_QWORD *)&v16[7] = ExtendFileReference;
  Fcb = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6312), ExtendFileReference, 2, 0LL);
  v17 = Fcb;
  NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 0);
  memset(v27, 0, 0x58uLL);
  memset(v28, 0, 0x58uLL);
  *(__int64 *)((char *)&v28[8] + 2) = *(_QWORD *)L"$Extend";
  *(_DWORD *)((char *)&v28[9] + 2) = *(_DWORD *)L"end";
  HIWORD(v28[9]) = aExtend_0[6];
  LODWORD(v19) = 917518;
  v20 = (char *)&v28[8] + 2;
  v21 = v28;
  strcpy(&v16[3], "X");
  if ( NtfsLookupEntry(
         a1,
         *(_QWORD *)(a2 + 32),
         1,
         (unsigned __int16 *)&v19,
         (PVOID *)&v21,
         &v16[3],
         0LL,
         &v23,
         &Bcb,
         0LL) )
  {
    v5 = v23;
    if ( *(_DWORD *)v23 != 11 )
    {
      v14 = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6312), *v23, 0, 0LL);
      v20 = (char *)v5 + 82;
      NtfsRemoveLink(a1, (__int64)v14, *(_QWORD *)(a2 + 32), &v19, 0LL, 0LL);
    }
  }
  if ( NtfsLookupInFileRecord(a1, (__int64)Fcb, &v16[7], 128, &v24, 0LL, 0, 0LL, 0, (__int64)v27) )
    NtfsDeleteAttributeRecord(a1, (__int64)Fcb, 7, v27);
  NtfsCleanupAttributeContext(v6, v27);
  memset(v27, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, (__int64)Fcb, &v16[7], 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 1192134, v7, (__int64)(Fcb + 2), (__int64)Fcb);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x103001230C6LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1192134);
    NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)Fcb + 8, (int)v17, 1192134LL);
  }
  NtfsCheckFileRecord(a1, (__int64)v27[1], (__int64)&v16[7], 0LL, 1, &v22);
  v8 = (char *)v27[0] + *((unsigned __int16 *)v27[0] + 10);
  *((_QWORD *)Fcb + 14) = *(_QWORD *)v8;
  *((_QWORD *)Fcb + 15) = *((_QWORD *)v8 + 1);
  *((_QWORD *)Fcb + 16) = *((_QWORD *)v8 + 2);
  v9 = *((_QWORD *)v8 + 3);
  *((_QWORD *)Fcb + 17) = v9;
  *((_QWORD *)Fcb + 22) = v9;
  Fcb[40] = *((_DWORD *)v8 + 8);
  NtfsCleanupAttributeContext((__int64)v8, v27);
  Fcb[40] |= 0x10000000u;
  memset(v27, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, (__int64)Fcb, &v16[7], 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
  {
    memset(v28, 0, 0x58uLL);
    LOBYTE(v28[8]) = 7;
    *(__int64 *)((char *)&v28[8] + 2) = *(_QWORD *)L"$Extend";
    *(_DWORD *)((char *)&v28[9] + 2) = *(_DWORD *)L"end";
    HIWORD(v28[9]) = aExtend_0[6];
    NtfsAddLink(a1, 1, 0, *(_QWORD *)(a2 + 32), (__int64)Fcb, (__int64)v28, 0LL, v16, 0LL, 0LL, 0LL, 0LL);
  }
  v10 = (__int64 *)(a2 + 96);
  NtfsInitializeDirectory(a1, (__int64)Fcb, (const void **)&stru_1C00502F0, 0, (__int64 *)(a2 + 96));
  *(_DWORD *)(*(_QWORD *)(a2 + 96) + 496LL) |= 0x100000u;
  NtfsCleanupAttributeContext(v11, v27);
  memset(v27, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, (__int64)Fcb, Fcb + 2, 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v27) )
  {
    NtfsUpdateScbFromAttribute(a1, *v10, (__int64)v27[0], v13);
    CcSetFileSizesEx(*(PFILE_OBJECT *)(*v10 + 264), (PCC_FILE_SIZES)(*v10 + 24));
  }
  NtfsCleanupAttributeContext(v12, v27);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( !*v10 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    NtfsDeleteFcb(a1, &v17, &v15);
  }
}
