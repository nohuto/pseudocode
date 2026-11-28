/*
 * XREFs of ReadIndexBuffer @ 0x1C00B9D10
 * Callers:
 *     NtfsRetrieveOtherFileName @ 0x1C00B6330 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00B8F00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00DB5D8 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C020D810 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsPrefetchIndex @ 0x1C0007A44 (NtfsPrefetchIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01A336C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A383C (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C01A3A40 (NtfsAttachRepairInfo_IndexSort.c)
 */

char __fastcall ReadIndexBuffer(__int64 a1, __int64 a2, void *a3, __int16 a4, __int64 a5, PVOID *a6)
{
  char v6; // r14
  PVOID v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r13
  PVOID *v10; // r12
  char v11; // cl
  __int64 v12; // rbp
  LARGE_INTEGER v13; // rbx
  PVOID *v14; // r13
  PVOID *v15; // rdx
  _DWORD *v16; // rsi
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
  PVOID *v31; // rdx
  char *v32; // rbx
  _QWORD *v33; // rcx
  const UCHAR *const *v34; // rdx
  char *v35; // rsi
  __int64 v36; // rax
  unsigned int v37; // r11d
  __int64 v38; // rdi
  __int64 (__fastcall *v39)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  char *v40; // r13
  unsigned __int16 v41; // r12
  unsigned __int16 v42; // r15
  char *v43; // rbx
  unsigned int v44; // r14d
  int v45; // eax
  unsigned int v46; // r14d
  unsigned int v47; // ebp
  unsigned __int16 *v48; // r10
  char *v49; // rbx
  unsigned int v50; // r9d
  unsigned __int16 v51; // ax
  unsigned __int16 v52; // cx
  _QWORD *v53; // rax
  _BYTE *v55; // r8
  __int64 v56; // r9
  __int64 v57; // rax
  char *v58; // r8
  unsigned int v59; // edi
  __int64 v60; // rsi
  __int64 (__fastcall *v61)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  char *v62; // r12
  unsigned __int16 v63; // r15
  unsigned __int16 v64; // bp
  unsigned int v65; // ebx
  int v66; // eax
  unsigned int v67; // ebx
  unsigned int v68; // r11d
  unsigned __int16 *v69; // r10
  __int64 v70; // r14
  unsigned int v71; // r9d
  unsigned __int16 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rax
  __int64 v75; // rax
  unsigned int v76; // edi
  __int64 v77; // r14
  __int64 (__fastcall *v78)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  unsigned __int16 v79; // bp
  unsigned __int16 v80; // r12
  unsigned int v81; // esi
  const UCHAR *const *v82; // rdx
  unsigned int v83; // r11d
  unsigned int v84; // esi
  unsigned __int16 *v85; // r10
  __int64 v86; // r15
  unsigned int v87; // r9d
  unsigned __int16 v88; // r8
  unsigned __int16 v89; // cx
  int v90; // eax
  __int64 v91; // r8
  _QWORD *v92; // rax
  _QWORD *v93; // rax
  __int64 v94; // rax
  void *v95; // rax
  __int64 v96; // r8
  __int64 v97; // r8
  __int64 v98; // rax
  __int64 v99; // rax
  int v100; // r10d
  __int64 v101; // rcx
  PVOID *v102; // rax
  int Bcb; // [rsp+20h] [rbp-B8h]
  int Buffer; // [rsp+28h] [rbp-B0h]
  const UCHAR *const *v105; // [rsp+58h] [rbp-80h]
  PVOID *v106; // [rsp+60h] [rbp-78h]
  LARGE_INTEGER FileOffset; // [rsp+68h] [rbp-70h] BYREF
  int v108; // [rsp+70h] [rbp-68h] BYREF
  char *v109; // [rsp+78h] [rbp-60h]
  int v110; // [rsp+80h] [rbp-58h] BYREF
  char *v111; // [rsp+88h] [rbp-50h]
  int v114; // [rsp+F0h] [rbp+18h]
  int v115; // [rsp+F8h] [rbp+20h]

  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = a1;
  if ( !*(_QWORD *)(a2 + 264) )
  {
    v94 = *(_QWORD *)(a2 + 168);
    if ( *(_DWORD *)(v94 + 8) <= 0xBu || (*(_DWORD *)(v94 + 4) & 0x20100) != 0 )
      v95 = 0LL;
    else
      v95 = &unk_1C0056080;
    LOBYTE(a3) = 1;
    NtfsCreateInternalAttributeStream(a1, a2, (_DWORD)a3, 0, (__int64)v95, 0LL);
  }
  v10 = a6;
  v114 = v6 & 1;
  if ( (v6 & 1) != 0 )
  {
    v7 = a6[4];
    a6[3] = (PVOID)(unsigned int)(*((_DWORD *)a6 + 6) - *((_DWORD *)a6 + 2));
  }
  a6[4] = v7;
  v11 = *(_BYTE *)(v8 + 677);
  v12 = *(unsigned int *)(v8 + 672);
  v13.QuadPart = (_QWORD)v7 << v11;
  if ( HIDWORD(v7) || v13.QuadPart + v12 > *(_QWORD *)(v8 + 24) )
  {
LABEL_211:
    if ( (v6 & 4) != 0 )
    {
      if ( (*((_BYTE *)*(a6 - 5) + 12) & 2) != 0 )
      {
        NtfsAttachRepairInfo_IndexOffset(v9, 0, v8, 0LL, (__int64)(a6 - 8), 0LL, (__int64)*(a6 - 5));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 1315071LL);
        NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315071LL);
      }
      NtfsAttachCorruption_IndexSubtree(v9, 2, 1315080, 0, v8, (__int64)*(a6 - 5));
      NtfsAttachRepairInfoPriv(v9, 0, 0LL, (_LIST_ENTRY *)0x15F00141108LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 1315080LL);
      NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315080LL);
    }
    NtfsAttachCorruptionSimple(v9, 2, 2, 1315090, 0, Buffer);
    NtfsAttachRepairInfoPriv(v9, 0, 0LL, (_LIST_ENTRY *)0x16000141112LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v9, 0xC0000032, 1315090LL);
    NtfsRaiseStatusInternal(v9, -1073741774, 0, 0, 1315090LL);
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    NtfsPrefetchIndex(v8, (_QWORD)v7 << v11);
  FileOffset = v13;
  if ( v13.QuadPart < 0 || v13.QuadPart + v12 > *(_QWORD *)(v8 + 24) )
  {
    NtfsAttachCorruption_BadFRS(v9, 2, 328843, a4, *(_QWORD *)(v8 + 168) + 8LL, *(_QWORD *)(v8 + 168));
    NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x620005048BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 328843LL);
    NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 328843LL);
  }
  v14 = a6 + 1;
  if ( !CcMapData(*(PFILE_OBJECT *)(v8 + 264), &FileOffset, v12, 1u, a6, a6 + 1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 328870LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328870LL);
  }
  v15 = (PVOID *)*v14;
  v106 = v15;
  v16 = (char *)*v14 + 24;
  a6[2] = v16;
  if ( v15[2] != v7 )
    goto LABEL_210;
  if ( (v6 & 2) != 0 && v15[1] != a6[5] )
    goto LABEL_38;
  v17 = *(_DWORD *)(v8 + 672);
  if ( *(_DWORD *)v15 != IndexSignature
    || *((_WORD *)v15 + 2) > 0x1EEu
    || (*((unsigned __int16 *)v15 + 3) << 9) - 512 != v17 )
  {
LABEL_210:
    v9 = a1;
    goto LABEL_211;
  }
  v18 = (unsigned int)*v16;
  v19 = 24;
  v20 = *((_BYTE *)v15 + 36) & 1;
  if ( !v20 )
    v19 = 16;
  if ( v18 != ((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL) || (unsigned int)v18 < 0x10 )
    goto LABEL_199;
  v21 = *((unsigned int *)v15 + 7);
  if ( (unsigned int)v18 > (unsigned int)v21
    || (int)v21 - (int)v18 < v19
    || (v22 = v16[2], (unsigned int)v21 > v22)
    || v22 > v17 - 24 )
  {
    v15 = v106;
LABEL_199:
    v100 = 0;
    goto LABEL_200;
  }
  v23 = (char *)v16 + v18;
  v24 = *(unsigned __int16 *)((char *)v16 + v18 + 8);
  v25 = (char *)v16 + v21;
  v26 = &v23[v24];
  if ( v24 != ((v24 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
LABEL_197:
    v15 = v106;
    v100 = (_DWORD)v23 - (_DWORD)v16;
LABEL_200:
    v101 = (unsigned int)(v100 + 24);
    if ( (unsigned int)v101 >= 0x2C && (unsigned int)v101 > *v16 + 24 )
    {
      v102 = a6 - 8;
      if ( (v6 & 4) == 0 )
        v102 = 0LL;
      NtfsAttachRepairInfo_IndexOffset(a1, 0, v8, 0LL, (__int64)a6, (__int64)v102, (__int64)v15 + v101);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315103LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315103LL);
    }
    goto LABEL_210;
  }
  LOWORD(v27) = *((_WORD *)v23 + 4);
  while ( 1 )
  {
    v28 = (unsigned __int16)v27;
    if ( (unsigned __int16)v27 < v19 )
      goto LABEL_197;
    if ( v26 < v23 )
      goto LABEL_197;
    if ( v26 > v25 )
      goto LABEL_197;
    v29 = *((_WORD *)v23 + 6);
    if ( (v29 & 2) == 0 )
    {
      if ( (int)v25 - (int)v26 < v19 )
        goto LABEL_197;
      v30 = *((unsigned __int16 *)v23 + 5);
      if ( v30 > v28 - v19 || !(_WORD)v30 )
        goto LABEL_197;
    }
    if ( (v29 & 1) != (v20 != 0) )
      goto LABEL_197;
    if ( (v29 & 2) != 0 )
      break;
    v27 = *((unsigned __int16 *)v26 + 4);
    v23 = v26;
    v26 += v27;
    if ( v27 != ((v27 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      goto LABEL_197;
  }
  v15 = v106;
LABEL_38:
  if ( (v6 & 2) != 0 && v15[1] != a6[5] )
    goto LABEL_74;
  v115 = v6 & 4;
  if ( (v6 & 4) == 0 || (v31 = a6 - 8, !*(a6 - 8)) )
  {
    a6[6] = 0LL;
LABEL_42:
    a6[7] = 0LL;
    goto LABEL_43;
  }
  v55 = *(a6 - 5);
  if ( v55 == (char *)*(a6 - 6) + *(unsigned int *)*(a6 - 6) )
  {
    v92 = *(a6 - 2);
    if ( v92 && *v92 )
      a6[6] = v92;
    else
      a6[6] = 0LL;
  }
  else
  {
    a6[6] = v31;
  }
  if ( (v55[12] & 2) != 0 )
  {
    v93 = *(a6 - 1);
    if ( !v93 || !*v93 )
      goto LABEL_42;
    a6[7] = v93;
  }
  else
  {
    a6[7] = v31;
  }
LABEL_43:
  v32 = (char *)v16 + (unsigned int)*v16;
  if ( (v32[12] & 2) != 0 )
    goto LABEL_73;
  v33 = a6[6];
  if ( !v33 )
    goto LABEL_45;
  v73 = v33[2] + *(unsigned int *)v33[2];
  if ( (*(_BYTE *)(v73 + 12) & 2) != 0 )
  {
LABEL_171:
    v73 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v74 = v73 + *(unsigned __int16 *)(v73 + 8);
      if ( v74 == v33[3] )
        break;
      v73 += *(unsigned __int16 *)(v73 + 8);
      if ( (*(_BYTE *)(v74 + 12) & 2) != 0 )
        goto LABEL_171;
    }
  }
  if ( (*(_DWORD *)(v8 + 496) & 4) != 0 )
  {
    v97 = *(_QWORD *)(v8 + 664);
    v111 = v32 + 16;
    v110 = *((unsigned __int16 *)v32 + 5);
    v109 = (char *)(v73 + 16);
    v108 = *(unsigned __int16 *)(v73 + 10);
    if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(v8 + 656))(&v110, &v108, v97) == -1 )
    {
      NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, a5, (__int64)a6, (__int64)a6[6]);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315229LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315229LL);
    }
LABEL_45:
    v34 = FsRtlLegalAnsiCharacterArray;
    v105 = FsRtlLegalAnsiCharacterArray;
    goto LABEL_46;
  }
  v75 = *(_QWORD *)(v8 + 176);
  v76 = *(_DWORD *)(v75 + 844);
  v77 = *(_QWORD *)(v75 + 848);
  v78 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues
                                                                                             + *(_QWORD *)(v8 + 664));
  if ( v78 == NtfsFileCompareValues )
  {
    v79 = 2 * (unsigned __int8)v32[80];
    v80 = 2 * *(unsigned __int8 *)(v73 + 80);
    v81 = v79;
    if ( v79 >= v80 )
      v81 = v80;
    v82 = FsRtlLegalAnsiCharacterArray;
    v83 = 0;
    v84 = v81 >> 1;
    v105 = FsRtlLegalAnsiCharacterArray;
    if ( v84 )
    {
      v85 = (unsigned __int16 *)(v32 + 82);
      v86 = v73 - (_QWORD)v32;
      while ( 1 )
      {
        v87 = *(unsigned __int16 *)((char *)v85 + v86);
        v88 = *v85;
        if ( v87 < v76 )
          LOWORD(v87) = *(_WORD *)(v77 + 2LL * (unsigned __int16)v87);
        if ( v88 < v76 )
          v88 = *(_WORD *)(v77 + 2LL * v88);
        if ( v88 < 0x40u )
        {
          if ( ((*v82)[v88] & 8) != 0 )
            break;
          v82 = FsRtlLegalAnsiCharacterArray;
        }
        if ( v88 > (unsigned __int16)v87 )
          goto LABEL_120;
        if ( v88 < (unsigned __int16)v87 )
          break;
        ++v83;
        ++v85;
        if ( v83 >= v84 )
          goto LABEL_116;
      }
    }
    else
    {
LABEL_116:
      if ( v79 >= v80 )
      {
        if ( v79 <= v80 )
        {
          v90 = 0;
        }
        else
        {
          v89 = *(_WORD *)&v32[2 * v83 + 82];
          if ( v89 < 0x40u && ((*v82)[v89] & 8) != 0 )
            v90 = -1;
          else
LABEL_120:
            v90 = 1;
        }
        goto LABEL_121;
      }
    }
    v90 = -1;
LABEL_121:
    v8 = a2;
    v34 = FsRtlLegalAnsiCharacterArray;
    v10 = a6;
    goto LABEL_122;
  }
  Bcb = -1;
  v90 = ((__int64 (__fastcall *)(__int64, _QWORD, char *, __int64))v78)(v77, v76, v32 + 16, v73);
  v34 = FsRtlLegalAnsiCharacterArray;
  v105 = FsRtlLegalAnsiCharacterArray;
LABEL_122:
  if ( v90 == -1 )
  {
    NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, a5, (__int64)v10, (__int64)v10[6]);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315250LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315250LL);
  }
LABEL_46:
  v35 = &v32[*((unsigned __int16 *)v32 + 4)];
  if ( (v35[12] & 2) != 0 )
    goto LABEL_71;
  do
  {
    if ( (*(_DWORD *)(v8 + 496) & 4) == 0 )
    {
      v36 = *(_QWORD *)(v8 + 176);
      v37 = *(_DWORD *)(v36 + 844);
      v38 = *(_QWORD *)(v36 + 848);
      v39 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues
                                                                                                 + *(_QWORD *)(v8 + 664));
      if ( v39 != NtfsFileCompareValues )
      {
        Bcb = -1;
        v45 = ((__int64 (__fastcall *)(__int64, _QWORD, char *, char *))v39)(v38, v37, v35 + 16, v32);
        v105 = FsRtlLegalAnsiCharacterArray;
LABEL_68:
        if ( v45 == -1 )
        {
          v99 = a5;
          if ( !v115 )
            v99 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, v99, (__int64)a6, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315369LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315369LL);
        }
        goto LABEL_69;
      }
      v40 = v35 + 82;
      v41 = 2 * (unsigned __int8)v32[80];
      v42 = 2 * (unsigned __int8)v35[80];
      v43 = v32 + 82;
      v44 = v42;
      if ( v42 >= v41 )
        v44 = v41;
      v45 = 0;
      v46 = v44 >> 1;
      v47 = 0;
      if ( v46 )
      {
        v48 = (unsigned __int16 *)(v35 + 82);
        v49 = (char *)(v43 - v40);
        while ( 1 )
        {
          v50 = *(unsigned __int16 *)((char *)v48 + (_QWORD)v49);
          v51 = *v48;
          if ( v50 < v37 )
            LOWORD(v50) = *(_WORD *)(v38 + 2LL * (unsigned __int16)v50);
          if ( v51 < v37 )
            v51 = *(_WORD *)(v38 + 2LL * v51);
          if ( v51 < 0x40u && ((*v105)[v51] & 8) != 0 )
            break;
          if ( v51 > (unsigned __int16)v50 )
            goto LABEL_66;
          if ( v51 < (unsigned __int16)v50 )
            break;
          ++v47;
          ++v48;
          if ( v47 >= v46 )
          {
            v34 = v105;
            v45 = 0;
            goto LABEL_62;
          }
        }
      }
      else
      {
LABEL_62:
        if ( v42 >= v41 )
        {
          if ( v42 > v41 )
          {
            v52 = *(_WORD *)&v40[2 * v47];
            if ( v52 < 0x40u && ((*v34)[v52] & 8) != 0 )
              v45 = -1;
            else
LABEL_66:
              v45 = 1;
          }
          goto LABEL_67;
        }
      }
      v45 = -1;
LABEL_67:
      v8 = a2;
      goto LABEL_68;
    }
    v91 = *(_QWORD *)(v8 + 664);
    v111 = v35 + 16;
    v110 = *((unsigned __int16 *)v35 + 5);
    v109 = v32 + 16;
    v108 = *((unsigned __int16 *)v32 + 5);
    if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(v8 + 656))(&v110, &v108, v91) == -1 )
    {
      v98 = a5;
      if ( !v115 )
        v98 = 0LL;
      NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, v98, (__int64)a6, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315348LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315348LL);
    }
    v105 = FsRtlLegalAnsiCharacterArray;
LABEL_69:
    v32 = v35;
    v34 = v105;
    v35 += *((unsigned __int16 *)v35 + 4);
  }
  while ( (v35[12] & 2) == 0 );
  v10 = a6;
LABEL_71:
  v53 = v10[7];
  if ( v53 )
  {
    v56 = v53[3];
    if ( (*(_DWORD *)(v8 + 496) & 4) != 0 )
    {
      v96 = *(_QWORD *)(v8 + 664);
      v111 = v32 + 16;
      v110 = *((unsigned __int16 *)v32 + 5);
      v109 = (char *)(v56 + 16);
      v108 = *(unsigned __int16 *)(v56 + 10);
      if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(v8 + 656))(&v110, &v108, v96) == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, a5, (__int64)v10, (__int64)v10[7]);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315294LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315294LL);
      }
      goto LABEL_72;
    }
    v57 = *(_QWORD *)(v8 + 176);
    v58 = v32 + 16;
    v59 = *(_DWORD *)(v57 + 844);
    v60 = *(_QWORD *)(v57 + 848);
    v61 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues
                                                                                               + *(_QWORD *)(v8 + 664));
    if ( v61 != NtfsFileCompareValues )
    {
      Bcb = 1;
      v66 = ((__int64 (__fastcall *)(__int64, _QWORD, char *, __int64))v61)(v60, v59, v58, v56);
LABEL_126:
      if ( v66 == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, a5, (__int64)v10, (__int64)v10[7]);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315315LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315315LL);
      }
      goto LABEL_72;
    }
    v62 = v32 + 82;
    v63 = 2 * (unsigned __int8)v32[80];
    v64 = 2 * *(unsigned __int8 *)(v56 + 80);
    v65 = v63;
    if ( v63 >= v64 )
      v65 = v64;
    v66 = 0;
    v67 = v65 >> 1;
    v68 = 0;
    if ( v67 )
    {
      v69 = (unsigned __int16 *)(v58 + 66);
      v70 = v56 + 82 - (_QWORD)v62;
      while ( 1 )
      {
        v71 = *(unsigned __int16 *)((char *)v69 + v70);
        v72 = *v69;
        if ( v71 < v59 )
          LOWORD(v71) = *(_WORD *)(v60 + 2LL * (unsigned __int16)v71);
        if ( v72 < v59 )
          v72 = *(_WORD *)(v60 + 2LL * v72);
        if ( v72 < 0x40u && ((*v34)[v72] & 8) != 0 || v72 > (unsigned __int16)v71 )
          break;
        if ( v72 < (unsigned __int16)v71 )
          goto LABEL_139;
        ++v68;
        ++v69;
        if ( v68 >= v67 )
        {
          v66 = 0;
          goto LABEL_148;
        }
        v34 = v105;
      }
    }
    else
    {
LABEL_148:
      if ( v63 < v64 )
      {
LABEL_139:
        v66 = -1;
        goto LABEL_125;
      }
      if ( v63 <= v64 )
        goto LABEL_125;
    }
    v66 = 1;
LABEL_125:
    v8 = a2;
    v10 = a6;
    goto LABEL_126;
  }
LABEL_72:
  v14 = v10 + 1;
LABEL_73:
  v15 = v106;
LABEL_74:
  if ( !v114 )
  {
    v10[3] = (char *)v10[2] + *(unsigned int *)v10[2];
    v10[5] = v15[1];
    return 1;
  }
  if ( v15[1] == v10[5] )
  {
    v10[3] = (char *)v10[3] + (_QWORD)*v14;
    return 1;
  }
  else
  {
    if ( *v10 )
    {
      CcUnpinData(*v10);
      *v10 = 0LL;
    }
    return 0;
  }
}
