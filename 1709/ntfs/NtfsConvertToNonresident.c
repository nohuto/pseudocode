/*
 * XREFs of NtfsConvertToNonresident @ 0x1C00FBBA8
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C0017B7C (NtfsAddAllocationForResidentWrite.c)
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     MakeRoomForAttribute @ 0x1C00A7748 (MakeRoomForAttribute.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtOfsSetLength @ 0x1C00F18B4 (NtOfsSetLength.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     NtfsResizeCorruptLog @ 0x1C016BF28 (NtfsResizeCorruptLog.c)
 *     NtfsModifyAttributeFlags @ 0x1C01ABB34 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 *     NtfsStreamRename @ 0x1C01C27CC (NtfsStreamRename.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01D59BC (NtfsSetZeroOnDeallocate.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01F92CC (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00FC31C (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsConvertToNonresident(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 *a5)
{
  __int64 *v8; // r15
  int v9; // ecx
  char v10; // al
  char v11; // r13
  int v12; // r9d
  PSLIST_ENTRY v13; // rax
  int v14; // r9d
  __int64 v15; // rsi
  int v16; // r8d
  __int64 v17; // rax
  ULONG v18; // r13d
  unsigned int v19; // ebx
  char *v20; // r15
  void *v21; // r15
  int v22; // r12d
  __int64 v23; // rcx
  __int64 v24; // rbx
  int v25; // r9d
  int v26; // ecx
  char *MappedSystemVa; // rax
  unsigned int Next; // r8d
  int v29; // ecx
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned int v32; // ecx
  PVOID v33; // rcx
  ULONG Priority[2]; // [rsp+28h] [rbp-180h]
  int v35; // [rsp+40h] [rbp-168h]
  char v36; // [rsp+60h] [rbp-148h]
  char v37; // [rsp+61h] [rbp-147h]
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-144h]
  char NumberOfBytes_4; // [rsp+68h] [rbp-140h] BYREF
  __int16 NumberOfBytes_6; // [rsp+6Ah] [rbp-13Eh]
  int v41; // [rsp+6Ch] [rbp-13Ch]
  UNICODE_STRING v42; // [rsp+70h] [rbp-138h] BYREF
  void *Src; // [rsp+80h] [rbp-128h]
  PMDL MdlChain; // [rsp+88h] [rbp-120h] BYREF
  unsigned int Length; // [rsp+90h] [rbp-118h]
  unsigned int v46; // [rsp+94h] [rbp-114h]
  ULONG v47; // [rsp+98h] [rbp-110h]
  PVOID P; // [rsp+A0h] [rbp-108h]
  char *v49; // [rsp+A8h] [rbp-100h]
  void *v50; // [rsp+B0h] [rbp-F8h]
  __int64 *v51; // [rsp+B8h] [rbp-F0h]
  PSLIST_ENTRY v52; // [rsp+C0h] [rbp-E8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+C8h] [rbp-E0h] BYREF
  _BYTE v54[96]; // [rsp+E0h] [rbp-C8h] BYREF
  char v55; // [rsp+140h] [rbp-68h] BYREF

  v8 = a5;
  v50 = a5;
  v51 = a5;
  P = 0LL;
  v9 = *(_DWORD *)a3;
  v41 = *(_DWORD *)a3;
  NumberOfBytes_6 = *(_WORD *)(a3 + 12);
  Src = 0LL;
  v52 = 0LL;
  MdlChain = 0LL;
  v37 = 0;
  if ( !a4 || (v10 = 1, v9 != 128) )
    v10 = 0;
  v36 = v10;
  v11 = 0;
  if ( *(_QWORD *)(a1 + 360) && v9 == 128 && !v10 )
  {
    v36 = 1;
    v11 = 1;
  }
  v42.Length = 2 * *(unsigned __int8 *)(a3 + 9);
  v42.MaximumLength = v42.Length;
  v42.Buffer = (PWCH)(a3 + *(unsigned __int16 *)(a3 + 10));
  if ( !a5 )
  {
    v8 = (__int64 *)v54;
    v50 = v54;
    v51 = (__int64 *)v54;
    memset(v54, 0, 0x58uLL);
    v37 = 1;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v41, &v42, 0LL, 0, 0LL, 0, (__int64)v54) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 202347, v12, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x370003166BLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 202347LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202347LL);
    }
    v9 = v41;
  }
  NumberOfBytes = v42.Length;
  Length = v42.Length;
  v13 = NtfsCreateScb(a1, a2, v9, (const void **)&v42, 0, 0LL, &NumberOfBytes_4);
  v15 = (__int64)v13;
  v52 = v13;
  if ( v11 )
  {
    if ( (*(_DWORD *)(&v13[11].Next + 1) & 0x200) != 0 )
    {
      Next = (unsigned int)v13[2].Next;
      if ( Next != *(_DWORD *)(a3 + 16) )
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, Next, 0LL, 0, 1u, 1, 1, 1, v8);
    }
  }
  NtfsUpdateScbFromAttribute(a1, v15, a3, v14);
  *(_DWORD *)(v15 + 496) |= 0x4000u;
  v17 = *(_QWORD *)(v15 + 480);
  if ( v17 )
    *(_QWORD *)(v17 + 96) = a1;
  if ( *(_DWORD *)(v15 + 240) == 128
    && (v36 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 272) + 16LL), 0LL)) )
  {
    v18 = *(_DWORD *)(a3 + 16);
    v19 = *(_DWORD *)(*(_QWORD *)(a2 + 88) + 476LL) & (v18 + *(_DWORD *)(*(_QWORD *)(a2 + 88) + 472LL));
    v46 = v19;
    NumberOfBytes += v19;
    Length = NumberOfBytes;
    v47 = v18;
    v36 = 1;
    if ( v18 )
    {
      if ( *(_BYTE *)(a1 + 24) == 4 )
      {
        v29 = *(_DWORD *)(a1 + 8);
        if ( (v29 & 0x100) == 0 )
        {
          v30 = *(_QWORD *)(a1 + 72);
          if ( v30 )
          {
            if ( (*(_DWORD *)(v30 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
            {
              *(_DWORD *)(a1 + 8) = v29 | 0x100;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 202443LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202443LL);
            }
          }
        }
      }
    }
  }
  else
  {
    v19 = 0;
    v46 = 0;
    LOBYTE(v16) = 1;
    NtfsCreateInternalAttributeStream(a1, v15, v16, 0, (__int64)L",.", 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v15 + 264), (struct _CC_FILE_SIZES *)(v15 + 24), v15);
    v18 = *(_DWORD *)(v15 + 40);
    v47 = v18;
    if ( v18 )
    {
      if ( *(_BYTE *)(a1 + 24) == 4 )
      {
        v26 = *(_DWORD *)(a1 + 8);
        if ( (v26 & 0x100) == 0 )
        {
          v31 = *(_QWORD *)(a1 + 72);
          if ( v31 )
          {
            if ( (*(_DWORD *)(v31 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
            {
              v32 = v26 & 0xFFFFFFFE;
              *(_DWORD *)(a1 + 8) = v32;
              *(_DWORD *)(a1 + 8) = v32 | 0x100;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 202522LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202522LL);
            }
          }
        }
      }
      CcMdlRead(*(PFILE_OBJECT *)(v15 + 264), &NtfsLarge0, v18, &MdlChain, &IoStatus);
      if ( (MdlChain->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)MdlChain->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
      v49 = MappedSystemVa;
      Src = MappedSystemVa;
      if ( !MappedSystemVa )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 202535LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, a2, 202535LL);
      }
    }
  }
  if ( NumberOfBytes > 8 )
  {
    P = ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x4146744Eu);
    v20 = (char *)P;
  }
  else
  {
    v20 = &v55;
  }
  v42.Buffer = (PWCH)&v20[v19];
  memmove(v42.Buffer, (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)), v42.Length);
  if ( v36 )
  {
    Src = v20;
    v49 = v20;
    if ( v18 )
    {
      memmove(v20, (const void *)(a3 + *(unsigned __int16 *)(a3 + 20)), v18);
      memset(&v20[v18], 0, NumberOfBytes - v42.Length - v18);
    }
  }
  v21 = v50;
  NtfsDeleteAttributeRecord((_QWORD *)a1, a2, 15, (int **)v50);
  LOBYTE(v35) = 1;
  Priority[0] = v18;
  v22 = v41;
  NtfsCreateNonresidentWithValue(
    a1,
    a2,
    v41,
    (int)&v42,
    Src,
    *(size_t *)Priority,
    NumberOfBytes_6,
    v15,
    v35,
    1,
    (__int64)v21);
  if ( !v37 )
  {
    NtfsCleanupAttributeContext(v23, v21);
    memset(v21, 0, 0x58uLL);
    v24 = a2 + 8;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v22, &v42, 0LL, 0, 0LL, 0, (__int64)v21) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 202638, v25, v24, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x380003178ELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 202638LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v24, a2, 202638LL);
    }
  }
  v33 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v37 )
    NtfsCleanupAttributeContext(v33, v21);
  if ( MdlChain )
    CcMdlReadComplete(*(PFILE_OBJECT *)(v15 + 264), MdlChain);
}
