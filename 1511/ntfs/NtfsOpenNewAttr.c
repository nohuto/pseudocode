/*
 * XREFs of NtfsOpenNewAttr @ 0x1C009D70C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     TxfCurrentWritableVersion @ 0x1C0026BAC (TxfCurrentWritableVersion.c)
 *     _local_unwind_0 @ 0x1C0028D76 (_local_unwind_0.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateAttribute @ 0x1C009DB18 (NtfsCreateAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenAttribute @ 0x1C00E1190 (NtfsOpenAttribute.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01CC538 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsOpenNewAttr(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int16 a5,
        _WORD *a6,
        int a7,
        int a8,
        int a9,
        char a10,
        __int64 a11)
{
  _QWORD *v11; // r14
  int v13; // esi
  __int64 v15; // r12
  __int64 v16; // r15
  __int64 Scb; // rax
  int v18; // r8d
  __int64 v19; // rcx
  int v20; // r12d
  __int64 v21; // rax
  __int64 v23; // [rsp+0h] [rbp-128h] BYREF
  int v24[2]; // [rsp+20h] [rbp-108h]
  int v25; // [rsp+80h] [rbp-A8h]
  __int64 v26; // [rsp+88h] [rbp-A0h]
  __int64 v27[2]; // [rsp+90h] [rbp-98h] BYREF
  _BYTE v28[96]; // [rsp+A0h] [rbp-88h] BYREF

  v27[1] = (__int64)&v23;
  v13 = a3;
  v15 = (__int64)a6;
  if ( *a6 <= 0x1FEu )
  {
    memset(v28, 0, 0x58uLL);
    v16 = a11;
    if ( (*(_DWORD *)(a1 + 396) & 2) == 0
      && (v25 = TxfOpenFileProcessing(a1, 2, 0, *(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL), a11, 0LL)) != 0 )
    {
      local_unwind_0();
    }
    else
    {
      Scb = NtfsCreateScb(a1, (_DWORD)a4, a7, v15, 0, 0LL, (__int64)&a6);
      v11 = (_QWORD *)(v16 + 120);
      *(_QWORD *)(v16 + 120) = Scb;
      _InterlockedAnd((volatile signed __int32 *)(Scb + 184), 0xFFFFFDD7);
      v13 = 1;
      if ( (a4[40] & 0x4000) == 0 )
      {
LABEL_5:
        NtfsCreateAttribute(a1, a3, *(_QWORD *)(a2 + 88), a10, 0, 0LL);
        *(_DWORD *)(a1 + 396) |= 4u;
        v20 = NtfsOpenAttribute(
                a1,
                *(_QWORD *)(v16 + 176),
                v18,
                a3,
                (__int64)a4,
                a5,
                v15,
                a7,
                a4[5] == 0 ? 2 : 0,
                2,
                a8,
                a9 | (*(unsigned __int8 *)(v16 + 160) >> 3) & 8u,
                0LL,
                (__int64)v11,
                v16,
                v16 + 128);
        v25 = v20;
        if ( v20 >= 0 )
        {
          NtfsUpdateScbFromAttribute(a1, *v11, 0LL);
          _InterlockedOr((volatile signed __int32 *)(*v11 + 184LL), v13);
          FsRtlAcquireHeaderMutex(*v11 + 104LL);
          _InterlockedAdd((volatile signed __int32 *)(*v11 + 144LL), v13);
          *(_DWORD *)(*v11 + 496LL) |= 0x200u;
          if ( (*(_WORD *)(*(_QWORD *)(v16 + 176) + 24LL) & 0x100) != 0 )
          {
            *(_DWORD *)(*v11 + 496LL) |= 0x100u;
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 176) + 48LL) + 80LL) |= 0x8000u;
          }
          _InterlockedAdd((volatile signed __int32 *)(*v11 + 144LL), v13);
          FsRtlReleaseHeaderMutex(*v11 + 104LL);
          if ( *(_QWORD *)(a1 + 360) && (*(_DWORD *)(a1 + 396) & 2) == 0 )
          {
            v26 = 0LL;
            v27[0] = TxfWriteAttributeLogRecord(
                       a1,
                       (_DWORD)a4,
                       *(_DWORD *)(*v11 + 240LL),
                       *(_DWORD *)v11 + 248,
                       0LL,
                       0,
                       v13,
                       v13,
                       17);
            TxfUpdateTxfDataAttributeMembers(
              a1,
              (int)a4,
              v24[0],
              0,
              v13 & ~(a4[1] >> 20),
              (__int64)v27,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v21 = TxfCurrentWritableVersion(*(_QWORD *)(*v11 + 512LL), 0, v13);
            v26 = v21;
            if ( v21 )
            {
              _InterlockedOr((volatile signed __int32 *)(v21 + 8), 4u);
              v21 = v26;
            }
            if ( v21 )
              TxfDereferenceTxfVscb(v21);
            *(_DWORD *)(*(_QWORD *)(*v11 + 512LL) + 24LL) |= v13;
            NtfsCleanupTransaction(a1, 0, v13);
            NtfsCheckpointCurrentTransaction(a1);
          }
          *(_QWORD *)(a2 + 56) = 2LL;
          v20 = v25;
        }
        NtfsCleanupAttributeContext(v19, v28);
        return (unsigned int)v20;
      }
    }
    if ( (dword_1C0073FB4 & 3) == (_BYTE)v13 )
      *(_DWORD *)(*(_QWORD *)(v16 + 176) + 16LL) |= 0x8000u;
    goto LABEL_5;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 668362);
  return 3221225523LL;
}
