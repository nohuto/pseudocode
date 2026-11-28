/*
 * XREFs of NtfsInitializeExtendDirectory @ 0x1C011EA34
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00BC3E0 (NtfsCheckFileRecord.c)
 *     NtfsDeleteFcb @ 0x1C00C2650 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsAddLink @ 0x1C00E19D8 (NtfsAddLink.c)
 *     NtfsLookupEntry @ 0x1C00ECCD4 (NtfsLookupEntry.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsInitializeExtendDirectory(__int64 a1, __int64 a2)
{
  __int64 Fcb; // rdi
  __int64 v5; // r14
  __int64 v6; // rcx
  int v7; // r9d
  char *v8; // rcx
  __int64 v9; // rax
  __int64 *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // rax
  size_t v15; // [rsp+40h] [rbp-188h]
  size_t v16; // [rsp+40h] [rbp-188h]
  size_t v17; // [rsp+40h] [rbp-188h]
  size_t v18; // [rsp+40h] [rbp-188h]
  char v19; // [rsp+60h] [rbp-168h] BYREF
  char v20[15]; // [rsp+61h] [rbp-167h] BYREF
  __int64 v21; // [rsp+70h] [rbp-158h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-150h] BYREF
  const void *v23; // [rsp+80h] [rbp-148h] BYREF
  char *v24; // [rsp+88h] [rbp-140h]
  __int64 v25; // [rsp+90h] [rbp-138h] BYREF
  __int64 *v26; // [rsp+98h] [rbp-130h] BYREF
  _QWORD v27[3]; // [rsp+A0h] [rbp-128h] BYREF
  UNICODE_STRING v28; // [rsp+B8h] [rbp-110h] BYREF
  PVOID v29[12]; // [rsp+D0h] [rbp-F8h] BYREF
  __int64 v30[12]; // [rsp+130h] [rbp-98h] BYREF

  v27[2] = a1;
  v27[1] = a2;
  *(_DWORD *)&v28.Length = 0x20000;
  v28.Buffer = (PWCH)&unk_1C00579C4;
  Bcb = 0LL;
  *(_QWORD *)&v20[7] = ExtendFileReference;
  Fcb = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6368), ExtendFileReference, 66, 0LL);
  v21 = Fcb;
  memset(v29, 0, 0x58uLL);
  memset(v30, 0, 0x58uLL);
  *(__int64 *)((char *)&v30[8] + 2) = *(_QWORD *)L"$Extend";
  *(_DWORD *)((char *)&v30[9] + 2) = *(_DWORD *)L"end";
  HIWORD(v30[9]) = aExtend_0[6];
  LODWORD(v23) = 917518;
  v24 = (char *)&v30[8] + 2;
  v26 = v30;
  strcpy(&v20[3], "X");
  if ( NtfsLookupEntry(
         a1,
         *(_QWORD *)(a2 + 32),
         1,
         (unsigned __int16 *)&v23,
         (PVOID *)&v26,
         &v20[3],
         0LL,
         v27,
         &Bcb,
         0LL) )
  {
    v5 = v27[0];
    if ( *(_DWORD *)v27[0] != 11 )
    {
      v14 = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6368), *(_QWORD *)v27[0], 0, 0LL);
      v24 = (char *)(v5 + 82);
      NtfsRemoveLink(a1, v14, *(_QWORD *)(a2 + 32), &v23, 0LL, 0LL);
    }
  }
  LODWORD(v15) = 0;
  if ( NtfsLookupInFileRecord(a1, Fcb, &v20[7], 128, &v28, 0LL, 0, 0LL, v15, (__int64)v29) )
    NtfsDeleteAttributeRecord(a1, Fcb, 7, v29);
  NtfsCleanupAttributeContext(v6, v29);
  memset(v29, 0, 0x58uLL);
  LODWORD(v16) = 0;
  if ( !NtfsLookupInFileRecord(a1, Fcb, &v20[7], 16, 0LL, 0LL, 0, 0LL, v16, (__int64)v29) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 1192612, v7, Fcb + 8, Fcb);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x103001232A4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1192612LL);
    NtfsRaiseStatusInternal(a1, -1073741566, Fcb + 8, v21, 1192612LL);
  }
  NtfsCheckFileRecord(a1, (__int64)v29[1], (__int64)&v20[7], 0LL, 1, &v25);
  v8 = (char *)v29[0] + *((unsigned __int16 *)v29[0] + 10);
  *(_QWORD *)(Fcb + 112) = *(_QWORD *)v8;
  *(_QWORD *)(Fcb + 120) = *((_QWORD *)v8 + 1);
  *(_QWORD *)(Fcb + 128) = *((_QWORD *)v8 + 2);
  v9 = *((_QWORD *)v8 + 3);
  *(_QWORD *)(Fcb + 136) = v9;
  *(_QWORD *)(Fcb + 176) = v9;
  *(_DWORD *)(Fcb + 160) = *((_DWORD *)v8 + 8);
  NtfsCleanupAttributeContext((__int64)v8, v29);
  *(_DWORD *)(Fcb + 160) |= 0x10000000u;
  memset(v29, 0, 0x58uLL);
  LODWORD(v17) = 0;
  if ( !NtfsLookupInFileRecord(a1, Fcb, &v20[7], 48, 0LL, 0LL, 0, 0LL, v17, (__int64)v29) )
  {
    memset(v30, 0, 0x58uLL);
    LOBYTE(v30[8]) = 7;
    *(__int64 *)((char *)&v30[8] + 2) = *(_QWORD *)L"$Extend";
    *(_DWORD *)((char *)&v30[9] + 2) = *(_DWORD *)L"end";
    HIWORD(v30[9]) = aExtend_0[6];
    NtfsAddLink(a1, 1, 0, *(_QWORD *)(a2 + 32), Fcb, (__int64)v30, 0LL, v20, 0LL, 0LL, 0LL, 0LL);
  }
  v10 = (__int64 *)(a2 + 96);
  NtfsInitializeDirectory(a1, Fcb, (const void **)&stru_1C00563B0, 0, (__int64 *)(a2 + 96));
  *(_DWORD *)(*(_QWORD *)(a2 + 96) + 496LL) |= 0x100000u;
  NtfsCleanupAttributeContext(v11, v29);
  memset(v29, 0, 0x58uLL);
  LODWORD(v18) = 0;
  if ( NtfsLookupInFileRecord(a1, Fcb, (_DWORD *)(Fcb + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, v18, (__int64)v29) )
  {
    NtfsUpdateScbFromAttribute(a1, *v10, (__int64)v29[0], v13);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v10 + 264), (struct _CC_FILE_SIZES *)(*v10 + 24));
  }
  NtfsCleanupAttributeContext(v12, v29);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( !*v10 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 624), 1u);
    NtfsDeleteFcb(a1, (PVOID *)&v21, (__int64)&v19);
  }
}
