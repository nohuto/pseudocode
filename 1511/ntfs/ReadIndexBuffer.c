/*
 * XREFs of ReadIndexBuffer @ 0x1C00D11B0
 * Callers:
 *     NtOfsFindRecord @ 0x1C00B34D4 (NtOfsFindRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00B554C (NtfsUpdateFileNameInIndex.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00CDAC0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00D0710 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     NtOfsUpdateRecord @ 0x1C01EBDC4 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsPrefetchIndex @ 0x1C001EF6C (NtfsPrefetchIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C018C684 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C018CB34 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C018CD30 (NtfsAttachRepairInfo_IndexSort.c)
 */

char __fastcall ReadIndexBuffer(__int64 a1, __int64 a2, __int64 a3, __int16 a4, __int64 a5, LARGE_INTEGER FileOffset)
{
  char v6; // r12
  __int64 v9; // r13
  __int64 QuadPart; // r15
  char v11; // cl
  __int64 v12; // rbp
  LARGE_INTEGER v13; // rbx
  _QWORD *v14; // rbx
  __int64 v15; // r13
  unsigned int *v16; // rsi
  int v17; // r9d
  __int64 v18; // rcx
  unsigned int v19; // r11d
  char v20; // di
  __int64 v21; // rdx
  unsigned int v22; // r8d
  char *v23; // r10
  __int64 v24; // rcx
  char *v25; // rbx
  char *v26; // rdx
  __int64 v27; // rcx
  int v28; // r8d
  __int16 v29; // cx
  unsigned int v30; // eax
  int v31; // r12d
  __int64 v32; // rdx
  char *v33; // rdi
  __int64 v34; // rcx
  char *i; // rbx
  __int64 v36; // rax
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rax
  _QWORD *v43; // rax
  _QWORD *v44; // rax
  __int64 v45; // rax
  void *v46; // rax
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 v50; // rax
  int v51; // r10d
  unsigned int v52; // ecx
  __int64 v53; // r8
  int Bcb; // [rsp+20h] [rbp-88h]
  int Buffer; // [rsp+28h] [rbp-80h]
  int v56; // [rsp+50h] [rbp-58h] BYREF
  char *v57; // [rsp+58h] [rbp-50h]
  int v58; // [rsp+60h] [rbp-48h] BYREF
  char *v59; // [rsp+68h] [rbp-40h]
  int v61; // [rsp+C8h] [rbp+20h]

  v6 = a4;
  v9 = a1;
  if ( !*(_QWORD *)(a2 + 264) )
  {
    v45 = *(_QWORD *)(a2 + 168);
    if ( *(_DWORD *)(v45 + 8) <= 0xBu || (*(_DWORD *)(v45 + 4) & 0x20100) != 0 )
      v46 = 0LL;
    else
      v46 = &unk_1C00504C0;
    NtfsCreateInternalAttributeStream(a1, a2, 1, 0, (__int64)v46, 0LL);
  }
  QuadPart = FileOffset.QuadPart;
  v61 = v6 & 1;
  if ( (v6 & 1) != 0 )
  {
    a3 = *(_QWORD *)(FileOffset.QuadPart + 32);
    *(_QWORD *)(FileOffset.QuadPart + 24) = (unsigned int)(*(_DWORD *)(FileOffset.QuadPart + 24)
                                                         - *(_DWORD *)(FileOffset.QuadPart + 8));
  }
  *(_QWORD *)(QuadPart + 32) = a3;
  v11 = *(_BYTE *)(a2 + 677);
  v12 = *(unsigned int *)(a2 + 672);
  v13.QuadPart = a3 << v11;
  if ( HIDWORD(a3) || v13.QuadPart + v12 > *(_QWORD *)(a2 + 24) )
  {
LABEL_133:
    if ( (v6 & 4) != 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(QuadPart - 40) + 12LL) & 2) != 0 )
      {
        NtfsAttachRepairInfo_IndexOffset(v9, 0, a2, 0LL, QuadPart - 64, 0LL, *(_QWORD *)(QuadPart - 40));
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v9, -1073741566, 1315073);
        NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315073LL);
      }
      NtfsAttachCorruption_IndexSubtree(v9, 2, 1315082, 0, a2, *(_QWORD *)(QuadPart - 40));
      NtfsAttachRepairInfoPriv(v9, 0, 0LL, (_LIST_ENTRY *)0x15F0014110ALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v9, -1073741566, 1315082);
      NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315082LL);
    }
    NtfsAttachCorruptionSimple(v9, 2, 2, 1315092, 0, Buffer);
    NtfsAttachRepairInfoPriv(v9, 0, 0LL, (_LIST_ENTRY *)0x16000141114LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v9, -1073741774, 1315092);
    NtfsRaiseStatusInternal(v9, -1073741774, 0, 0, 1315092LL);
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    NtfsPrefetchIndex(a2, a3 << v11);
  FileOffset = v13;
  if ( v13.QuadPart < 0 || v13.QuadPart + v12 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadFRS(v9, 2, 328782, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x620005044ELL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v9, -1073741566, 328782);
    NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 328782LL);
  }
  v14 = (_QWORD *)(QuadPart + 8);
  if ( !CcMapData(*(PFILE_OBJECT *)(a2 + 264), &FileOffset, v12, 1u, (PVOID *)QuadPart, (PVOID *)(QuadPart + 8)) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v9, -1073741608, 328809);
    NtfsRaiseStatusInternal(v9, -1073741608, 0, 0, 328809LL);
  }
  v15 = *v14;
  v16 = (unsigned int *)(*v14 + 24LL);
  *(_QWORD *)(QuadPart + 16) = v16;
  if ( *(_QWORD *)(v15 + 16) != a3 )
  {
LABEL_132:
    v9 = a1;
    goto LABEL_133;
  }
  if ( (v6 & 2) == 0 || *(_QWORD *)(v15 + 8) == *(_QWORD *)(QuadPart + 40) )
  {
    v17 = *(_DWORD *)(a2 + 672);
    if ( *(_DWORD *)v15 == IndexSignature
      && *(_WORD *)(v15 + 4) <= 0x1EEu
      && (*(unsigned __int16 *)(v15 + 6) - 1) << 9 == v17 )
    {
      v18 = *v16;
      v19 = 16;
      v20 = v16[3] & 1;
      if ( v20 )
        v19 = 24;
      if ( v18 == ((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        && (unsigned int)v18 >= 0x10
        && (v21 = v16[1], (unsigned int)v18 <= (unsigned int)v21)
        && (int)v21 - (int)v18 >= v19
        && (v22 = v16[2], (unsigned int)v21 <= v22)
        && v22 <= v17 - 24 )
      {
        v23 = (char *)v16 + v18;
        v24 = *(unsigned __int16 *)((char *)v16 + v18 + 8);
        v25 = (char *)v16 + v21;
        v26 = &v23[v24];
        if ( v24 == ((v24 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
        {
          LOWORD(v27) = *((_WORD *)v23 + 4);
          do
          {
            v28 = (unsigned __int16)v27;
            if ( (unsigned __int16)v27 < v19 )
              break;
            if ( v26 < v23 )
              break;
            if ( v26 > v25 )
              break;
            v29 = *((_WORD *)v23 + 6);
            if ( (v29 & 2) == 0 )
            {
              if ( (int)v25 - (int)v26 < v19 )
                break;
              v30 = *((unsigned __int16 *)v23 + 5);
              if ( v30 > v28 - v19 || !(_WORD)v30 )
                break;
            }
            if ( (v29 & 1) != (v20 != 0) )
              break;
            if ( (v29 & 2) != 0 )
              goto LABEL_37;
            v27 = *((unsigned __int16 *)v26 + 4);
            v23 = v26;
            v26 += v27;
          }
          while ( v27 == ((v27 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
        }
        v51 = (_DWORD)v23 - (_DWORD)v16;
      }
      else
      {
        v51 = 0;
      }
      v52 = v51 + 24;
      if ( (unsigned int)(v51 + 24) >= 0x2C && v52 > *v16 + 24 )
      {
        if ( (v6 & 4) != 0 )
          v53 = QuadPart - 64;
        else
          v53 = 0LL;
        NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, 0LL, QuadPart, v53, v15 + v52);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1315105);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315105LL);
      }
    }
    goto LABEL_132;
  }
LABEL_37:
  if ( (v6 & 2) != 0 && *(_QWORD *)(v15 + 8) != *(_QWORD *)(QuadPart + 40) )
    goto LABEL_49;
  v31 = v6 & 4;
  if ( !v31 || (v32 = QuadPart - 64, !*(_QWORD *)(QuadPart - 64)) )
  {
    *(_QWORD *)(QuadPart + 48) = 0LL;
LABEL_41:
    *(_QWORD *)(QuadPart + 56) = 0LL;
    goto LABEL_42;
  }
  v38 = *(_QWORD *)(QuadPart - 40);
  if ( v38 == *(_QWORD *)(QuadPart - 48) + **(unsigned int **)(QuadPart - 48) )
  {
    v43 = *(_QWORD **)(QuadPart - 16);
    if ( v43 && *v43 )
      *(_QWORD *)(QuadPart + 48) = v43;
    else
      *(_QWORD *)(QuadPart + 48) = 0LL;
  }
  else
  {
    *(_QWORD *)(QuadPart + 48) = v32;
  }
  if ( (*(_BYTE *)(v38 + 12) & 2) != 0 )
  {
    v44 = *(_QWORD **)(QuadPart - 8);
    if ( !v44 || !*v44 )
      goto LABEL_41;
    *(_QWORD *)(QuadPart + 56) = v44;
  }
  else
  {
    *(_QWORD *)(QuadPart + 56) = v32;
  }
LABEL_42:
  v33 = (char *)v16 + *v16;
  if ( (v33[12] & 2) == 0 )
  {
    v34 = *(_QWORD *)(QuadPart + 48);
    if ( v34 )
    {
      v41 = *(_QWORD *)(v34 + 16) + **(unsigned int **)(v34 + 16);
      if ( (*(_BYTE *)(v41 + 12) & 2) != 0 )
      {
LABEL_96:
        v41 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v42 = v41 + *(unsigned __int16 *)(v41 + 8);
          if ( v42 == *(_QWORD *)(v34 + 24) )
            break;
          v41 += *(unsigned __int16 *)(v41 + 8);
          if ( (*(_BYTE *)(v42 + 12) & 2) != 0 )
            goto LABEL_96;
        }
      }
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v47 = *(_QWORD *)(a2 + 664);
        v59 = v33 + 16;
        v58 = *((unsigned __int16 *)v33 + 5);
        v57 = (char *)(v41 + 16);
        v56 = *(unsigned __int16 *)(v41 + 10);
        if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(a2 + 656))(&v58, &v56, v47) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 48));
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1315231);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315231LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *))*(&NtfsCompareValues + *(_QWORD *)(a2 + 664)))(
               *(_QWORD *)(*(_QWORD *)(a2 + 176) + 792LL),
               *(unsigned int *)(*(_QWORD *)(a2 + 176) + 788LL),
               v33 + 16) == -1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, -1, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 48));
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1315252);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315252LL);
        }
      }
    }
    for ( i = &v33[*((unsigned __int16 *)v33 + 4)]; (i[12] & 2) == 0; i += *((unsigned __int16 *)i + 4) )
    {
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v40 = *(_QWORD *)(a2 + 664);
        v59 = i + 16;
        v58 = *((unsigned __int16 *)i + 5);
        v57 = v33 + 16;
        v56 = *((unsigned __int16 *)v33 + 5);
        if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(a2 + 656))(&v58, &v56, v40) == -1 )
        {
          v49 = 0LL;
          if ( v31 )
            v49 = a5;
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, v49, QuadPart, 0LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1315350);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315350LL);
        }
      }
      else
      {
        Bcb = -1;
        if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, char *))*(&NtfsCompareValues + *(_QWORD *)(a2 + 664)))(
               *(_QWORD *)(*(_QWORD *)(a2 + 176) + 792LL),
               *(unsigned int *)(*(_QWORD *)(a2 + 176) + 788LL),
               i + 16,
               v33) == -1 )
        {
          v50 = 0LL;
          if ( v31 )
            v50 = a5;
          NtfsAttachRepairInfo_IndexSort(a1, -1, a2, v50, QuadPart, 0LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1315371);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315371LL);
        }
      }
      v33 = i;
    }
    v36 = *(_QWORD *)(QuadPart + 56);
    if ( v36 )
    {
      v39 = *(_QWORD *)(v36 + 24);
      if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
      {
        v48 = *(_QWORD *)(a2 + 664);
        v59 = v33 + 16;
        v58 = *((unsigned __int16 *)v33 + 5);
        v57 = (char *)(v39 + 16);
        v56 = *(unsigned __int16 *)(v39 + 10);
        if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(a2 + 656))(&v58, &v56, v48) == 1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 56));
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1315296);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315296LL);
        }
      }
      else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, char *, __int64))*(&NtfsCompareValues
                                                                               + *(_QWORD *)(a2 + 664)))(
                  *(_QWORD *)(*(_QWORD *)(a2 + 176) + 792LL),
                  *(unsigned int *)(*(_QWORD *)(a2 + 176) + 788LL),
                  v33 + 16,
                  v39) == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, 1, a2, a5, QuadPart, *(_QWORD *)(QuadPart + 56));
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1315317);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315317LL);
      }
    }
  }
LABEL_49:
  if ( !v61 )
  {
    *(_QWORD *)(QuadPart + 24) = *(_QWORD *)(QuadPart + 16) + **(unsigned int **)(QuadPart + 16);
    *(_QWORD *)(QuadPart + 40) = *(_QWORD *)(v15 + 8);
    return 1;
  }
  if ( *(_QWORD *)(v15 + 8) == *(_QWORD *)(QuadPart + 40) )
  {
    *(_QWORD *)(QuadPart + 24) += *(_QWORD *)(QuadPart + 8);
    return 1;
  }
  if ( *(_QWORD *)QuadPart )
  {
    CcUnpinData(*(PVOID *)QuadPart);
    *(_QWORD *)QuadPart = 0LL;
  }
  return 0;
}
