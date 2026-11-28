/*
 * XREFs of NtfsInitializeRepairLog @ 0x1C001F0A8
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     NtfsRepairUpdateVcbRepairFlags @ 0x1C0029D50 (NtfsRepairUpdateVcbRepairFlags.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C002DD1C (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     NtOfsCreateAttribute @ 0x1C0122CA8 (NtOfsCreateAttribute.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtOfsCloseAttribute @ 0x1C021B30C (NtOfsCloseAttribute.c)
 */

void __fastcall NtfsInitializeRepairLog(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  int v9; // ebx
  char v10; // al
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // r15
  __int64 v14; // rdx
  char v15; // bl
  int v16; // eax
  __int64 v17; // rcx
  __int64 *v18; // rbx
  int v19; // r9d
  char v20; // bl
  __int64 v21; // rdx
  int v22; // eax
  __int64 Scb; // rbx
  __int64 v24; // rdx
  char v25; // al
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // [rsp+78h] [rbp-118h]
  size_t Size; // [rsp+80h] [rbp-110h]
  int v32; // [rsp+88h] [rbp-108h]
  __int16 v33; // [rsp+98h] [rbp-F8h]
  __int64 v34; // [rsp+A0h] [rbp-F0h] BYREF
  __int64 *v35; // [rsp+A8h] [rbp-E8h] BYREF
  _BYTE v36[4]; // [rsp+B0h] [rbp-E0h] BYREF
  ACCESS_MASK AccessMask; // [rsp+B4h] [rbp-DCh] BYREF
  __int64 v38; // [rsp+B8h] [rbp-D8h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-D0h]
  PVOID Bcb; // [rsp+C8h] [rbp-C8h] BYREF
  unsigned int v41; // [rsp+D0h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-B8h]
  __int64 v43[12]; // [rsp+E8h] [rbp-A8h] BYREF
  int v44; // [rsp+148h] [rbp-48h] BYREF
  const WCHAR *v45; // [rsp+150h] [rbp-40h]
  _QWORD v46[7]; // [rsp+158h] [rbp-38h] BYREF

  v42 = 0LL;
  AccessMask = -1073741824;
  LOBYTE(v33) = 1;
  v39 = 0LL;
  v38 = 0LL;
  v35 = &v34;
  v46[0] = 0LL;
  v46[1] = 0LL;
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
    v44 = 0x20000;
    v45 = &word_1C005C864;
    NtfsCreateScb(a1, v6, 128, (unsigned int)&v44, 0, 0LL, (__int64)v36);
    NtfsDeleteFile(a1, v7, 0LL, 0LL);
    NtfsTeardownStructures(a1, v7, 0, 0, 0LL);
    v39 = 0LL;
  }
  v8 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, 1, 0);
  v9 = v8;
  v39 = v8;
  NtfsInitializeDirectory(a1, (__int64)&v38);
  v10 = NtfsLookupInFileRecord(a1, v9, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v43);
  v12 = v38;
  if ( v10 )
  {
    NtfsUpdateScbFromAttribute(a1, v38, v43[0]);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v12 + 264), v12, (struct _CC_FILE_SIZES *)(v12 + 24));
  }
  NtfsCleanupAttributeContext(v11, v43);
  memset(v43, 0, 0x58uLL);
  v13 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, 1, 0);
  v42 = v13;
  HIBYTE(v33) = NtfsLookupInFileRecord(a1, v13, (PCUNICODE_STRING)&NtfsRepairConfigName, 0LL, 0, 0LL, 0, (__int64)v43);
  if ( HIBYTE(v33) )
  {
    v20 = *(_BYTE *)(v43[0] + 8);
    NtfsMapAttributeValue(a1, v13, (unsigned int)&v35, (unsigned int)&v41, (__int64)&Bcb, (__int64)v43);
    if ( v41 < 8 )
    {
      v15 = 1;
      v35 = &v34;
      LOBYTE(v21) = 1;
      v22 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, v21, a3);
      v17 = (__int64)v35;
      *((_DWORD *)v35 + 1) = v22;
    }
    else if ( (unsigned __int8)NtfsRepairUpdateVcbRepairFlags(a1, a3, v35) || v20 )
    {
      v15 = 1;
      v17 = *v35;
      v34 = *v35;
      v35 = &v34;
    }
    else
    {
      v15 = 0;
    }
    if ( v43[2] )
    {
      v17 = (__int64)Bcb;
      if ( !Bcb )
        goto LABEL_8;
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
    v15 = 1;
    LOBYTE(v14) = 1;
    v16 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, v14, a3);
    v17 = (__int64)v35;
    *((_DWORD *)v35 + 1) = v16;
  }
LABEL_8:
  if ( v15 )
  {
    if ( HIBYTE(v33) )
    {
      if ( *(_BYTE *)(v43[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, v13, 128, (unsigned int)&NtfsRepairConfigName, 0, 0LL, 0LL);
        do
        {
          NtfsDeleteAttributeRecord(a1, v13, 7LL, v43);
          v24 = *(_QWORD *)(Scb + 168);
          if ( v43[5] )
          {
            LODWORD(Size) = 0;
            v25 = NtfsLookupExternalAttribute(a1, v24, 0LL, 0, 0LL, Size, (__int64)v43);
          }
          else
          {
            v25 = NtfsLookupInFileRecord(a1, v24, (PCUNICODE_STRING)(Scb + 248), 0LL, 0, 0LL, 0, (__int64)v43);
          }
        }
        while ( v25 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v13, 7LL, v43);
      }
    }
    NtfsCleanupAttributeContext(v17, v43);
    memset(v43, 0, 0x58uLL);
    LOBYTE(v32) = 1;
    LOWORD(v30) = 0;
    NtfsCreateAttributeWithValue(a1, v13, 128LL, &NtfsRepairConfigName, v35, 8, v30, 0LL, v32, v43, v33, v34);
  }
  NtfsCleanupAttributeContext(v17, v43);
  memset(v43, 0, 0x58uLL);
  v18 = (__int64 *)(a2 + 5696);
  NtOfsCreateAttribute(a1, v13, (unsigned int)v46, 1, 1, a2 + 5696);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 5696) + 184LL) & 8) != 0 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 5696) + 168LL),
                             (PCUNICODE_STRING)(*(_QWORD *)(a2 + 5696) + 248LL),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v43)
      && (*(_DWORD *)(*v18 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        1214215,
        v19,
        *(_QWORD *)(*v18 + 168) + 8LL,
        *(_QWORD *)(*v18 + 168),
        0);
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900128707LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1214215LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(*v18 + 168) + 8, *(_QWORD *)(*v18 + 168), 1214215LL);
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(*v18 + 168), 0LL);
  }
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
  IoSetShareAccess(AccessMask, 1u, *(PFILE_OBJECT *)(*v18 + 264), (PSHARE_ACCESS)(*v18 + 212));
  NtfsCreateLcb(a1, v12, v13, (unsigned int)&NtfsRepairName, 0, 0LL);
  v27 = *v18;
  v28 = *(_QWORD *)(*v18 + 176);
  _InterlockedAdd((volatile signed __int32 *)(*v18 + 192), 1u);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v27 + 168) + 20LL), 1u);
  _InterlockedAdd((volatile signed __int32 *)(v28 + 248), 1u);
  NtfsCleanupAttributeContext(v28, v43);
  if ( v42 )
    NtfsReleaseFcb(a1, v42);
  if ( v38 )
  {
    LOBYTE(v29) = 1;
    NtfsDeleteInternalAttributeStream(a1, v38, v29, 0LL);
  }
  else if ( v39 )
  {
    NtfsTeardownStructures(a1, v39, 0, 0, 0LL);
  }
}
