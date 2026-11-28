/*
 * XREFs of FindNextIndexEntry @ 0x1C00B8F00
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0045200 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C004B534 (TxfClearDir.c)
 *     NtOfsAddRecords @ 0x1C00A9520 (NtOfsAddRecords.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B41FC (NtfsRestartIndexEnumeration.c)
 *     NtfsFindIndexEntry @ 0x1C00B6190 (NtfsFindIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B6330 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00B8BA0 (NtfsContinueIndexEnumeration.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00DB5D8 (NtfsUpdateFileNameInIndex.c)
 *     NtfsAddIndexEntry @ 0x1C00E0560 (NtfsAddIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E11EC (NtfsDeleteIndexEntry.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtOfsReadRecords @ 0x1C00E9618 (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C0116C10 (NtOfsDeleteRecords.c)
 *     TxfEnumerateTxfDir @ 0x1C01384C0 (TxfEnumerateTxfDir.c)
 *     TxfCleanTxfDir @ 0x1C013EBF4 (TxfCleanTxfDir.c)
 *     NtfsFindHighestIndexEntry @ 0x1C01448D4 (NtfsFindHighestIndexEntry.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01DDCB4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01DE12C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01E0A90 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1C020D810 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsCheckIndexEntryFileReference @ 0x1C0007F50 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00B5F50 (FindMoveableIndexRoot.c)
 *     ReadIndexBuffer @ 0x1C00B9D10 (ReadIndexBuffer.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01A3644 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A383C (NtfsAttachRepairInfo_IndexOffset.c)
 */

char __fastcall FindNextIndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        BOOLEAN a5,
        __int64 a6,
        char a7,
        unsigned int *a8)
{
  __int64 v8; // rax
  unsigned int *v9; // r15
  __int64 v10; // rsi
  WCHAR *v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned __int16 *v15; // rbx
  char v16; // r12
  unsigned __int16 v17; // ax
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  __int64 (__fastcall *v20)(PCWCH); // rax
  BOOLEAN IsNameInExpression; // al
  int v22; // r9d
  char result; // al
  __int64 v24; // r10
  int v25; // ecx
  __int64 (__fastcall *v26)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  unsigned __int16 v27; // r8
  unsigned __int16 v28; // dx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // r11d
  __int64 v32; // rax
  unsigned __int16 *v33; // r10
  unsigned int v34; // r9d
  unsigned __int16 v35; // r8
  USHORT v36; // cx
  USHORT v37; // ax
  __int64 v38; // rax
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  __int64 (__fastcall *v41)(int *, _QWORD); // rax
  int v42; // eax
  int v43; // [rsp+28h] [rbp-B9h]
  WCHAR *v44; // [rsp+58h] [rbp-89h]
  __int64 i; // [rsp+68h] [rbp-79h]
  _UNICODE_STRING Name; // [rsp+78h] [rbp-69h] BYREF
  _UNICODE_STRING Expression; // [rsp+88h] [rbp-59h] BYREF
  UNICODE_STRING ConstantNameB; // [rsp+98h] [rbp-49h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+A8h] [rbp-39h] BYREF
  int v50; // [rsp+B8h] [rbp-29h] BYREF
  unsigned __int16 *v51; // [rsp+C0h] [rbp-21h]
  int v52; // [rsp+C8h] [rbp-19h]
  char *v53; // [rsp+D0h] [rbp-11h]
  unsigned int v54; // [rsp+128h] [rbp+47h] BYREF
  unsigned int v55; // [rsp+130h] [rbp+4Fh]
  __int64 v56; // [rsp+138h] [rbp+57h]
  char v57; // [rsp+140h] [rbp+5Fh]

  v57 = a4;
  v56 = a3;
  v8 = *(_QWORD *)(a1 + 64);
  v9 = &v54;
  v10 = a6;
  v13 = *(WCHAR **)(v8 + 848);
  v55 = *(_DWORD *)(v8 + 844);
  v44 = v13;
  if ( a8 )
    v9 = a8;
  *(_BYTE *)v9 = 0;
  if ( *(_DWORD *)(v10 + 312) != *(_DWORD *)(a2 + 652) )
  {
    *(_BYTE *)v9 = 1;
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
LABEL_57:
      *(_BYTE *)v9 = 1;
      return 0;
    }
  }
  else if ( !(unsigned __int8)ReadIndexBuffer(a1, a2, v10, *(PVOID **)(v10 + 304)) )
  {
    goto LABEL_57;
  }
LABEL_5:
  v15 = *(unsigned __int16 **)(v14 + 24);
  v16 = a7;
  while ( 1 )
  {
    if ( v16 )
    {
      v17 = v15[4];
      if ( !v17 )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, v10, v14, 0LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1316494LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316494LL);
      }
      v15 = (unsigned __int16 *)((char *)v15 + v17);
      v18 = *(_QWORD *)(v14 + 16);
      *(_QWORD *)(v14 + 24) = v15;
      if ( (unsigned __int64)v15 < v18 || (unsigned __int64)(v15 + 8) > v18 + *(unsigned int *)(v18 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1316505,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x11F00141699LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1316505LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316505LL);
      }
      while ( (v15[6] & 1) != 0 )
      {
        v40 = v14;
        v14 += 64LL;
        if ( v14 >= *(_QWORD *)(v10 + 96) + ((unsigned __int64)*(unsigned __int16 *)(v10 + 328) << 6) )
        {
          NtfsAttachRepairInfo_IndexCycle(a1, v43, a2, v10, v40);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1316524LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316524LL);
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
          1316542,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x120001416BELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1316542LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316542LL);
      }
      if ( v14 != *(_QWORD *)(v10 + 96)
        && (*(_BYTE *)(**(unsigned int **)(v14 + 16) + *(_QWORD *)(v14 + 16) + 12LL) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1316560,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12B001416D0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1316560LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316560LL);
      }
    }
    if ( (v15[6] & 2) != 0 )
      break;
LABEL_14:
    if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v51 = v15 + 8;
      v50 = v15[5];
      if ( v57 )
      {
        v53 = (char *)v15 + *v15;
        v52 = v15[1];
        v41 = *(__int64 (__fastcall **)(int *, _QWORD))(v10 + 336);
        if ( !v41 )
          goto LABEL_21;
        v42 = v41(&v50, *(_QWORD *)(v10 + 344));
        if ( !v42 )
          goto LABEL_21;
        if ( v42 == -1073741197 )
          return 0;
        v24 = v56;
        v25 = 1;
        LODWORD(a8) = 1;
      }
      else
      {
        LODWORD(a8) = (*(__int64 (__fastcall **)(__int64, int *, _QWORD))(a2 + 656))(v56, &v50, *(_QWORD *)(a2 + 664));
        v25 = (int)a8;
        if ( !(_DWORD)a8 )
          goto LABEL_21;
        v24 = v56;
      }
    }
    else
    {
      v19 = *(_QWORD *)(a2 + 664);
      if ( !v57 )
      {
        v20 = (__int64 (__fastcall *)(PCWCH))*(&NtfsIsEqual + v19);
        if ( v20 != NtfsFileIsEqual )
        {
LABEL_88:
          IsNameInExpression = ((__int64 (__fastcall *)(WCHAR *, __int64, unsigned __int16 *, _QWORD))v20)(
                                 v44,
                                 v56,
                                 v15,
                                 a5);
          goto LABEL_19;
        }
        v24 = v56;
        v36 = 2 * *((unsigned __int8 *)v15 + 80);
        ConstantNameB.MaximumLength = v36;
        v37 = 2 * *(unsigned __int8 *)(v56 + 64);
        ConstantNameA.Buffer = (PWCH)(v56 + 66);
        ConstantNameA.MaximumLength = v37;
        ConstantNameA.Length = v37;
        ConstantNameB.Length = v36;
        ConstantNameB.Buffer = (PWCH)(v15 + 41);
        if ( a5 )
        {
          IsNameInExpression = FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, a5, v44);
          goto LABEL_19;
        }
        if ( v37 == v36 )
        {
          if ( !memcmp((const void *)(v56 + 66), v15 + 41, v37) )
          {
LABEL_20:
            NtfsCheckIndexEntryFileReference(a1, (__int64)v15, a2, v22);
LABEL_21:
            *(_QWORD *)(v10 + 304) = v14;
            result = 1;
            *(_QWORD *)(v14 + 24) = v15;
            return result;
          }
          goto LABEL_22;
        }
LABEL_23:
        v25 = (int)a8;
        goto LABEL_24;
      }
      v20 = (__int64 (__fastcall *)(PCWCH))*(&NtfsIsInExpression + v19);
      if ( (char *)v20 != (char *)NtfsFileIsInExpression )
        goto LABEL_88;
      if ( *(_DWORD *)v15 >= 0x10u )
      {
        Expression.MaximumLength = 2 * *(unsigned __int8 *)(v56 + 64);
        Expression.Length = Expression.MaximumLength;
        Expression.Buffer = (PWCH)(v56 + 66);
        Name.MaximumLength = 2 * *((unsigned __int8 *)v15 + 80);
        Name.Length = Name.MaximumLength;
        Name.Buffer = (PWCH)(v15 + 41);
        IsNameInExpression = FsRtlIsNameInExpression(&Expression, &Name, a5, v44);
LABEL_19:
        if ( IsNameInExpression )
          goto LABEL_20;
LABEL_22:
        v24 = v56;
        goto LABEL_23;
      }
      v24 = v56;
      v25 = (int)a8;
    }
LABEL_24:
    v16 = 1;
    if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      v26 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues
                                                                                                 + *(_QWORD *)(a2 + 664));
      if ( v26 == NtfsFileCompareValues )
      {
        v27 = 2 * *(unsigned __int8 *)(v24 + 64);
        v28 = 2 * *((unsigned __int8 *)v15 + 80);
        LOWORD(a6) = v27;
        LOWORD(a8) = v28;
        v29 = v27;
        if ( v27 >= v28 )
          v29 = v28;
        v30 = v29 >> 1;
        v31 = 0;
        v54 = v30;
        if ( v30 )
        {
          v32 = (__int64)v15 - v24 + 16;
          v33 = (unsigned __int16 *)(v24 + 66);
          for ( i = v32; ; v32 = i )
          {
            v34 = *(unsigned __int16 *)((char *)v33 + v32);
            v35 = *v33;
            if ( v34 < v55 )
              LOWORD(v34) = v44[(unsigned __int16)v34];
            if ( v35 < v55 )
              v35 = v44[v35];
            if ( v35 < 0x40u )
            {
              if ( (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v35) & 8) != 0 )
                goto LABEL_45;
              v30 = v54;
            }
            if ( v35 > (unsigned __int16)v34 )
              goto LABEL_45;
            if ( v35 < (unsigned __int16)v34 )
              break;
            ++v31;
            ++v33;
            if ( v31 >= v30 )
            {
              v28 = (unsigned __int16)a8;
              v27 = a6;
              goto LABEL_43;
            }
          }
        }
        else
        {
LABEL_43:
          if ( v27 >= v28 )
          {
            if ( v27 <= v28 )
            {
              v25 = 0;
              LODWORD(a8) = 0;
            }
            else
            {
LABEL_45:
              v25 = 1;
              LODWORD(a8) = 1;
            }
            goto LABEL_46;
          }
        }
        v25 = -1;
        LODWORD(a8) = -1;
      }
      else
      {
        v43 = 1;
        v25 = ((__int64 (__fastcall *)(WCHAR *, _QWORD, __int64, unsigned __int16 *))v26)(v44, v55, v24, v15);
        LODWORD(a8) = v25;
      }
    }
LABEL_46:
    if ( v25 != 1 )
    {
      if ( v25 )
        return 0;
      if ( !a5 )
      {
        v43 = 1;
        if ( ((unsigned int (__fastcall *)(WCHAR *, _QWORD, __int64, unsigned __int16 *))*(&NtfsCompareValues
                                                                                         + *(_QWORD *)(a2 + 664)))(
               v44,
               v55,
               v56,
               v15) == -1 )
          return 0;
      }
    }
  }
  while ( 1 )
  {
    v38 = *(_QWORD *)(v10 + 96);
    if ( v14 == v38 )
      return 0;
    v14 -= 64LL;
    if ( !*(_QWORD *)v14 )
    {
      if ( v14 == v38 )
      {
        FindMoveableIndexRoot(a1, a2, (_QWORD *)v10);
        if ( *(_QWORD *)(v14 + 40) != *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL) )
        {
LABEL_108:
          *(_BYTE *)v9 = 1;
          return 0;
        }
      }
      else if ( !(unsigned __int8)ReadIndexBuffer(a1, a2, v10, (PVOID *)v14) )
      {
        goto LABEL_108;
      }
    }
    v15 = *(unsigned __int16 **)(v14 + 24);
    v39 = *(_QWORD *)(v14 + 16);
    if ( (unsigned __int64)v15 < v39 || (unsigned __int64)(v15 + 8) > v39 + *(unsigned int *)(v39 + 8) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1316641,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12100141721LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1316641LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316641LL);
    }
    if ( (v15[6] & 2) == 0 )
      goto LABEL_14;
  }
}
