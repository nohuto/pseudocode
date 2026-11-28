/*
 * XREFs of NtfsConvertToNonresident @ 0x1C00A2E84
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C00127A8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtOfsSetLength @ 0x1C00D73F8 (NtOfsSetLength.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     MakeRoomForAttribute @ 0x1C0111590 (MakeRoomForAttribute.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     NtfsModifyAttributeFlags @ 0x1C0196BD8 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C0197B20 (NtfsRenameAttributePriv.c)
 *     NtfsResizeCorruptLog @ 0x1C01A122C (NtfsResizeCorruptLog.c)
 *     NtfsStreamRename @ 0x1C01AF174 (NtfsStreamRename.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01C1CC0 (NtfsSetZeroOnDeallocate.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01E8228 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00A35F8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsConvertToNonresident(__int64 a1, __int64 a2, int *a3, char a4, _BYTE *a5)
{
  _BYTE *v8; // r15
  int v9; // ecx
  char v10; // al
  char v11; // r13
  int v12; // r9d
  __int64 Scb; // rax
  __int64 v14; // rsi
  int v15; // r8d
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
  __int64 v26; // rax
  int v27; // r8d
  int v28; // ecx
  __int64 v29; // rax
  unsigned int v30; // ecx
  PVOID v31; // rcx
  PIO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-188h]
  ULONG Priority[2]; // [rsp+28h] [rbp-180h]
  int v34; // [rsp+40h] [rbp-168h]
  size_t v35; // [rsp+40h] [rbp-168h]
  char v36; // [rsp+60h] [rbp-148h]
  char v37; // [rsp+61h] [rbp-147h]
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-144h]
  SIZE_T NumberOfBytes_4; // [rsp+68h] [rbp-140h] BYREF
  UNICODE_STRING v40; // [rsp+70h] [rbp-138h] BYREF
  void *Src; // [rsp+80h] [rbp-128h]
  PMDL MdlChain; // [rsp+88h] [rbp-120h] BYREF
  unsigned int Length; // [rsp+90h] [rbp-118h]
  unsigned int v44; // [rsp+94h] [rbp-114h]
  ULONG v45; // [rsp+98h] [rbp-110h]
  PVOID P; // [rsp+A0h] [rbp-108h]
  char *v47; // [rsp+A8h] [rbp-100h]
  void *v48; // [rsp+B0h] [rbp-F8h]
  _BYTE *v49; // [rsp+B8h] [rbp-F0h]
  __int64 v50; // [rsp+C0h] [rbp-E8h]
  _IO_STATUS_BLOCK v51; // [rsp+C8h] [rbp-E0h] BYREF
  _BYTE v52[96]; // [rsp+E0h] [rbp-C8h] BYREF
  char v53; // [rsp+140h] [rbp-68h] BYREF

  v8 = a5;
  v48 = a5;
  v49 = a5;
  P = 0LL;
  v9 = *a3;
  HIDWORD(NumberOfBytes_4) = *a3;
  WORD1(NumberOfBytes_4) = *((_WORD *)a3 + 6);
  Src = 0LL;
  v50 = 0LL;
  MdlChain = 0LL;
  v37 = 0;
  if ( a4 && v9 == 128 )
  {
    v10 = 1;
    v36 = 1;
  }
  else
  {
    v10 = 0;
    v36 = 0;
  }
  v11 = 0;
  if ( *(_QWORD *)(a1 + 360) && v9 == 128 && !v10 )
  {
    v36 = 1;
    v11 = 1;
  }
  v40.Length = 2 * *((unsigned __int8 *)a3 + 9);
  v40.MaximumLength = v40.Length;
  v40.Buffer = (PWCH)((char *)a3 + *((unsigned __int16 *)a3 + 5));
  if ( !a5 )
  {
    v8 = v52;
    v48 = v52;
    v49 = v52;
    memset(v52, 0, 0x58uLL);
    v37 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &v40, 0LL, 0, 0LL, 0, (__int64)v52) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 202279, v12, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3700031627LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 202279LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202279LL);
    }
    v9 = HIDWORD(NumberOfBytes_4);
  }
  NumberOfBytes = v40.Length;
  Length = v40.Length;
  Scb = NtfsCreateScb(a1, a2, v9, (unsigned int)&v40, 0, 0LL, (__int64)&NumberOfBytes_4);
  v14 = Scb;
  v50 = Scb;
  if ( v11 )
  {
    if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 )
    {
      v27 = *(_DWORD *)(Scb + 32);
      if ( v27 != a3[4] )
      {
        LODWORD(IoStatus) = 0;
        NtfsChangeAttributeValue(a1, a2, v27, 0, (SIZE_T)IoStatus, 1, 1, 1, 1, (__int64)v8);
      }
    }
  }
  NtfsUpdateScbFromAttribute(a1, v14, a3);
  *(_DWORD *)(v14 + 496) |= 0x4000u;
  v16 = *(_QWORD *)(v14 + 480);
  if ( v16 )
    *(_QWORD *)(v16 + 96) = a1;
  if ( *(_DWORD *)(v14 + 240) == 128
    && (v36 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v14 + 272) + 16LL), 0LL)) )
  {
    v18 = a3[4];
    v17 = *(_DWORD *)(*(_QWORD *)(a2 + 88) + 476LL) & (v18 + *(_DWORD *)(*(_QWORD *)(a2 + 88) + 472LL));
    v44 = v17;
    NumberOfBytes += v17;
    Length = NumberOfBytes;
    v45 = v18;
    v36 = 1;
    if ( v18 )
    {
      if ( *(_BYTE *)(a1 + 24) == 4 )
      {
        v28 = *(_DWORD *)(a1 + 8);
        if ( (v28 & 0x100) == 0 )
        {
          v29 = *(_QWORD *)(a1 + 72);
          if ( v29 )
          {
            if ( (*(_DWORD *)(v29 + 16) & 2) == 0 && *(_QWORD *)(v14 + 16) )
            {
              *(_DWORD *)(a1 + 8) = v28 | 0x100;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 202375LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202375LL);
            }
          }
        }
      }
    }
  }
  else
  {
    v17 = 0;
    v44 = 0;
    LOBYTE(v15) = 1;
    NtfsCreateInternalAttributeStream(a1, v14, v15, 0, (__int64)L",.", 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v14 + 264), (struct _CC_FILE_SIZES *)(v14 + 24), v14);
    v18 = *(_DWORD *)(v14 + 40);
    v45 = v18;
    if ( v18 )
    {
      if ( *(_BYTE *)(a1 + 24) == 4 )
      {
        v24 = *(_DWORD *)(a1 + 8);
        if ( (v24 & 0x100) == 0 )
        {
          v26 = *(_QWORD *)(a1 + 72);
          if ( v26 )
          {
            if ( (*(_DWORD *)(v26 + 16) & 2) == 0 && *(_QWORD *)(v14 + 16) )
            {
              v30 = v24 & 0xFFFFFFFE;
              *(_DWORD *)(a1 + 8) = v30;
              *(_DWORD *)(a1 + 8) = v30 | 0x100;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 202454LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202454LL);
            }
          }
        }
      }
      CcMdlRead(*(PFILE_OBJECT *)(v14 + 264), &NtfsLarge0, v18, &MdlChain, &v51);
      if ( (MdlChain->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)MdlChain->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
      v47 = MappedSystemVa;
      Src = MappedSystemVa;
      if ( !MappedSystemVa )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 202467LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, a2, 202467LL);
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
  memmove(v40.Buffer, (char *)a3 + *((unsigned __int16 *)a3 + 5), v40.Length);
  if ( v36 )
  {
    Src = v19;
    v47 = v19;
    if ( v18 )
    {
      memmove(v19, (char *)a3 + *((unsigned __int16 *)a3 + 10), v18);
      memset(&v19[v18], 0, NumberOfBytes - v40.Length - v18);
    }
  }
  v20 = v48;
  NtfsDeleteAttributeRecord(a1, a2);
  LOBYTE(v34) = 1;
  Priority[0] = v18;
  NtfsCreateNonresidentWithValue(
    a1,
    a2,
    SHIDWORD(NumberOfBytes_4),
    (int)&v40,
    Src,
    *(size_t *)Priority,
    SWORD1(NumberOfBytes_4),
    v14,
    v34,
    1,
    (__int64)v20);
  if ( !v37 )
  {
    NtfsCleanupAttributeContext(v21, v20);
    memset(v20, 0, 0x58uLL);
    v22 = a2 + 8;
    LODWORD(v35) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &v40, 0LL, 0, 0LL, v35, (__int64)v20) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 202570, v23, v22, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x380003174ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 202570LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v22, a2, 202570LL);
    }
  }
  v31 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v37 )
    NtfsCleanupAttributeContext(v31, v20);
  if ( MdlChain )
    CcMdlReadComplete(*(PFILE_OBJECT *)(v14 + 264), MdlChain);
}
