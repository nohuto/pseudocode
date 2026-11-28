/*
 * XREFs of NtfsConvertToNonresident @ 0x1C009B35C
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C000B444 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtOfsSetLength @ 0x1C00A9FA4 (NtOfsSetLength.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     MakeRoomForAttribute @ 0x1C01250B0 (MakeRoomForAttribute.c)
 *     NtfsResizeCorruptLog @ 0x1C0148B24 (NtfsResizeCorruptLog.c)
 *     NtfsModifyAttributeFlags @ 0x1C0182EA0 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C0183DEC (NtfsRenameAttributePriv.c)
 *     NtfsStreamRename @ 0x1C0196CBC (NtfsStreamRename.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01A7A20 (NtfsSetZeroOnDeallocate.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01CABF0 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000680C (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009BACC (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsConvertToNonresident(__int64 a1, __int64 a2, __int64 a3, char a4, _BYTE *a5)
{
  _BYTE *v8; // r15
  int v9; // ecx
  char v10; // al
  char v11; // r13
  int v12; // r9d
  __int64 Scb; // rax
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rax
  unsigned int v17; // ebx
  ULONG v18; // r13d
  char *v19; // r15
  void *v20; // r15
  __int64 v21; // rcx
  __int64 v22; // rbx
  int v23; // r9d
  int v24; // ecx
  char *MappedSystemVa; // rax
  int v26; // r8d
  int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // ecx
  PVOID v31; // rcx
  PIO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-188h]
  ULONG Priority[2]; // [rsp+28h] [rbp-180h]
  char v34; // [rsp+60h] [rbp-148h]
  char v35; // [rsp+61h] [rbp-147h]
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-144h]
  __int16 NumberOfBytes_4; // [rsp+68h] [rbp-140h]
  int v38; // [rsp+6Ch] [rbp-13Ch]
  char v39[8]; // [rsp+70h] [rbp-138h] BYREF
  UNICODE_STRING v40; // [rsp+78h] [rbp-130h] BYREF
  void *Src; // [rsp+88h] [rbp-120h]
  PMDL MdlChain; // [rsp+90h] [rbp-118h] BYREF
  unsigned int v43; // [rsp+98h] [rbp-110h]
  PVOID P; // [rsp+A0h] [rbp-108h]
  unsigned int Length; // [rsp+A8h] [rbp-100h]
  ULONG v46; // [rsp+ACh] [rbp-FCh]
  void *v47; // [rsp+B0h] [rbp-F8h]
  char *v48; // [rsp+B8h] [rbp-F0h]
  __int64 v49; // [rsp+C0h] [rbp-E8h]
  _BYTE *v50; // [rsp+C8h] [rbp-E0h]
  _IO_STATUS_BLOCK v51; // [rsp+D0h] [rbp-D8h] BYREF
  _BYTE v52[96]; // [rsp+E0h] [rbp-C8h] BYREF
  char v53; // [rsp+140h] [rbp-68h] BYREF

  v8 = a5;
  v47 = a5;
  v50 = a5;
  P = 0LL;
  v9 = *(_DWORD *)a3;
  v38 = *(_DWORD *)a3;
  NumberOfBytes_4 = *(_WORD *)(a3 + 12);
  Src = 0LL;
  v49 = 0LL;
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
  v40.Length = 2 * *(unsigned __int8 *)(a3 + 9);
  v40.MaximumLength = v40.Length;
  v40.Buffer = (PWCH)(a3 + *(unsigned __int16 *)(a3 + 10));
  if ( !a5 )
  {
    v8 = v52;
    v47 = v52;
    v50 = v52;
    memset(v52, 0, 0x58uLL);
    v35 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &v40, 0LL, 0, 0LL, 0, (__int64)v52) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 202082, v12, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3700031562LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 202082);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202082LL);
    }
    v9 = v38;
  }
  NumberOfBytes = v40.Length;
  Length = v40.Length;
  Scb = NtfsCreateScb(a1, a2, v9, (unsigned int)&v40, 0, 0LL, (__int64)v39);
  v14 = Scb;
  v49 = Scb;
  if ( v11 )
  {
    if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 )
    {
      v26 = *(_DWORD *)(Scb + 32);
      if ( v26 != *(_DWORD *)(a3 + 16) )
      {
        LODWORD(IoStatus) = 0;
        NtfsChangeAttributeValue(a1, a2, v26, 0, (SIZE_T)IoStatus, 1, 1, 1, 1, (__int64)v8);
      }
    }
  }
  NtfsUpdateScbFromAttribute(a1, v14, a3);
  *(_DWORD *)(v14 + 496) |= 0x4000u;
  v16 = *(_QWORD *)(v14 + 480);
  if ( v16 )
    *(_QWORD *)(v16 + 96) = a1;
  if ( *(_DWORD *)(v14 + 240) == 128
    && (v34 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v14 + 272) + 16LL), 0LL)) )
  {
    v18 = *(_DWORD *)(a3 + 16);
    v17 = *(_DWORD *)(*(_QWORD *)(a2 + 88) + 468LL) & (v18 + *(_DWORD *)(*(_QWORD *)(a2 + 88) + 464LL));
    v43 = v17;
    NumberOfBytes += v17;
    Length = NumberOfBytes;
    v46 = v18;
    v34 = 1;
    if ( v18 )
    {
      if ( *(_BYTE *)(a1 + 24) == 4 )
      {
        v27 = *(_DWORD *)(a1 + 8);
        if ( (v27 & 0x100) == 0 )
        {
          v28 = *(_QWORD *)(a1 + 72);
          if ( v28 )
          {
            if ( (*(_DWORD *)(v28 + 16) & 2) == 0 && *(_QWORD *)(v14 + 16) )
            {
              *(_DWORD *)(a1 + 8) = v27 | 0x100;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741608, 202178);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202178LL);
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
    LOBYTE(v15) = 1;
    NtfsCreateInternalAttributeStream(a1, v14, v15, 0LL, L",.", 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v14 + 264), (struct _CC_FILE_SIZES *)(v14 + 24), v14);
    v18 = *(_DWORD *)(v14 + 40);
    v46 = v18;
    if ( v18 )
    {
      if ( *(_BYTE *)(a1 + 24) == 4 )
      {
        v24 = *(_DWORD *)(a1 + 8);
        if ( (v24 & 0x100) == 0 )
        {
          v29 = *(_QWORD *)(a1 + 72);
          if ( v29 )
          {
            if ( (*(_DWORD *)(v29 + 16) & 2) == 0 && *(_QWORD *)(v14 + 16) )
            {
              v30 = v24 & 0xFFFFFFFE;
              *(_DWORD *)(a1 + 8) = v30;
              *(_DWORD *)(a1 + 8) = v30 | 0x100;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741608, 202257);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202257LL);
            }
          }
        }
      }
      CcMdlRead(*(PFILE_OBJECT *)(v14 + 264), &NtfsLarge0, v18, &MdlChain, &v51);
      if ( (MdlChain->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)MdlChain->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
      v48 = MappedSystemVa;
      Src = MappedSystemVa;
      if ( !MappedSystemVa )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741670, 202270);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, a2, 202270LL);
      }
    }
  }
  if ( NumberOfBytes > 8 )
  {
    P = ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x4146744Eu);
    v19 = (char *)P;
  }
  else
  {
    v19 = &v53;
  }
  v40.Buffer = (PWCH)&v19[v17];
  memmove(v40.Buffer, (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)), v40.Length);
  if ( v34 )
  {
    Src = v19;
    v48 = v19;
    if ( v18 )
    {
      memmove(v19, (const void *)(a3 + *(unsigned __int16 *)(a3 + 20)), v18);
      memset(&v19[v18], 0, NumberOfBytes - v40.Length - v18);
    }
  }
  v20 = v47;
  NtfsDeleteAttributeRecord(a1, a2);
  Priority[0] = v18;
  NtfsCreateNonresidentWithValue(
    a1,
    a2,
    v38,
    (int)&v40,
    Src,
    *(size_t *)Priority,
    NumberOfBytes_4,
    v14,
    1,
    1,
    (__int64)v20);
  if ( !v35 )
  {
    NtfsCleanupAttributeContext(v21, v20);
    memset(v20, 0, 0x58uLL);
    v22 = a2 + 8;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &v40, 0LL, 0, 0LL, 0, (__int64)v20) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 202373, v23, v22, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3800031685LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 202373);
      NtfsRaiseStatusInternal(a1, -1073741566, v22, a2, 202373LL);
    }
  }
  v31 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v35 )
    NtfsCleanupAttributeContext(v31, v20);
  if ( MdlChain )
    CcMdlReadComplete(*(PFILE_OBJECT *)(v14 + 264), MdlChain);
}
