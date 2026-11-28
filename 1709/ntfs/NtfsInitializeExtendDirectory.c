/*
 * XREFs of NtfsInitializeExtendDirectory @ 0x1C011BC48
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00BFF20 (NtfsCheckFileRecord.c)
 *     NtfsDeleteFcb @ 0x1C00C4AB0 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupEntry @ 0x1C00E6688 (NtfsLookupEntry.c)
 *     NtfsAddLink @ 0x1C00EF1CC (NtfsAddLink.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsInitializeExtendDirectory(_QWORD *a1, __int64 a2)
{
  __int64 Fcb; // rdi
  __int64 v5; // r14
  __int64 v6; // rcx
  int v7; // r9d
  char *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // r9d
  __int64 v15; // rax
  _BYTE v16[4]; // [rsp+60h] [rbp-168h] BYREF
  __int16 v17; // [rsp+64h] [rbp-164h] BYREF
  __int64 v18; // [rsp+68h] [rbp-160h] BYREF
  __int64 v19; // [rsp+70h] [rbp-158h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-150h] BYREF
  const void *v21; // [rsp+80h] [rbp-148h] BYREF
  _WORD *v22; // [rsp+88h] [rbp-140h]
  __int64 v23; // [rsp+90h] [rbp-138h] BYREF
  _WORD *v24; // [rsp+98h] [rbp-130h] BYREF
  _QWORD v25[3]; // [rsp+A0h] [rbp-128h] BYREF
  UNICODE_STRING v26; // [rsp+B8h] [rbp-110h] BYREF
  int *v27[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _WORD v28[48]; // [rsp+130h] [rbp-98h] BYREF

  v25[2] = a1;
  v25[1] = a2;
  *(_DWORD *)&v26.Length = 0x20000;
  v26.Buffer = (PWCH)&word_1C005C864;
  Bcb = 0LL;
  v18 = ExtendFileReference;
  Fcb = NtfsCreateFcb((__int64)a1, a2, *(volatile signed __int32 **)(a2 + 6304), ExtendFileReference, 66, 0LL);
  v19 = Fcb;
  memset(v27, 0, 0x58uLL);
  memset(v28, 0, 0x58uLL);
  *(_QWORD *)&v28[33] = *(_QWORD *)L"$Extend";
  *(_DWORD *)&v28[37] = *(_DWORD *)L"end";
  v28[39] = aExtend_0[6];
  LODWORD(v21) = 917518;
  v22 = &v28[33];
  v24 = v28;
  v17 = 88;
  if ( NtfsLookupEntry(
         (__int64)a1,
         *(_QWORD *)(a2 + 32),
         1,
         (unsigned __int16 *)&v21,
         (PVOID *)&v24,
         &v17,
         0LL,
         v25,
         &Bcb,
         0LL) )
  {
    v5 = v25[0];
    if ( *(_DWORD *)v25[0] != 11 )
    {
      v15 = NtfsCreateFcb((__int64)a1, a2, *(volatile signed __int32 **)(a2 + 6304), *(_QWORD *)v25[0], 0, 0LL);
      v22 = (_WORD *)(v5 + 82);
      NtfsRemoveLink((__int64)a1, v15, *(_QWORD *)(a2 + 32), &v21, 0LL, 0LL);
    }
  }
  if ( NtfsLookupInFileRecord((__int64)a1, Fcb, &v18, 128, &v26, 0LL, 0, 0LL, 0, (__int64)v27) )
    NtfsDeleteAttributeRecord(a1, Fcb, 7, v27);
  NtfsCleanupAttributeContext(v6, v27);
  memset(v27, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, Fcb, &v18, 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 1192713, v7, Fcb + 8, Fcb, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x10300123309LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1192713LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, Fcb + 8, v19, 1192713LL);
  }
  NtfsCheckFileRecord((__int64)a1, (__int64)v27[1], (__int64)&v18, 0LL, 1, &v23);
  v8 = (char *)v27[0] + *((unsigned __int16 *)v27[0] + 10);
  *(_QWORD *)(Fcb + 112) = *(_QWORD *)v8;
  *(_QWORD *)(Fcb + 120) = *((_QWORD *)v8 + 1);
  *(_QWORD *)(Fcb + 128) = *((_QWORD *)v8 + 2);
  v9 = *((_QWORD *)v8 + 3);
  *(_QWORD *)(Fcb + 136) = v9;
  *(_QWORD *)(Fcb + 176) = v9;
  *(_DWORD *)(Fcb + 160) = *((_DWORD *)v8 + 8);
  NtfsCleanupAttributeContext((__int64)v8, v27);
  *(_DWORD *)(Fcb + 160) |= 0x10000000u;
  memset(v27, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, Fcb, &v18, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
  {
    memset(v28, 0, 0x58uLL);
    LOBYTE(v28[32]) = 7;
    *(_QWORD *)&v28[33] = *(_QWORD *)L"$Extend";
    *(_DWORD *)&v28[37] = *(_DWORD *)L"end";
    v28[39] = aExtend_0[6];
    LOBYTE(v10) = 1;
    NtfsAddLink((__int64)a1, v10, 0, *(_QWORD *)(a2 + 32), Fcb, (__int64)v28, 0LL, v16, 0LL, 0LL, 0LL, 0LL);
  }
  v11 = (__int64 *)(a2 + 96);
  NtfsInitializeDirectory((__int64)a1, Fcb, (const void **)&stru_1C005A3A0, 0, v11);
  *(_DWORD *)(*v11 + 496) |= 0x100000u;
  NtfsCleanupAttributeContext(v12, v27);
  memset(v27, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(
         (__int64)a1,
         Fcb,
         (_DWORD *)(Fcb + 8),
         160,
         &NtfsFileNameIndex,
         0LL,
         0,
         0LL,
         0,
         (__int64)v27) )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, *v11, (__int64)v27[0], v14);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v11 + 264), *v11, (struct _CC_FILE_SIZES *)(*v11 + 24));
  }
  NtfsCleanupAttributeContext(v13, v27);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( !*v11 )
    NtfsDeleteFcb((__int64)a1, &v19, 0LL);
}
