/*
 * XREFs of NtfsInitializeRepairLog @ 0x1C00225F0
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeDirectory @ 0x1C0022DBC (NtfsInitializeDirectory.c)
 *     NtfsRepairUpdateVcbRepairFlags @ 0x1C002476C (NtfsRepairUpdateVcbRepairFlags.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C0028858 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttribute @ 0x1C0114AF4 (NtOfsCreateAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtOfsCloseAttribute @ 0x1C01EAB78 (NtOfsCloseAttribute.c)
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
  size_t v29; // [rsp+70h] [rbp-120h]
  size_t Size; // [rsp+80h] [rbp-110h]
  size_t v31; // [rsp+88h] [rbp-108h]
  size_t v32; // [rsp+88h] [rbp-108h]
  char v33[8]; // [rsp+88h] [rbp-108h]
  __int64 v34; // [rsp+A0h] [rbp-F0h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-E8h] BYREF
  char v36; // [rsp+B0h] [rbp-E0h]
  _BYTE v37[7]; // [rsp+B1h] [rbp-DFh] BYREF
  __int64 v38; // [rsp+B8h] [rbp-D8h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-D0h]
  ACCESS_MASK AccessMask; // [rsp+C8h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-B8h]
  unsigned int v43; // [rsp+E0h] [rbp-B0h] BYREF
  __int64 v44[12]; // [rsp+E8h] [rbp-A8h] BYREF
  int v45; // [rsp+148h] [rbp-48h] BYREF
  __int64 *v46; // [rsp+150h] [rbp-40h]
  _QWORD v47[7]; // [rsp+158h] [rbp-38h] BYREF

  v42 = 0LL;
  AccessMask = -1073741824;
  v39 = 0LL;
  v38 = 0LL;
  v34 = (__int64)&v35;
  v47[0] = 0LL;
  v47[1] = 0LL;
  v35 = 1LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    HIDWORD(v35) = 0;
    NtfsRepairUpdateVcbRepairFlags(a1, 0LL, &v35);
    return;
  }
  memset(v44, 0, 0x58uLL);
  v6 = NtfsInitializeFileInDirectory(a1, 0, 0, 0, 0, 0, 0);
  v7 = v6;
  v39 = v6;
  if ( v6 )
  {
    v45 = 0x20000;
    v46 = qword_1C0029E50;
    NtfsCreateScb(a1, v6, 128, (unsigned int)&v45, 0, 0LL, (__int64)v37);
    NtfsDeleteFile(a1, 0LL, 0LL);
    NtfsTeardownStructures(a1, v7, 0, 0, 0LL);
    v39 = 0LL;
  }
  v8 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, 1, 0);
  v39 = v8;
  NtfsInitializeDirectory(a1, v8, (__int64)&v38);
  LODWORD(v31) = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v8, &NtfsFileNameIndex, 0LL, 0, 0LL, v31, (__int64)v44) )
  {
    v19 = v38;
    NtfsUpdateScbFromAttribute(a1, v38, v44[0]);
    CcSetFileSizesEx(*(PFILE_OBJECT *)(v19 + 264), (PCC_FILE_SIZES)(v19 + 24));
  }
  NtfsCleanupAttributeContext(v9, v44);
  memset(v44, 0, 0x58uLL);
  v10 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, 1, 0);
  v42 = v10;
  LODWORD(v32) = 0;
  v12 = NtfsLookupInFileRecord(a1, v10, (PCUNICODE_STRING)&NtfsRepairConfigName, 0LL, 0, 0LL, v32, (__int64)v44);
  v36 = v12;
  if ( v12 )
  {
    v13 = *(_BYTE *)(v44[0] + 8) != 0;
    NtfsMapAttributeValue(a1, v10, (unsigned int)&v34, (unsigned int)&v43, (__int64)&Bcb, (__int64)v44);
    if ( v43 < 8 )
    {
      v13 = 1;
      v34 = (__int64)&v35;
      LOBYTE(v14) = 1;
      v20 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, v14, a3);
      v15 = v34;
      *(_DWORD *)(v34 + 4) = v20;
    }
    else if ( (unsigned __int8)NtfsRepairUpdateVcbRepairFlags(a1, a3, v34) || v13 )
    {
      v13 = 1;
      v15 = *(_QWORD *)v34;
      v35 = *(_QWORD *)v34;
      v34 = (__int64)&v35;
    }
    if ( v44[2] )
    {
      v15 = (__int64)Bcb;
      if ( !Bcb )
        goto LABEL_13;
      CcUnpinData(Bcb);
    }
    else
    {
      v44[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
  }
  else
  {
    v13 = 1;
    LOBYTE(v11) = 1;
    v18 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, v11, a3);
    v15 = v34;
    *(_DWORD *)(v34 + 4) = v18;
  }
LABEL_13:
  if ( v13 )
  {
    if ( v12 )
    {
      if ( *(_BYTE *)(v44[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, v10, 128, (unsigned int)&NtfsRepairConfigName, 0, 0LL, 0LL);
        do
        {
          NtfsDeleteAttributeRecord(a1, v10);
          v22 = *(_QWORD *)(Scb + 168);
          if ( v44[5] )
          {
            LODWORD(Size) = 0;
            v23 = NtfsLookupExternalAttribute(a1, v22, *(_DWORD *)(Scb + 240), 0LL, 0, 0LL, Size, (__int64)v44);
          }
          else
          {
            *(_DWORD *)v33 = 0;
            v23 = NtfsLookupInFileRecord(
                    a1,
                    v22,
                    (PCUNICODE_STRING)(Scb + 248),
                    0LL,
                    0,
                    0LL,
                    *(size_t *)v33,
                    (__int64)v44);
          }
        }
        while ( v23 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v10);
      }
    }
    NtfsCleanupAttributeContext(v15, v44);
    memset(v44, 0, 0x58uLL);
    LODWORD(v29) = 8;
    NtfsCreateAttributeWithValue(a1, v10, 128, (int)&NtfsRepairConfigName, v34, v29, 0, 0LL, 1, v44);
  }
  NtfsCleanupAttributeContext(v15, v44);
  memset(v44, 0, 0x58uLL);
  v16 = (__int64 *)(a2 + 5704);
  NtOfsCreateAttribute(a1, v10, v47, 1LL, 1, a2 + 5704);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 5704) + 184LL) & 8) != 0 )
  {
    *(_DWORD *)v33 = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 5704) + 168LL),
                             (PCUNICODE_STRING)(*(_QWORD *)(a2 + 5704) + 248LL),
                             0LL,
                             0,
                             0LL,
                             *(size_t *)v33,
                             (__int64)v44)
      && (*(_DWORD *)(*v16 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 1212159, v17, *(_QWORD *)(*v16 + 168) + 8LL, *(_QWORD *)(*v16 + 168));
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900127EFFLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1212159LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(*v16 + 168) + 8, *(_QWORD *)(*v16 + 168), 1212159LL);
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(*v16 + 168), 0LL);
  }
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
  IoSetShareAccess(AccessMask, 1u, *(PFILE_OBJECT *)(*v16 + 264), (PSHARE_ACCESS)(*v16 + 212));
  NtfsCreateLcb(a1, v38, v10, (unsigned int)&NtfsRepairName, 0, 0LL);
  v25 = *v16;
  v26 = *(_QWORD *)(*v16 + 176);
  _InterlockedIncrement((volatile signed __int32 *)(*v16 + 192));
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v25 + 168) + 20LL));
  _InterlockedIncrement((volatile signed __int32 *)(v26 + 240));
  NtfsCleanupAttributeContext(v26, v44);
  if ( v42 )
    NtfsReleaseFcb(a1, v42);
  if ( v38 )
  {
    LOBYTE(v28) = 1;
    NtfsDeleteInternalAttributeStream(v27, v38, v28);
  }
  else if ( v39 )
  {
    NtfsTeardownStructures(a1, v39, 0, 0, 0LL);
  }
}
