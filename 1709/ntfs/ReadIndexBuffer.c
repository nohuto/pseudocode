/*
 * XREFs of ReadIndexBuffer @ 0x1C00BD810
 * Callers:
 *     NtfsRetrieveOtherFileName @ 0x1C00B9CD0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00BCB30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F6E20 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsFindRecord @ 0x1C00FC778 (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C021C598 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsPrefetchIndex @ 0x1C0026BDC (NtfsPrefetchIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01B5EEC (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01B63BC (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C01B65BC (NtfsAttachRepairInfo_IndexSort.c)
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
  int v19; // edi
  unsigned int v20; // r11d
  __int64 v21; // rdx
  unsigned int v22; // r8d
  unsigned __int16 *v23; // r8
  __int64 v24; // rcx
  unsigned __int16 *v25; // rbx
  unsigned __int16 *v26; // rdx
  unsigned int v27; // r9d
  unsigned __int16 v28; // cx
  unsigned int v29; // eax
  __int64 v30; // rcx
  PVOID *v31; // rdx
  _BYTE *v32; // r8
  char *v33; // rbx
  _QWORD *v34; // rcx
  char *v35; // rsi
  __int64 v36; // rax
  unsigned int v37; // r11d
  __int64 v38; // rdi
  __int64 (__fastcall *v39)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  __int16 v40; // r12
  char *v41; // r13
  char *v42; // rbx
  unsigned __int16 v43; // r15
  unsigned __int16 v44; // r12
  unsigned int v45; // r14d
  unsigned int v46; // r14d
  unsigned int v47; // ebp
  unsigned __int16 *v48; // r10
  char *v49; // rbx
  unsigned int v50; // r9d
  unsigned __int16 v51; // ax
  unsigned __int16 v52; // cx
  int v53; // eax
  _QWORD *v54; // rax
  __int64 v56; // r9
  __int64 v57; // rax
  char *v58; // r8
  unsigned int v59; // edi
  __int64 v60; // rsi
  __int64 (__fastcall *v61)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  char *v62; // r12
  unsigned __int16 v63; // r15
  unsigned __int16 v64; // r14
  unsigned int v65; // ebx
  int v66; // eax
  unsigned int v67; // ebx
  unsigned int v68; // r11d
  unsigned __int16 *v69; // r10
  __int64 v70; // rbp
  unsigned int v71; // r9d
  unsigned __int16 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rax
  __int64 v75; // rax
  unsigned int v76; // esi
  __int64 v77; // r14
  __int64 (__fastcall *v78)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  char *v79; // r13
  unsigned __int16 v80; // r12
  unsigned __int16 v81; // r15
  unsigned int v82; // edi
  unsigned int v83; // edi
  unsigned int v84; // r11d
  unsigned __int16 *v85; // r10
  __int64 v86; // rbp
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
  int v100; // r8d
  __int64 v101; // rcx
  PVOID *v102; // rax
  int Bcb; // [rsp+20h] [rbp-B8h]
  int Buffer; // [rsp+28h] [rbp-B0h]
  PVOID *v105; // [rsp+58h] [rbp-80h]
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp-78h] BYREF
  int v107; // [rsp+68h] [rbp-70h] BYREF
  char *v108; // [rsp+70h] [rbp-68h]
  int v109; // [rsp+78h] [rbp-60h] BYREF
  char *v110; // [rsp+80h] [rbp-58h]
  int v113; // [rsp+F0h] [rbp+18h]
  int v114; // [rsp+F8h] [rbp+20h]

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
      v95 = &unk_1C005A0D0;
    LOBYTE(a3) = 1;
    NtfsCreateInternalAttributeStream(a1, a2, (_DWORD)a3, 0, (__int64)v95, 0LL);
  }
  v10 = a6;
  v113 = v6 & 1;
  if ( (v6 & 1) != 0 )
  {
    v7 = a6[4];
    a6[3] = (PVOID)(unsigned int)(*((_DWORD *)a6 + 6) - *((_DWORD *)a6 + 2));
  }
  a6[4] = v7;
  v11 = *(_BYTE *)(v8 + 685);
  v12 = *(unsigned int *)(v8 + 680);
  v13.QuadPart = (_QWORD)v7 << v11;
  if ( HIDWORD(v7) || v13.QuadPart + v12 > *(_QWORD *)(v8 + 24) )
  {
LABEL_205:
    if ( (v6 & 4) != 0 )
    {
      if ( (*((_BYTE *)*(a6 - 5) + 12) & 2) != 0 )
      {
        NtfsAttachRepairInfo_IndexOffset(v9, 0, v8, 0LL, (__int64)(a6 - 8), 0LL, (__int64)*(a6 - 5));
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v9, 3221225730LL, 1315069LL);
        NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315069LL);
      }
      NtfsAttachCorruption_IndexSubtree(v9, 2, 1315078, 0, v8, (__int64)*(a6 - 5));
      NtfsAttachRepairInfoPriv(v9, 0, 0LL, (_LIST_ENTRY *)0x15F00141106LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v9, 3221225730LL, 1315078LL);
      NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315078LL);
    }
    NtfsAttachCorruptionSimple(v9, 2, 2, 1315088, 0, Buffer);
    NtfsAttachRepairInfoPriv(v9, 0, 0LL, (_LIST_ENTRY *)0x16000141110LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v9, 3221225522LL, 1315088LL);
    NtfsRaiseStatusInternal(v9, -1073741774, 0, 0, 1315088LL);
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    NtfsPrefetchIndex(v8, (_QWORD)v7 << v11);
  FileOffset = v13;
  if ( v13.QuadPart < 0 || v13.QuadPart + v12 > *(_QWORD *)(v8 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v9, 2, 328890, a4, *(_QWORD *)(v8 + 168) + 8LL, *(_QWORD *)(v8 + 168), 0);
    NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x62000504BALL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v9, 3221225730LL, 328890LL);
    NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 328890LL);
  }
  v14 = a6 + 1;
  if ( !CcMapData(*(PFILE_OBJECT *)(v8 + 264), &FileOffset, v12, 1u, a6, a6 + 1) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 328917LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328917LL);
  }
  v15 = (PVOID *)*v14;
  v105 = v15;
  v16 = (char *)*v14 + 24;
  a6[2] = v16;
  if ( v15[2] != v7 )
    goto LABEL_204;
  if ( (v6 & 2) != 0 && v15[1] != a6[5] )
    goto LABEL_35;
  if ( *(_DWORD *)v15 != IndexSignature
    || *((_WORD *)v15 + 2) > 0x1EEu
    || (v17 = *(_DWORD *)(v8 + 680), (*((unsigned __int16 *)v15 + 3) << 9) - 512 != v17) )
  {
LABEL_204:
    v9 = a1;
    goto LABEL_205;
  }
  v18 = (unsigned int)*v16;
  v19 = *((_BYTE *)v15 + 36) & 1;
  v20 = 8 * v19 + 16;
  if ( v18 != ((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL) || (unsigned int)v18 < 0x10 )
    goto LABEL_193;
  v21 = *((unsigned int *)v15 + 7);
  if ( (unsigned int)v18 > (unsigned int)v21
    || (int)v21 - (int)v18 < v20
    || (v22 = v16[2], (unsigned int)v21 > v22)
    || v22 > v17 - 24 )
  {
    v15 = v105;
LABEL_193:
    v100 = 0;
    goto LABEL_194;
  }
  v23 = (unsigned __int16 *)((char *)v16 + v18);
  v24 = *(unsigned __int16 *)((char *)v16 + v18 + 8);
  v25 = (unsigned __int16 *)((char *)v16 + v21);
  v26 = (unsigned __int16 *)((char *)v23 + v24);
  if ( v24 != ((v24 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
LABEL_191:
    v15 = v105;
    v100 = (_DWORD)v23 - (_DWORD)v16;
LABEL_194:
    v101 = (unsigned int)(v100 + 24);
    if ( (unsigned int)v101 >= 0x2C && (unsigned int)v101 > *v16 + 24 )
    {
      v102 = a6 - 8;
      if ( (v6 & 4) == 0 )
        v102 = 0LL;
      NtfsAttachRepairInfo_IndexOffset(a1, 0, v8, 0LL, (__int64)a6, (__int64)v102, (__int64)v15 + v101);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315101LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315101LL);
    }
    goto LABEL_204;
  }
  while ( 1 )
  {
    v27 = v23[4];
    if ( v27 < v20 )
      goto LABEL_191;
    if ( v26 < v23 )
      goto LABEL_191;
    if ( v26 > v25 )
      goto LABEL_191;
    v28 = v23[6];
    if ( (v28 & 2) == 0 )
    {
      if ( (int)v25 - (int)v26 < v20 )
        goto LABEL_191;
      v29 = v23[5];
      if ( v29 > v27 - v20 || !(_WORD)v29 )
        goto LABEL_191;
    }
    if ( (v28 & 1) != (_BYTE)v19 )
      goto LABEL_191;
    if ( (v28 & 2) != 0 )
      break;
    v30 = v26[4];
    v23 = v26;
    v26 = (unsigned __int16 *)((char *)v26 + v30);
    if ( v30 != ((v30 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      goto LABEL_191;
  }
  v15 = v105;
LABEL_35:
  if ( (v6 & 2) != 0 && v15[1] != a6[5] )
    goto LABEL_76;
  v114 = v6 & 4;
  if ( (v6 & 4) == 0 || (v31 = a6 - 8, !*(a6 - 8)) )
  {
    a6[6] = 0LL;
LABEL_43:
    a6[7] = 0LL;
    goto LABEL_44;
  }
  v32 = *(a6 - 5);
  if ( v32 == (char *)*(a6 - 6) + *(unsigned int *)*(a6 - 6) )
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
  if ( (v32[12] & 2) == 0 )
  {
    a6[7] = v31;
    goto LABEL_44;
  }
  v93 = *(a6 - 1);
  if ( !v93 || !*v93 )
    goto LABEL_43;
  a6[7] = v93;
LABEL_44:
  v33 = (char *)v16 + (unsigned int)*v16;
  if ( (v33[12] & 2) != 0 )
    goto LABEL_75;
  v34 = a6[6];
  if ( !v34 )
    goto LABEL_46;
  v73 = v34[2] + *(unsigned int *)v34[2];
  if ( (*(_BYTE *)(v73 + 12) & 2) != 0 )
  {
LABEL_165:
    v73 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v74 = v73 + *(unsigned __int16 *)(v73 + 8);
      if ( v74 == v34[3] )
        break;
      v73 += *(unsigned __int16 *)(v73 + 8);
      if ( (*(_BYTE *)(v74 + 12) & 2) != 0 )
        goto LABEL_165;
    }
  }
  if ( (*(_DWORD *)(v8 + 496) & 4) == 0 )
  {
    v75 = *(_QWORD *)(v8 + 176);
    v76 = *(_DWORD *)(v75 + 844);
    v77 = *(_QWORD *)(v75 + 848);
    v78 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues
                                                                                               + *(_QWORD *)(v8 + 672));
    if ( v78 != NtfsFileCompareValues )
    {
      Bcb = -1;
      v90 = ((__int64 (__fastcall *)(__int64, _QWORD, char *, __int64))v78)(v77, v76, v33 + 16, v73);
LABEL_124:
      if ( v90 == -1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, a5, (__int64)v10, (__int64)v10[6]);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315248LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315248LL);
      }
      goto LABEL_46;
    }
    v79 = v33 + 82;
    v80 = 2 * (unsigned __int8)v33[80];
    v81 = 2 * *(unsigned __int8 *)(v73 + 80);
    v82 = v80;
    if ( v80 >= v81 )
      v82 = v81;
    v83 = v82 >> 1;
    v84 = 0;
    if ( v83 )
    {
      v85 = (unsigned __int16 *)(v33 + 82);
      v86 = v73 + 16 - (_QWORD)v79;
      while ( 1 )
      {
        v87 = *(unsigned __int16 *)((char *)v85 + v86 + 66);
        v88 = *v85;
        if ( v87 < v76 )
          LOWORD(v87) = *(_WORD *)(v77 + 2LL * (unsigned __int16)v87);
        if ( v88 < v76 )
          v88 = *(_WORD *)(v77 + 2LL * v88);
        if ( v88 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v88) & 8) != 0 )
          break;
        if ( v88 > (unsigned __int16)v87 )
          goto LABEL_122;
        if ( v88 < (unsigned __int16)v87 )
          break;
        ++v84;
        ++v85;
        if ( v84 >= v83 )
          goto LABEL_118;
      }
    }
    else
    {
LABEL_118:
      if ( v80 >= v81 )
      {
        if ( v80 <= v81 )
        {
          v90 = 0;
        }
        else
        {
          v89 = *(_WORD *)&v79[2 * v84];
          if ( v89 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v89) & 8) != 0 )
            v90 = -1;
          else
LABEL_122:
            v90 = 1;
        }
        goto LABEL_123;
      }
    }
    v90 = -1;
LABEL_123:
    v8 = a2;
    v10 = a6;
    goto LABEL_124;
  }
  v96 = *(_QWORD *)(v8 + 672);
  v110 = v33 + 16;
  v109 = *((unsigned __int16 *)v33 + 5);
  v108 = (char *)(v73 + 16);
  v107 = *(unsigned __int16 *)(v73 + 10);
  if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(v8 + 664))(&v109, &v107, v96) == -1 )
  {
    NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, a5, (__int64)a6, (__int64)a6[6]);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315227LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315227LL);
  }
LABEL_46:
  v35 = &v33[*((unsigned __int16 *)v33 + 4)];
  if ( (v35[12] & 2) != 0 )
    goto LABEL_73;
  do
  {
    if ( (*(_DWORD *)(v8 + 496) & 4) == 0 )
    {
      v36 = *(_QWORD *)(v8 + 176);
      v37 = *(_DWORD *)(v36 + 844);
      v38 = *(_QWORD *)(v36 + 848);
      v39 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues
                                                                                                 + *(_QWORD *)(v8 + 672));
      if ( v39 != NtfsFileCompareValues )
      {
        Bcb = -1;
        v53 = ((__int64 (__fastcall *)(__int64, _QWORD, char *, char *))v39)(v38, v37, v35 + 16, v33);
LABEL_67:
        if ( v53 == -1 )
        {
          v99 = a5;
          if ( !v114 )
            v99 = 0LL;
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, v99, (__int64)a6, 0LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315367LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315367LL);
        }
        goto LABEL_68;
      }
      v40 = (unsigned __int8)v33[80];
      v41 = v35 + 82;
      v42 = v33 + 16;
      v43 = 2 * (unsigned __int8)v35[80];
      v44 = 2 * v40;
      v45 = v43;
      if ( v43 >= v44 )
        v45 = v44;
      v46 = v45 >> 1;
      v47 = 0;
      if ( v46 )
      {
        v48 = (unsigned __int16 *)(v35 + 82);
        v49 = (char *)(v42 - v41);
        while ( 1 )
        {
          v50 = *(unsigned __int16 *)((char *)v48 + (_QWORD)v49 + 66);
          v51 = *v48;
          if ( v50 < v37 )
            LOWORD(v50) = *(_WORD *)(v38 + 2LL * (unsigned __int16)v50);
          if ( v51 < v37 )
            v51 = *(_WORD *)(v38 + 2LL * v51);
          if ( v51 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v51) & 8) != 0 )
            break;
          if ( v51 > (unsigned __int16)v50 )
            goto LABEL_65;
          if ( v51 < (unsigned __int16)v50 )
            break;
          ++v47;
          ++v48;
          if ( v47 >= v46 )
            goto LABEL_61;
        }
      }
      else
      {
LABEL_61:
        if ( v43 >= v44 )
        {
          if ( v43 <= v44 )
          {
            v53 = 0;
          }
          else
          {
            v52 = *(_WORD *)&v41[2 * v47];
            if ( v52 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v52) & 8) != 0 )
              v53 = -1;
            else
LABEL_65:
              v53 = 1;
          }
          goto LABEL_66;
        }
      }
      v53 = -1;
LABEL_66:
      v8 = a2;
      goto LABEL_67;
    }
    v91 = *(_QWORD *)(v8 + 672);
    v110 = v35 + 16;
    v109 = *((unsigned __int16 *)v35 + 5);
    v108 = v33 + 16;
    v107 = *((unsigned __int16 *)v33 + 5);
    if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(v8 + 664))(&v109, &v107, v91) == -1 )
    {
      v98 = a5;
      if ( !v114 )
        v98 = 0LL;
      NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, v98, (__int64)a6, 0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315346LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315346LL);
    }
LABEL_68:
    v33 = v35;
    v35 += *((unsigned __int16 *)v35 + 4);
  }
  while ( (v35[12] & 2) == 0 );
  v10 = a6;
LABEL_73:
  v54 = v10[7];
  if ( v54 )
  {
    v56 = v54[3];
    if ( (*(_DWORD *)(v8 + 496) & 4) != 0 )
    {
      v97 = *(_QWORD *)(v8 + 672);
      v110 = v33 + 16;
      v109 = *((unsigned __int16 *)v33 + 5);
      v108 = (char *)(v56 + 16);
      v107 = *(unsigned __int16 *)(v56 + 10);
      if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(v8 + 664))(&v109, &v107, v97) == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, a5, (__int64)v10, (__int64)v10[7]);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315292LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315292LL);
      }
      goto LABEL_74;
    }
    v57 = *(_QWORD *)(v8 + 176);
    v58 = v33 + 16;
    v59 = *(_DWORD *)(v57 + 844);
    v60 = *(_QWORD *)(v57 + 848);
    v61 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues
                                                                                               + *(_QWORD *)(v8 + 672));
    if ( v61 != NtfsFileCompareValues )
    {
      Bcb = 1;
      v66 = ((__int64 (__fastcall *)(__int64, _QWORD, char *, __int64))v61)(v60, v59, v58, v56);
LABEL_98:
      if ( v66 == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, a5, (__int64)v10, (__int64)v10[7]);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315313LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315313LL);
      }
      goto LABEL_74;
    }
    v62 = v33 + 82;
    v63 = 2 * (unsigned __int8)v33[80];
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
      v70 = v56 + 16 - (_QWORD)v62;
      while ( 1 )
      {
        v71 = *(unsigned __int16 *)((char *)v69 + v70 + 66);
        v72 = *v69;
        if ( v71 < v59 )
          LOWORD(v71) = *(_WORD *)(v60 + 2LL * (unsigned __int16)v71);
        if ( v72 < v59 )
          v72 = *(_WORD *)(v60 + 2LL * v72);
        if ( v72 < 0x40u && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v72) & 8) != 0 || v72 > (unsigned __int16)v71 )
          break;
        if ( v72 < (unsigned __int16)v71 )
          goto LABEL_137;
        ++v68;
        ++v69;
        if ( v68 >= v67 )
        {
          v66 = 0;
          goto LABEL_94;
        }
      }
    }
    else
    {
LABEL_94:
      if ( v63 < v64 )
      {
LABEL_137:
        v66 = -1;
        goto LABEL_97;
      }
      if ( v63 <= v64 )
      {
LABEL_97:
        v8 = a2;
        v10 = a6;
        goto LABEL_98;
      }
    }
    v66 = 1;
    goto LABEL_97;
  }
LABEL_74:
  v14 = v10 + 1;
LABEL_75:
  v15 = v105;
LABEL_76:
  if ( !v113 )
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
