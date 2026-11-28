/*
 * XREFs of NtfsInitializeExtendDirectory @ 0x1C011FC88
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00BAAB0 (NtfsCheckFileRecord.c)
 *     NtfsDeleteFcb @ 0x1C00C31A0 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddLink @ 0x1C00DFBBC (NtfsAddLink.c)
 *     NtfsLookupEntry @ 0x1C00F2FE8 (NtfsLookupEntry.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsInitializeExtendDirectory(__int64 a1, __int64 a2)
{
  _DWORD *Fcb; // rdi
  __int64 v5; // r14
  __int64 v6; // rcx
  int v7; // r9d
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rcx
  signed __int64 v13; // r9
  _DWORD *v14; // rax
  __int64 v15; // rdx
  size_t v16; // [rsp+40h] [rbp-188h]
  size_t v17; // [rsp+40h] [rbp-188h]
  size_t v18; // [rsp+40h] [rbp-188h]
  size_t v19; // [rsp+40h] [rbp-188h]
  char v20; // [rsp+60h] [rbp-168h] BYREF
  _BYTE v21[3]; // [rsp+61h] [rbp-167h] BYREF
  __int16 v22; // [rsp+64h] [rbp-164h] BYREF
  __int64 v23; // [rsp+68h] [rbp-160h] BYREF
  PVOID v24; // [rsp+70h] [rbp-158h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-150h] BYREF
  const void *v26; // [rsp+80h] [rbp-148h] BYREF
  _WORD *v27; // [rsp+88h] [rbp-140h]
  __int64 v28; // [rsp+90h] [rbp-138h] BYREF
  _WORD *v29; // [rsp+98h] [rbp-130h] BYREF
  _QWORD v30[3]; // [rsp+A0h] [rbp-128h] BYREF
  UNICODE_STRING v31; // [rsp+B8h] [rbp-110h] BYREF
  __int64 v32[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _WORD v33[48]; // [rsp+130h] [rbp-98h] BYREF

  v30[2] = a1;
  v30[1] = a2;
  *(_DWORD *)&v31.Length = 0x20000;
  v31.Buffer = (PWCH)qword_1C014B6D0;
  Bcb = 0LL;
  v23 = *(_QWORD *)&ExtendFileReference;
  Fcb = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6320), *(__int64 *)&ExtendFileReference, 2, 0LL);
  v24 = Fcb;
  NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 0);
  memset(v32, 0, 0x58uLL);
  memset(v33, 0, 0x58uLL);
  *(_QWORD *)&v33[33] = *(_QWORD *)L"$Extend";
  *(_DWORD *)&v33[37] = *(_DWORD *)L"end";
  v33[39] = aExtend_0[6];
  LODWORD(v26) = 917518;
  v27 = &v33[33];
  v29 = v33;
  v22 = 88;
  if ( NtfsLookupEntry(a1, *(_QWORD *)(a2 + 32), 1, (unsigned __int16 *)&v26, (PVOID *)&v29, &v22, 0LL, v30, &Bcb, 0LL) )
  {
    v5 = v30[0];
    if ( *(_DWORD *)v30[0] != 11 )
    {
      v14 = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6320), *(_QWORD *)v30[0], 0, 0LL);
      v27 = (_WORD *)(v5 + 82);
      NtfsRemoveLink(a1, (__int64)v14, *(_QWORD *)(a2 + 32), &v26, 0LL, 0LL);
    }
  }
  LODWORD(v16) = 0;
  if ( NtfsLookupInFileRecord(a1, (__int64)Fcb, &v23, 0x80u, &v31, 0LL, 0, 0LL, v16, (__int64)v32) )
    NtfsDeleteAttributeRecord(a1, (__int64)Fcb, 7, (int **)v32);
  NtfsCleanupAttributeContext(v6, v32);
  memset(v32, 0, 0x58uLL);
  LODWORD(v17) = 0;
  if ( !NtfsLookupInFileRecord(a1, (__int64)Fcb, &v23, 0x10u, 0LL, 0LL, 0, 0LL, v17, (__int64)v32) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 1192651, v7, (__int64)(Fcb + 2), (__int64)Fcb);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x103001232CBLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1192651LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)Fcb + 8, (int)v24, 1192651LL);
  }
  NtfsCheckFileRecord(a1, v32[1], (__int64)&v23, 0LL, 1, &v28);
  v8 = v32[0] + *(unsigned __int16 *)(v32[0] + 20);
  *((_QWORD *)Fcb + 14) = *(_QWORD *)v8;
  *((_QWORD *)Fcb + 15) = *(_QWORD *)(v8 + 8);
  *((_QWORD *)Fcb + 16) = *(_QWORD *)(v8 + 16);
  v9 = *(_QWORD *)(v8 + 24);
  *((_QWORD *)Fcb + 17) = v9;
  *((_QWORD *)Fcb + 22) = v9;
  Fcb[40] = *(_DWORD *)(v8 + 32);
  NtfsCleanupAttributeContext(v8, v32);
  Fcb[40] |= 0x10000000u;
  memset(v32, 0, 0x58uLL);
  LODWORD(v18) = 0;
  if ( !NtfsLookupInFileRecord(a1, (__int64)Fcb, &v23, 0x30u, 0LL, 0LL, 0, 0LL, v18, (__int64)v32) )
  {
    memset(v33, 0, 0x58uLL);
    LOBYTE(v33[32]) = 7;
    *(_QWORD *)&v33[33] = *(_QWORD *)L"$Extend";
    *(_DWORD *)&v33[37] = *(_DWORD *)L"end";
    v33[39] = aExtend_0[6];
    LOBYTE(v15) = 1;
    NtfsAddLink(a1, v15, 0, *(_QWORD *)(a2 + 32), (__int64)Fcb, (__int64)v33, 0LL, v21, 0LL, 0LL, 0LL, 0LL);
  }
  v10 = (__int64 *)(a2 + 96);
  NtfsInitializeDirectory(a1, (__int64)Fcb, (const void **)&stru_1C0054240, 0, (__int64 *)(a2 + 96));
  *(_DWORD *)(*(_QWORD *)(a2 + 96) + 496LL) |= 0x100000u;
  NtfsCleanupAttributeContext(v11, v32);
  memset(v32, 0, 0x58uLL);
  LODWORD(v19) = 0;
  if ( NtfsLookupInFileRecord(a1, (__int64)Fcb, Fcb + 2, 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, v19, (__int64)v32) )
  {
    NtfsUpdateScbFromAttribute(a1, *v10, v32[0], v13);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v10 + 264), (struct _CC_FILE_SIZES *)(*v10 + 24));
  }
  NtfsCleanupAttributeContext(v12, v32);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( !*v10 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
    NtfsDeleteFcb(a1, &v24, &v20);
  }
}
