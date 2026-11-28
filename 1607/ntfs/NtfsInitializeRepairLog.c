/*
 * XREFs of NtfsInitializeRepairLog @ 0x1C0023960
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsRepairUpdateVcbRepairFlags @ 0x1C00230D8 (NtfsRepairUpdateVcbRepairFlags.c)
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C0042628 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttribute @ 0x1C01316BC (NtOfsCreateAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtOfsCloseAttribute @ 0x1C01FFA64 (NtOfsCloseAttribute.c)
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
  void *v15; // rcx
  __int64 *v16; // rbx
  __int64 v17; // rbx
  int v18; // eax
  int v19; // eax
  __int64 Scb; // rbx
  int v21; // r15d
  __int64 v22; // rdx
  char v23; // al
  int v24; // r9d
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  SIZE_T v30; // [rsp+28h] [rbp-120h]
  size_t Size; // [rsp+38h] [rbp-110h]
  size_t v32; // [rsp+40h] [rbp-108h]
  size_t v33; // [rsp+40h] [rbp-108h]
  size_t v34; // [rsp+40h] [rbp-108h]
  __int64 v35; // [rsp+58h] [rbp-F0h] BYREF
  void *v36; // [rsp+60h] [rbp-E8h]
  _BYTE v37[8]; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v38; // [rsp+70h] [rbp-D8h] BYREF
  ACCESS_MASK AccessMask; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+80h] [rbp-C8h]
  PVOID Bcb; // [rsp+88h] [rbp-C0h] BYREF
  unsigned int v42; // [rsp+90h] [rbp-B8h]
  __int64 v43; // [rsp+98h] [rbp-B0h]
  __int64 v44[12]; // [rsp+A0h] [rbp-A8h] BYREF
  _QWORD v45[2]; // [rsp+100h] [rbp-48h] BYREF
  _QWORD v46[7]; // [rsp+110h] [rbp-38h] BYREF

  v43 = 0LL;
  AccessMask = -1073741824;
  v40 = 0LL;
  v38 = 0LL;
  v36 = &v35;
  v46[0] = 0LL;
  v46[1] = 0LL;
  v35 = 1LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    HIDWORD(v35) = 0;
    NtfsRepairUpdateVcbRepairFlags(a1, 0, (__int64)&v35);
    return;
  }
  memset(v44, 0, 0x58uLL);
  v6 = NtfsInitializeFileInDirectory(a1, 0, 0, 0, 0, 0, 0);
  v7 = v6;
  v40 = v6;
  if ( v6 )
  {
    LODWORD(v45[0]) = 0x20000;
    v45[1] = qword_1C00285A0;
    NtfsCreateScb(a1, v6, 128, (unsigned int)v45, 0, 0LL, (__int64)v37);
    NtfsDeleteFile(a1, v7, 0LL, 0LL);
    NtfsTeardownStructures(a1, v7, 0, 0, 0LL);
    v40 = 0LL;
  }
  v8 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, 1, 0);
  v40 = v8;
  NtfsInitializeDirectory(a1, v8, 0LL, 0, &v38);
  LODWORD(v32) = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v8, (int)&NtfsFileNameIndex, 0LL, 0, 0LL, v32, (__int64)v44) )
  {
    v17 = v38;
    NtfsUpdateScbFromAttribute(a1);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v17 + 264), (struct _CC_FILE_SIZES *)(v17 + 24));
  }
  NtfsCleanupAttributeContext(v9, v44);
  memset(v44, 0, 0x58uLL);
  v10 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, 1, 0);
  v43 = v10;
  LODWORD(v33) = 0;
  v12 = NtfsLookupInFileRecord(a1, v10, (int)&NtfsRepairConfigName, 0LL, 0, 0LL, v33, (__int64)v44);
  v37[1] = v12;
  if ( !v12 )
  {
    v13 = 1;
    LOBYTE(v11) = 1;
    v19 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, v11, a3);
    v15 = v36;
    *((_DWORD *)v36 + 1) = v19;
    goto LABEL_13;
  }
  v13 = *(_BYTE *)(v44[0] + 8) != 0;
  NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v44);
  if ( v42 < 8 )
  {
    v13 = 1;
    v36 = &v35;
    LOBYTE(v14) = 1;
    v18 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, v14, a3);
    v15 = v36;
    *((_DWORD *)v36 + 1) = v18;
  }
  else if ( NtfsRepairUpdateVcbRepairFlags(a1, a3, (__int64)v36) || v13 )
  {
    v13 = 1;
    v15 = *(void **)v36;
    v35 = *(_QWORD *)v36;
    v36 = &v35;
  }
  if ( v44[2] )
  {
    v15 = Bcb;
    if ( !Bcb )
      goto LABEL_13;
    CcUnpinData(Bcb);
  }
  else
  {
    v44[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_13:
  if ( v13 )
  {
    if ( v12 )
    {
      if ( *(_BYTE *)(v44[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, v10, 128, (unsigned int)&NtfsRepairConfigName, 0, 0LL, 0LL);
        v21 = Scb + 248;
        do
        {
          NtfsDeleteAttributeRecord(a1, v10);
          v22 = *(_QWORD *)(Scb + 168);
          if ( v44[5] )
          {
            LODWORD(Size) = 0;
            v23 = NtfsLookupExternalAttribute(a1, v22, *(_DWORD *)(Scb + 240), v21, 0LL, 0, 0LL, Size, (__int64)v44);
          }
          else
          {
            LODWORD(v34) = 0;
            v23 = NtfsLookupInFileRecord(a1, v22, v21, 0LL, 0, 0LL, v34, (__int64)v44);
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
    LOBYTE(v34) = 1;
    LODWORD(v30) = 8;
    NtfsCreateAttributeWithValue(a1, v10, 128, &NtfsRepairConfigName, v36, v30, 0, 0LL, v34, v44);
  }
  NtfsCleanupAttributeContext(v15, v44);
  memset(v44, 0, 0x58uLL);
  v16 = (__int64 *)(a2 + 5712);
  NtOfsCreateAttribute(a1, v10, v46, 1LL, 1, a2 + 5712);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 5712) + 184LL) & 8) != 0 )
  {
    LODWORD(v34) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 5712) + 168LL),
                             (unsigned int)*(_QWORD *)(a2 + 5712) + 248,
                             0LL,
                             0,
                             0LL,
                             v34,
                             (__int64)v44)
      && (*(_DWORD *)(*v16 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 1212974, v24, *(_QWORD *)(*v16 + 168) + 8LL, *(_QWORD *)(*v16 + 168));
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA90012822ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1212974LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(*v16 + 168) + 8, *(_QWORD *)(*v16 + 168), 1212974LL);
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(*v16 + 168), v44[0], 0, 0LL);
  }
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
  IoSetShareAccess(AccessMask, 1u, *(PFILE_OBJECT *)(*v16 + 264), (PSHARE_ACCESS)(*v16 + 212));
  NtfsCreateLcb(a1, v38, v10, (unsigned int)&NtfsRepairName, 0, 0LL);
  v26 = *v16;
  v27 = *(_QWORD *)(*v16 + 176);
  _InterlockedIncrement((volatile signed __int32 *)(*v16 + 192));
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v26 + 168) + 20LL));
  _InterlockedIncrement((volatile signed __int32 *)(v27 + 248));
  NtfsCleanupAttributeContext(v27, v44);
  if ( v43 )
    NtfsReleaseFcb(a1, v43);
  if ( v38 )
  {
    LOBYTE(v29) = 1;
    NtfsDeleteInternalAttributeStream(v28, v38, v29);
  }
  else if ( v40 )
  {
    NtfsTeardownStructures(a1, v40, 0, 0, 0LL);
  }
}
