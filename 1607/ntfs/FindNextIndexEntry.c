/*
 * XREFs of FindNextIndexEntry @ 0x1C00B6910
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0042824 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C0049DF4 (TxfClearDir.c)
 *     NtfsDeleteIndexEntry @ 0x1C00A5664 (NtfsDeleteIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B1D10 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindIndexEntry @ 0x1C00B3DD0 (NtfsFindIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B3F70 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00B65B0 (NtfsContinueIndexEnumeration.c)
 *     NtfsAddIndexEntry @ 0x1C00E02A4 (NtfsAddIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00EAB38 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 *     NtOfsDeleteRecords @ 0x1C010BA48 (NtOfsDeleteRecords.c)
 *     NtOfsAddRecords @ 0x1C010C1E4 (NtOfsAddRecords.c)
 *     NtOfsReadRecords @ 0x1C010CA38 (NtOfsReadRecords.c)
 *     TxfCleanTxfDir @ 0x1C011F6D8 (TxfCleanTxfDir.c)
 *     NtfsFindHighestIndexEntry @ 0x1C012C9D8 (NtfsFindHighestIndexEntry.c)
 *     TxfEnumerateTxfDir @ 0x1C0141CA0 (TxfEnumerateTxfDir.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01C0D50 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C11C4 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01C3C04 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1C0202158 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsCheckIndexEntryFileReference @ 0x1C0006B30 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00B3CBC (FindMoveableIndexRoot.c)
 *     ReadIndexBuffer @ 0x1C00B7A60 (ReadIndexBuffer.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C0183E00 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0183FF0 (NtfsAttachRepairInfo_IndexOffset.c)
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
  __int64 (__fastcall *v20)(PWCH); // rax
  BOOLEAN IsNameInExpression; // al
  int v22; // r9d
  char result; // al
  __int64 v24; // r8
  USHORT v25; // cx
  USHORT v26; // ax
  int v27; // ecx
  __int64 (__fastcall *v28)(int, int, int, int, int, char); // rax
  char *v29; // r9
  unsigned __int16 v30; // dx
  unsigned __int16 v31; // r8
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // r11d
  char *v35; // rax
  unsigned __int16 *v36; // r10
  unsigned int v37; // r9d
  unsigned __int16 v38; // r8
  __int64 v39; // rax
  unsigned __int64 v40; // rax
  __int64 (__fastcall *v41)(int *, _QWORD); // rax
  int v42; // eax
  int v43; // [rsp+28h] [rbp-B9h]
  WCHAR *v44; // [rsp+58h] [rbp-89h]
  char *i; // [rsp+68h] [rbp-79h]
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
  v13 = *(WCHAR **)(v8 + 800);
  v55 = *(_DWORD *)(v8 + 796);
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
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1316518LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316518LL);
      }
      v15 = (unsigned __int16 *)((char *)v15 + v17);
      v18 = *(_QWORD *)(v14 + 16);
      *(_QWORD *)(v14 + 24) = v15;
      if ( (unsigned __int64)v15 < v18 || (unsigned __int64)(v15 + 8) > v18 + *(unsigned int *)(v18 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1316529,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x11F001416B1LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1316529LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316529LL);
      }
      while ( (v15[6] & 1) != 0 )
      {
        v14 += 64LL;
        if ( v14 >= *(_QWORD *)(v10 + 96) + ((unsigned __int64)*(unsigned __int16 *)(v10 + 328) << 6) )
        {
          NtfsAttachRepairInfo_IndexCycle(a1, v43, a2, v10, v14 - 64);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1316548LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316548LL);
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
          1316566,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x120001416D6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1316566LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316566LL);
      }
      if ( v14 != *(_QWORD *)(v10 + 96)
        && (*(_BYTE *)(**(unsigned int **)(v14 + 16) + *(_QWORD *)(v14 + 16) + 12LL) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1316584,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x12B001416E8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1316584LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316584LL);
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
        v27 = 1;
        LODWORD(a8) = 1;
      }
      else
      {
        LODWORD(a8) = (*(__int64 (__fastcall **)(__int64, int *, _QWORD))(a2 + 656))(v56, &v50, *(_QWORD *)(a2 + 664));
        v27 = (int)a8;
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
        v20 = (__int64 (__fastcall *)(PWCH))*(&NtfsIsEqual + v19);
        if ( (char *)v20 != (char *)NtfsFileIsEqual )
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
        v25 = 2 * *((unsigned __int8 *)v15 + 80);
        ConstantNameB.MaximumLength = v25;
        v26 = 2 * *(unsigned __int8 *)(v56 + 64);
        ConstantNameA.Buffer = (PWCH)(v56 + 66);
        ConstantNameA.MaximumLength = v26;
        ConstantNameA.Length = v26;
        ConstantNameB.Length = v25;
        ConstantNameB.Buffer = (PWCH)(v15 + 41);
        if ( a5 )
        {
          IsNameInExpression = FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, a5, v44);
          goto LABEL_19;
        }
        if ( v26 == v25 )
        {
          if ( !memcmp((const void *)(v56 + 66), v15 + 41, v26) )
          {
LABEL_20:
            NtfsCheckIndexEntryFileReference(a1, (__int64)v15, a2, v22);
LABEL_21:
            *(_QWORD *)(v10 + 304) = v14;
            result = 1;
            *(_QWORD *)(v14 + 24) = v15;
            return result;
          }
          goto LABEL_25;
        }
LABEL_26:
        v27 = (int)a8;
        goto LABEL_27;
      }
      v20 = (__int64 (__fastcall *)(PWCH))*(&NtfsIsInExpression + v19);
      if ( v20 != NtfsFileIsInExpression )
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
LABEL_25:
        v24 = v56;
        goto LABEL_26;
      }
      v24 = v56;
      v27 = (int)a8;
    }
LABEL_27:
    v16 = 1;
    if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      v28 = (__int64 (__fastcall *)(int, int, int, int, int, char))*(&NtfsCompareValues + *(_QWORD *)(a2 + 664));
      if ( v28 == NtfsFileCompareValues )
      {
        v29 = (char *)(v24 + 66);
        v30 = 2 * *(unsigned __int8 *)(v24 + 64);
        v31 = 2 * *((unsigned __int8 *)v15 + 80);
        LOWORD(a8) = v30;
        LOWORD(a6) = v31;
        v32 = v30;
        if ( v30 >= v31 )
          v32 = v31;
        v33 = v32 >> 1;
        v34 = 0;
        v54 = v33;
        if ( v33 )
        {
          v35 = (char *)((char *)(v15 + 41) - v29);
          v36 = (unsigned __int16 *)v29;
          for ( i = v35; ; v35 = i )
          {
            v37 = *(unsigned __int16 *)((char *)v36 + (_QWORD)v35);
            v38 = *v36;
            if ( v37 < v55 )
              LOWORD(v37) = v44[(unsigned __int16)v37];
            if ( v38 < v55 )
              v38 = v44[v38];
            if ( v38 < 0x40u )
            {
              if ( (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v38) & 8) != 0 )
                goto LABEL_45;
              v33 = v54;
            }
            if ( v38 > (unsigned __int16)v37 )
              goto LABEL_45;
            if ( v38 < (unsigned __int16)v37 )
              break;
            ++v34;
            ++v36;
            if ( v34 >= v33 )
            {
              v30 = (unsigned __int16)a8;
              v31 = a6;
              goto LABEL_43;
            }
          }
        }
        else
        {
LABEL_43:
          if ( v30 >= v31 )
          {
            if ( v30 <= v31 )
            {
              v27 = 0;
              LODWORD(a8) = 0;
            }
            else
            {
LABEL_45:
              v27 = 1;
              LODWORD(a8) = 1;
            }
            goto LABEL_46;
          }
        }
        v27 = -1;
        LODWORD(a8) = -1;
      }
      else
      {
        v43 = 1;
        v27 = ((__int64 (__fastcall *)(WCHAR *, _QWORD, __int64, unsigned __int16 *))v28)(v44, v55, v24, v15);
        LODWORD(a8) = v27;
      }
    }
LABEL_46:
    if ( v27 != 1 )
    {
      if ( v27 )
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
    v39 = *(_QWORD *)(v10 + 96);
    if ( v14 == v39 )
      return 0;
    v14 -= 64LL;
    if ( !*(_QWORD *)v14 )
    {
      if ( v14 == v39 )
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
    v40 = *(_QWORD *)(v14 + 16);
    if ( (unsigned __int64)v15 < v40 || (unsigned __int64)(v15 + 8) > v40 + *(unsigned int *)(v40 + 8) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1316665,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12100141739LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1316665LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316665LL);
    }
    if ( (v15[6] & 2) == 0 )
      goto LABEL_14;
  }
}
