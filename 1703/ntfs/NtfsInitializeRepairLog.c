/*
 * XREFs of NtfsInitializeRepairLog @ 0x1C0023758
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     NtfsRepairUpdateVcbRepairFlags @ 0x1C0026138 (NtfsRepairUpdateVcbRepairFlags.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C0029C6C (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttribute @ 0x1C01497B8 (NtOfsCreateAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtOfsCloseAttribute @ 0x1C020C59C (NtOfsCloseAttribute.c)
 */

void __fastcall NtfsInitializeRepairLog(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rdx
  char v12; // r13
  bool v13; // bl
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 *v16; // rbx
  int v17; // r9d
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  __int64 Scb; // rbx
  __int64 v22; // rdx
  char v23; // al
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  BOOLEAN IgnoreCase[8]; // [rsp+28h] [rbp-120h]
  size_t Size; // [rsp+38h] [rbp-110h]
  size_t v31; // [rsp+40h] [rbp-108h]
  size_t v32; // [rsp+40h] [rbp-108h]
  __int64 v33; // [rsp+40h] [rbp-108h]
  __int64 v34; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-E8h] BYREF
  _BYTE v36[8]; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-D8h] BYREF
  ACCESS_MASK AccessMask; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+80h] [rbp-C8h]
  PVOID Bcb; // [rsp+88h] [rbp-C0h] BYREF
  unsigned int v41; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+98h] [rbp-B0h]
  __int64 v43[12]; // [rsp+A0h] [rbp-A8h] BYREF
  _QWORD v44[2]; // [rsp+100h] [rbp-48h] BYREF
  _QWORD v45[7]; // [rsp+110h] [rbp-38h] BYREF

  v42 = 0LL;
  AccessMask = -1073741824;
  v39 = 0LL;
  v37 = 0LL;
  v35 = (__int64)&v34;
  v45[0] = 0LL;
  v45[1] = 0LL;
  v34 = 1LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    HIDWORD(v34) = 0;
    NtfsRepairUpdateVcbRepairFlags(a1, 0LL, &v34);
    return;
  }
  memset(v43, 0, 0x58uLL);
  v6 = NtfsInitializeFileInDirectory(a1, 0, 0, 0, 0, 0, 0);
  v7 = v6;
  v39 = v6;
  if ( v6 )
  {
    LODWORD(v44[0]) = 0x20000;
    v44[1] = &unk_1C00579C4;
    NtfsCreateScb(a1, v6, 128, (unsigned int)v44, 0, 0LL, (__int64)v36);
    NtfsDeleteFile(a1, v7, 0LL, 0LL);
    NtfsTeardownStructures(a1, v7, 0, 0, 0LL);
    v39 = 0LL;
  }
  v8 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, 1, 0);
  v39 = v8;
  NtfsInitializeDirectory(a1, v8, (__int64)&v37);
  LODWORD(v31) = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v8, &NtfsFileNameIndex, 0LL, 0, 0LL, v31, (__int64)v43) )
  {
    v19 = v37;
    NtfsUpdateScbFromAttribute(a1, v37, v43[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v19 + 264), (struct _CC_FILE_SIZES *)(v19 + 24));
  }
  NtfsCleanupAttributeContext(v9, v43);
  memset(v43, 0, 0x58uLL);
  v10 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, 1, 0);
  v42 = v10;
  LODWORD(v32) = 0;
  v12 = NtfsLookupInFileRecord(a1, v10, &NtfsRepairConfigName, 0LL, 0, 0LL, v32, (__int64)v43);
  v36[1] = v12;
  if ( v12 )
  {
    v13 = *(_BYTE *)(v43[0] + 8) != 0;
    NtfsMapAttributeValue(a1, v10, (unsigned int)&v35, (unsigned int)&v41, (__int64)&Bcb, (__int64)v43);
    if ( v41 < 8 )
    {
      v13 = 1;
      v35 = (__int64)&v34;
      LOBYTE(v14) = 1;
      v20 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, v14, a3);
      v15 = v35;
      *(_DWORD *)(v35 + 4) = v20;
    }
    else if ( (unsigned __int8)NtfsRepairUpdateVcbRepairFlags(a1, a3, v35) || v13 )
    {
      v13 = 1;
      v15 = *(_QWORD *)v35;
      v34 = *(_QWORD *)v35;
      v35 = (__int64)&v34;
    }
    if ( v43[2] )
    {
      v15 = (__int64)Bcb;
      if ( !Bcb )
        goto LABEL_13;
      CcUnpinData(Bcb);
    }
    else
    {
      v43[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
  }
  else
  {
    v13 = 1;
    LOBYTE(v11) = 1;
    v18 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, v11, a3);
    v15 = v35;
    *(_DWORD *)(v35 + 4) = v18;
  }
LABEL_13:
  if ( v13 )
  {
    if ( v12 )
    {
      if ( *(_BYTE *)(v43[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, v10, 128, (unsigned int)&NtfsRepairConfigName, 0, 0LL, 0LL);
        do
        {
          NtfsDeleteAttributeRecord(a1, v10);
          v22 = *(_QWORD *)(Scb + 168);
          if ( v43[5] )
          {
            LODWORD(Size) = 0;
            v23 = NtfsLookupExternalAttribute(a1, v22, 0LL, 0, 0LL, Size, (__int64)v43);
          }
          else
          {
            LODWORD(v33) = 0;
            v23 = NtfsLookupInFileRecord(a1, v22, (PCUNICODE_STRING)(Scb + 248), 0LL, 0, 0LL, v33, (__int64)v43);
          }
        }
        while ( v23 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v10);
      }
    }
    NtfsCleanupAttributeContext(v15, v43);
    memset(v43, 0, 0x58uLL);
    LOBYTE(v33) = 1;
    *(_DWORD *)IgnoreCase = 8;
    NtfsCreateAttributeWithValue(a1, v10, 128, &NtfsRepairConfigName, v35, *(size_t *)IgnoreCase, 0, 0LL, v33, v43);
  }
  NtfsCleanupAttributeContext(v15, v43);
  memset(v43, 0, 0x58uLL);
  v16 = (__int64 *)(a2 + 5760);
  NtOfsCreateAttribute(a1, v10, v45, 1LL, 1, a2 + 5760);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 5760) + 184LL) & 8) != 0 )
  {
    LODWORD(v33) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 5760) + 168LL),
                             (PCUNICODE_STRING)(*(_QWORD *)(a2 + 5760) + 248LL),
                             0LL,
                             0,
                             0LL,
                             v33,
                             (__int64)v43)
      && (*(_DWORD *)(*v16 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 1213313, v17, *(_QWORD *)(*v16 + 168) + 8LL, *(_QWORD *)(*v16 + 168));
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900128381LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1213313LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(*v16 + 168) + 8, *(_QWORD *)(*v16 + 168), 1213313LL);
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(*v16 + 168), 0LL);
  }
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
  IoSetShareAccess(AccessMask, 1u, *(PFILE_OBJECT *)(*v16 + 264), (PSHARE_ACCESS)(*v16 + 212));
  NtfsCreateLcb(a1, v37, v10, (unsigned int)&NtfsRepairName, 0, 0LL);
  v25 = *v16;
  v26 = *(_QWORD *)(*v16 + 176);
  _InterlockedIncrement((volatile signed __int32 *)(*v16 + 192));
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v25 + 168) + 20LL));
  _InterlockedIncrement((volatile signed __int32 *)(v26 + 248));
  NtfsCleanupAttributeContext(v26, v43);
  if ( v42 )
    NtfsReleaseFcb(a1, v42, v28);
  if ( v37 )
  {
    LOBYTE(v28) = 1;
    NtfsDeleteInternalAttributeStream(v27, v37, v28, 0LL);
  }
  else if ( v39 )
  {
    NtfsTeardownStructures(a1, v39, 0, 0, 0LL);
  }
}
