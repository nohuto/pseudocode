/*
 * XREFs of NtfsConvertToNonresident @ 0x1C009F400
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002894 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C003B4E4 (NtfsGrowMftsAttributeListAllocation.c)
 *     MakeRoomForAttribute @ 0x1C009CBDC (MakeRoomForAttribute.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtOfsSetLength @ 0x1C00E8FC8 (NtOfsSetLength.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     NtfsModifyAttributeFlags @ 0x1C0177B18 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C0178A50 (NtfsRenameAttributePriv.c)
 *     NtfsResizeCorruptLog @ 0x1C018189C (NtfsResizeCorruptLog.c)
 *     NtfsStreamRename @ 0x1C01903E8 (NtfsStreamRename.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01A324C (NtfsSetZeroOnDeallocate.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01D0C0C (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C01EEBB8 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01FC928 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009FB1C (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsConvertToNonresident(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 *a5)
{
  __int64 v5; // r15
  __int64 *v8; // r12
  int v9; // ecx
  char v10; // al
  char v11; // r13
  int v12; // r9d
  __int64 Scb; // rax
  __int64 v14; // rsi
  __int64 v15; // rax
  ULONG v16; // r13d
  unsigned int v17; // ebx
  int v18; // ecx
  __int64 v19; // rax
  int v20; // ecx
  __int64 v21; // rax
  unsigned int v22; // ecx
  PVOID MappedSystemVa; // rax
  char *PoolWithTag; // rax
  __int64 v25; // rcx
  char v26; // r13
  int v27; // r9d
  PVOID v28; // rcx
  PIO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-178h]
  ULONG Priority[2]; // [rsp+28h] [rbp-170h]
  int v31; // [rsp+38h] [rbp-160h]
  size_t v32; // [rsp+40h] [rbp-158h]
  size_t v33; // [rsp+40h] [rbp-158h]
  char v34; // [rsp+60h] [rbp-138h]
  char v35; // [rsp+61h] [rbp-137h]
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-134h]
  SIZE_T NumberOfBytes_4; // [rsp+68h] [rbp-130h] BYREF
  _WORD v38[4]; // [rsp+70h] [rbp-128h] BYREF
  char *v39; // [rsp+78h] [rbp-120h]
  void *Src; // [rsp+80h] [rbp-118h]
  PMDL MdlChain; // [rsp+88h] [rbp-110h] BYREF
  unsigned int v42; // [rsp+90h] [rbp-108h]
  unsigned int v43; // [rsp+94h] [rbp-104h]
  ULONG v44; // [rsp+98h] [rbp-100h]
  PVOID P; // [rsp+A0h] [rbp-F8h]
  PVOID Pointer; // [rsp+A8h] [rbp-F0h]
  __int64 *v47; // [rsp+B0h] [rbp-E8h]
  __int64 v48; // [rsp+B8h] [rbp-E0h]
  _IO_STATUS_BLOCK v49; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v50[12]; // [rsp+D0h] [rbp-C8h] BYREF
  char v51; // [rsp+130h] [rbp-68h] BYREF

  v5 = a3;
  v8 = a5;
  v47 = a5;
  P = 0LL;
  v9 = *(_DWORD *)a3;
  HIDWORD(NumberOfBytes_4) = *(_DWORD *)a3;
  WORD1(NumberOfBytes_4) = *(_WORD *)(a3 + 12);
  Src = 0LL;
  v48 = 0LL;
  MdlChain = 0LL;
  v35 = 0;
  if ( a4 && v9 == 128 )
  {
    v10 = 1;
    v34 = 1;
  }
  else
  {
    v10 = 0;
    v34 = 0;
  }
  v11 = 0;
  if ( *(_QWORD *)(a1 + 360) && v9 == 128 && !v10 )
  {
    v34 = 1;
    v11 = 1;
  }
  v38[0] = 2 * *(unsigned __int8 *)(a3 + 9);
  v38[1] = v38[0];
  v39 = (char *)(a3 + *(unsigned __int16 *)(a3 + 10));
  if ( !a5 )
  {
    v8 = v50;
    v47 = v50;
    memset(v50, 0, 0x58uLL);
    v35 = 1;
    LODWORD(v32) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, (int)v38, 0LL, 0, 0LL, v32, (__int64)v50) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 202229, v12, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x37000315F5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 202229LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202229LL);
    }
    v9 = HIDWORD(NumberOfBytes_4);
  }
  NumberOfBytes = v38[0];
  v42 = v38[0];
  Scb = NtfsCreateScb(a1, a2, v9, (unsigned int)v38, 0, 0LL, (__int64)&NumberOfBytes_4);
  v14 = Scb;
  v48 = Scb;
  if ( v11
    && (*(_DWORD *)(Scb + 184) & 0x200) != 0
    && *(_DWORD *)(Scb + 32) != *(_DWORD *)(v5 + 16)
    && (LOBYTE(v31) = 1,
        LODWORD(IoStatus) = 0,
        NtfsChangeAttributeValue(a1, a2, (SIZE_T)IoStatus, 1, 1, v31, 1, (__int64)v8),
        EvaluateCurrentState((_DWORD **)&g_Feature_4049050937_62589730_FeatureDescriptorDetails))
    && (v5 = *v8, *(_BYTE *)(*v8 + 8)) )
  {
    v26 = v35;
  }
  else
  {
    NtfsUpdateScbFromAttribute(a1);
    *(_DWORD *)(v14 + 496) |= 0x4000u;
    v15 = *(_QWORD *)(v14 + 480);
    if ( v15 )
      *(_QWORD *)(v15 + 96) = a1;
    if ( *(_DWORD *)(v14 + 240) == 128
      && (v34 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v14 + 272) + 16LL), 0LL)) )
    {
      v16 = *(_DWORD *)(v5 + 16);
      v17 = *(_DWORD *)(*(_QWORD *)(a2 + 88) + 476LL) & (v16 + *(_DWORD *)(*(_QWORD *)(a2 + 88) + 472LL));
      v43 = v17;
      NumberOfBytes += v17;
      v42 = NumberOfBytes;
      v44 = v16;
      v34 = 1;
      if ( v16 )
      {
        if ( *(_BYTE *)(a1 + 24) == 4 )
        {
          v18 = *(_DWORD *)(a1 + 8);
          if ( (v18 & 0x100) == 0 )
          {
            v19 = *(_QWORD *)(a1 + 72);
            if ( v19 )
            {
              if ( (*(_DWORD *)(v19 + 16) & 2) == 0 && *(_QWORD *)(v14 + 16) )
              {
                *(_DWORD *)(a1 + 8) = v18 | 0x100;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 202338LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202338LL);
              }
            }
          }
        }
      }
    }
    else
    {
      v17 = 0;
      v43 = 0;
      NtfsCreateInternalAttributeStream(a1, (__int64)L",.", 0LL);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v14 + 264), (struct _CC_FILE_SIZES *)(v14 + 24), v14);
      v16 = *(_DWORD *)(v14 + 40);
      v44 = v16;
      if ( v16 )
      {
        if ( *(_BYTE *)(a1 + 24) == 4 )
        {
          v20 = *(_DWORD *)(a1 + 8);
          if ( (v20 & 0x100) == 0 )
          {
            v21 = *(_QWORD *)(a1 + 72);
            if ( v21 )
            {
              if ( (*(_DWORD *)(v21 + 16) & 2) == 0 && *(_QWORD *)(v14 + 16) )
              {
                v22 = v20 & 0xFFFFFFFE;
                *(_DWORD *)(a1 + 8) = v22;
                *(_DWORD *)(a1 + 8) = v22 | 0x100;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 202417LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202417LL);
              }
            }
          }
        }
        CcMdlRead(*(PFILE_OBJECT *)(v14 + 264), &NtfsLarge0, v16, &MdlChain, &v49);
        if ( (MdlChain->MdlFlags & 5) != 0 )
          MappedSystemVa = MdlChain->MappedSystemVa;
        else
          MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
        Pointer = MappedSystemVa;
        Src = MappedSystemVa;
        if ( !MappedSystemVa )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 202430LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, a2, 202430LL);
        }
      }
    }
    if ( NumberOfBytes <= 8 )
    {
      PoolWithTag = &v51;
    }
    else
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x4146744Eu);
      P = PoolWithTag;
    }
    v49.Pointer = PoolWithTag;
    v39 = &PoolWithTag[v17];
    memmove(v39, (const void *)(v5 + *(unsigned __int16 *)(v5 + 10)), v38[0]);
    if ( v34 )
    {
      Src = v49.Pointer;
      Pointer = v49.Pointer;
      if ( v16 )
      {
        memmove(v49.Pointer, (const void *)(v5 + *(unsigned __int16 *)(v5 + 20)), v16);
        memset((char *)v49.Pointer + v16, 0, NumberOfBytes - v38[0] - v16);
      }
    }
    NtfsDeleteAttributeRecord(a1, a2);
    LOBYTE(v32) = 1;
    Priority[0] = v16;
    NtfsCreateNonresidentWithValue(
      a1,
      a2,
      SHIDWORD(NumberOfBytes_4),
      (int)v38,
      Src,
      *(SIZE_T *)Priority,
      SWORD1(NumberOfBytes_4),
      v14,
      v32,
      1,
      (__int64)v8);
    v26 = v35;
    if ( !v35 )
    {
      NtfsCleanupAttributeContext(v25, v8);
      memset(v8, 0, 0x58uLL);
      LODWORD(v33) = 0;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, (int)v38, 0LL, 0, 0LL, v33, (__int64)v8) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 202533, v27, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3800031725LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 202533LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202533LL);
      }
    }
  }
  v28 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v26 )
    NtfsCleanupAttributeContext(v28, v8);
  if ( MdlChain )
    CcMdlReadComplete(*(PFILE_OBJECT *)(v14 + 264), MdlChain);
}
