/*
 * XREFs of FindNextIndexEntry @ 0x1C00BCB30
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0048BD8 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C004E880 (TxfClearDir.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B7754 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindIndexEntry @ 0x1C00B9B30 (NtfsFindIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B9CD0 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00BC7D0 (NtfsContinueIndexEnumeration.c)
 *     NtfsAddIndexEntry @ 0x1C00EF924 (NtfsAddIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F6E20 (NtfsUpdateFileNameInIndex.c)
 *     NtfsDeleteIndexEntry @ 0x1C00FA868 (NtfsDeleteIndexEntry.c)
 *     NtOfsFindRecord @ 0x1C00FC778 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C011A704 (NtOfsAddRecords.c)
 *     NtOfsReadRecords @ 0x1C011AEAC (NtOfsReadRecords.c)
 *     NtfsFindHighestIndexEntry @ 0x1C012515C (NtfsFindHighestIndexEntry.c)
 *     TxfEnumerateTxfDir @ 0x1C0148528 (TxfEnumerateTxfDir.c)
 *     TxfCleanTxfDir @ 0x1C0153E28 (TxfCleanTxfDir.c)
 *     NtOfsDeleteRecords @ 0x1C01552F8 (NtOfsDeleteRecords.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01EFAD4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01EFF4C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01F292C (NtfsVerifyFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1C021C598 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsCheckIndexEntryFileReference @ 0x1C0009A90 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00B98CC (FindMoveableIndexRoot.c)
 *     ReadIndexBuffer @ 0x1C00BD810 (ReadIndexBuffer.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01B61C4 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01B63BC (NtfsAttachRepairInfo_IndexOffset.c)
 */

char __fastcall FindNextIndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        BOOLEAN a5,
        __int64 a6,
        char a7,
        char *a8)
{
  __int64 v8; // rax
  char *v9; // r15
  __int64 v10; // rsi
  WCHAR *v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned __int16 *v15; // rbx
  char i; // r12
  unsigned __int16 v17; // ax
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  __int64 (__fastcall *v20)(PCWCH); // rax
  BOOLEAN IsNameInExpression; // al
  int v22; // r9d
  char result; // al
  __int64 v24; // r8
  USHORT v25; // cx
  USHORT v26; // ax
  int v27; // ecx
  __int64 v28; // rax
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  __int64 (__fastcall *v31)(int *, _QWORD); // rax
  int v32; // eax
  int v33; // [rsp+28h] [rbp-A9h]
  WCHAR *UpcaseTable; // [rsp+58h] [rbp-79h]
  _UNICODE_STRING Name; // [rsp+60h] [rbp-71h] BYREF
  _UNICODE_STRING Expression; // [rsp+70h] [rbp-61h] BYREF
  UNICODE_STRING ConstantNameB; // [rsp+80h] [rbp-51h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+90h] [rbp-41h] BYREF
  int v39; // [rsp+A0h] [rbp-31h] BYREF
  unsigned __int16 *v40; // [rsp+A8h] [rbp-29h]
  int v41; // [rsp+B0h] [rbp-21h]
  char *v42; // [rsp+B8h] [rbp-19h]
  char v43; // [rsp+118h] [rbp+47h] BYREF
  unsigned int v44; // [rsp+120h] [rbp+4Fh]
  __int64 v45; // [rsp+128h] [rbp+57h]
  char v46; // [rsp+130h] [rbp+5Fh]

  v46 = a4;
  v45 = a3;
  v8 = *(_QWORD *)(a1 + 64);
  v9 = &v43;
  v10 = a6;
  v13 = *(WCHAR **)(v8 + 848);
  v44 = *(_DWORD *)(v8 + 844);
  UpcaseTable = v13;
  if ( a8 )
    v9 = a8;
  *v9 = 0;
  if ( *(_DWORD *)(v10 + 312) != *(_DWORD *)(a2 + 660) )
  {
    *v9 = 1;
    return 0;
  }
  v14 = *(_QWORD *)(v10 + 304);
  if ( *(_QWORD *)v14 )
    goto LABEL_5;
  if ( v14 == *(_QWORD *)(v10 + 96) )
  {
    FindMoveableIndexRoot(a1, a2, (_QWORD *)v10);
    if ( *(_QWORD *)(v14 + 40) != *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) )
    {
LABEL_40:
      *v9 = 1;
      return 0;
    }
  }
  else if ( !(unsigned __int8)ReadIndexBuffer(a1, a2, v10, *(PVOID **)(v10 + 304)) )
  {
    goto LABEL_40;
  }
LABEL_5:
  v15 = *(unsigned __int16 **)(v14 + 24);
  for ( i = a7; ; i = 1 )
  {
    if ( i )
    {
      v17 = v15[4];
      if ( !v17 )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, v10, v14, 0LL, 0LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316492LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316492LL);
      }
      v15 = (unsigned __int16 *)((char *)v15 + v17);
      v18 = *(_QWORD *)(v14 + 16);
      *(_QWORD *)(v14 + 24) = v15;
      if ( (unsigned __int64)v15 < v18 || (unsigned __int64)(v15 + 8) > v18 + *(unsigned int *)(v18 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1316503,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x11F00141697LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316503LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316503LL);
      }
      while ( (v15[6] & 1) != 0 )
      {
        v30 = v14;
        v14 += 64LL;
        if ( v14 >= *(_QWORD *)(v10 + 96) + ((unsigned __int64)*(unsigned __int16 *)(v10 + 328) << 6) )
        {
          NtfsAttachRepairInfo_IndexCycle(a1, v33, a2, v10, v30);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316522LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316522LL);
        }
        _mm_lfence();
        if ( *(_QWORD *)v14 )
        {
          CcUnpinData(*(PVOID *)v14);
          *(_QWORD *)v14 = 0LL;
        }
        ReadIndexBuffer(a1, a2, v10, (PVOID *)v14);
        v15 = *(unsigned __int16 **)(v14 + 24);
        if ( (unsigned __int64)v15 >= *(_QWORD *)(v14 + 16) )
        {
          _mm_lfence();
          if ( (unsigned __int64)(v15 + 8) <= *(_QWORD *)(v14 + 16)
                                            + (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v14 + 16) + 8LL) )
            continue;
        }
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1316540,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x120001416BCLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316540LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316540LL);
      }
      if ( v14 != *(_QWORD *)(v10 + 96)
        && (*(_BYTE *)(**(unsigned int **)(v14 + 16) + *(_QWORD *)(v14 + 16) + 12LL) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1316558,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12B001416CELL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316558LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316558LL);
      }
    }
    if ( (v15[6] & 2) != 0 )
      break;
LABEL_14:
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v40 = v15 + 8;
      v39 = v15[5];
      if ( v46 )
      {
        v42 = (char *)v15 + *v15;
        v41 = v15[1];
        v31 = *(__int64 (__fastcall **)(int *, _QWORD))(v10 + 336);
        if ( !v31 )
          goto LABEL_21;
        v32 = v31(&v39, *(_QWORD *)(v10 + 344));
        if ( !v32 )
          goto LABEL_21;
        if ( v32 == -1073741197 )
          return 0;
        v24 = v45;
        v27 = 1;
        LODWORD(a8) = 1;
      }
      else
      {
        LODWORD(a8) = (*(__int64 (__fastcall **)(__int64, int *, _QWORD))(a2 + 664))(v45, &v39, *(_QWORD *)(a2 + 672));
        v27 = (int)a8;
        if ( !(_DWORD)a8 )
          goto LABEL_21;
        v24 = v45;
      }
      goto LABEL_27;
    }
    v19 = *(_QWORD *)(a2 + 672);
    if ( v46 )
    {
      v20 = (__int64 (__fastcall *)(PCWCH))*(&NtfsIsInExpression + v19);
      if ( (char *)v20 == (char *)NtfsFileIsInExpression )
      {
        if ( *(_DWORD *)v15 < 0x10u )
        {
          v24 = v45;
          v27 = (int)a8;
          goto LABEL_27;
        }
        Expression.MaximumLength = 2 * *(unsigned __int8 *)(v45 + 64);
        Expression.Length = Expression.MaximumLength;
        Expression.Buffer = (PWCH)(v45 + 66);
        Name.MaximumLength = 2 * *((unsigned __int8 *)v15 + 80);
        Name.Length = Name.MaximumLength;
        Name.Buffer = (PWCH)(v15 + 41);
        IsNameInExpression = FsRtlIsNameInExpression(&Expression, &Name, a5, UpcaseTable);
      }
      else
      {
LABEL_67:
        IsNameInExpression = ((__int64 (__fastcall *)(WCHAR *, __int64, unsigned __int16 *, _QWORD))v20)(
                               UpcaseTable,
                               v45,
                               v15,
                               a5);
      }
LABEL_19:
      if ( IsNameInExpression )
        goto LABEL_20;
      goto LABEL_25;
    }
    v20 = (__int64 (__fastcall *)(PCWCH))*(&NtfsIsEqual + v19);
    if ( v20 != NtfsFileIsEqual )
      goto LABEL_67;
    v24 = v45;
    v25 = 2 * *((unsigned __int8 *)v15 + 80);
    ConstantNameB.MaximumLength = v25;
    v26 = 2 * *(unsigned __int8 *)(v45 + 64);
    ConstantNameA.Buffer = (PWCH)(v45 + 66);
    ConstantNameA.MaximumLength = v26;
    ConstantNameA.Length = v26;
    ConstantNameB.Length = v25;
    ConstantNameB.Buffer = (PWCH)(v15 + 41);
    if ( a5 )
    {
      IsNameInExpression = FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, a5, UpcaseTable);
      goto LABEL_19;
    }
    if ( v26 != v25 )
      goto LABEL_26;
    if ( !memcmp((const void *)(v45 + 66), v15 + 41, v26) )
    {
LABEL_20:
      NtfsCheckIndexEntryFileReference(a1, (__int64)v15, a2, v22);
LABEL_21:
      *(_QWORD *)(v10 + 304) = v14;
      result = 1;
      *(_QWORD *)(v14 + 24) = v15;
      return result;
    }
LABEL_25:
    v24 = v45;
LABEL_26:
    v27 = (int)a8;
LABEL_27:
    if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      v33 = 1;
      v27 = ((__int64 (__fastcall *)(WCHAR *, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                   + *(_QWORD *)(a2 + 672)))(
              UpcaseTable,
              v44,
              v24,
              v15);
      LODWORD(a8) = v27;
    }
    if ( v27 != 1 )
    {
      if ( v27 )
        return 0;
      if ( !a5 )
      {
        v33 = 1;
        if ( ((unsigned int (__fastcall *)(WCHAR *, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                         + *(_QWORD *)(a2 + 672)))(
               UpcaseTable,
               v44,
               v45,
               v15) == -1 )
          return 0;
      }
    }
  }
  while ( 1 )
  {
    v28 = *(_QWORD *)(v10 + 96);
    if ( v14 == v28 )
      return 0;
    v14 -= 64LL;
    if ( !*(_QWORD *)v14 )
    {
      if ( v14 == v28 )
      {
        FindMoveableIndexRoot(a1, a2, (_QWORD *)v10);
        if ( *(_QWORD *)(v14 + 40) != *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) )
        {
LABEL_86:
          *v9 = 1;
          return 0;
        }
      }
      else if ( !(unsigned __int8)ReadIndexBuffer(a1, a2, v10, (PVOID *)v14) )
      {
        goto LABEL_86;
      }
    }
    v15 = *(unsigned __int16 **)(v14 + 24);
    v29 = *(_QWORD *)(v14 + 16);
    if ( (unsigned __int64)v15 < v29 || (unsigned __int64)(v15 + 8) > v29 + *(unsigned int *)(v29 + 8) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1316639,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1210014171FLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1316639LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316639LL);
    }
    if ( (v15[6] & 2) == 0 )
      goto LABEL_14;
  }
}
