/*
 * XREFs of ReadIndexBuffer @ 0x1C00B7A60
 * Callers:
 *     NtfsRetrieveOtherFileName @ 0x1C00B3F70 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00EAB38 (NtfsUpdateFileNameInIndex.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 *     NtOfsUpdateRecord @ 0x1C0202158 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPrefetchIndex @ 0x1C00066BC (NtfsPrefetchIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     NtfsCheckFileNameIndexEntries @ 0x1C0035FB8 (NtfsCheckFileNameIndexEntries.c)
 *     NtfsCheckViewIndexEntries @ 0x1C0036028 (NtfsCheckViewIndexEntries.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C0183B30 (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0183FF0 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C01841EC (NtfsAttachRepairInfo_IndexSort.c)
 */

char __fastcall ReadIndexBuffer(__int64 a1, __int64 a2, PVOID a3, int a4, __int64 a5, PVOID *a6)
{
  char v6; // bl
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // rax
  void *v11; // rax
  PVOID *v12; // r15
  char v13; // cl
  __int64 v14; // r14
  LARGE_INTEGER v15; // rbx
  unsigned int *v16; // rdx
  unsigned int *v17; // rbx
  char v18; // r9
  int v19; // r14d
  int v20; // r9d
  __int64 v21; // rcx
  unsigned int v22; // r11d
  char v23; // si
  __int64 v24; // r8
  unsigned int v25; // edx
  char *v26; // rdx
  __int64 v27; // rcx
  char *v28; // rdi
  char *v29; // r8
  __int64 v30; // rcx
  int v31; // r9d
  __int16 v32; // cx
  unsigned int v33; // eax
  int v34; // edx
  unsigned int v35; // ecx
  __int64 v36; // r9
  PVOID *v37; // rdx
  _BYTE *v38; // r8
  _QWORD *v39; // rax
  _QWORD *v40; // rax
  char *v41; // rdi
  _QWORD *v42; // rcx
  __int64 v43; // rax
  __int64 v44; // r8
  __int64 v45; // rax
  unsigned int v46; // esi
  __int64 v47; // r14
  __int64 (__fastcall *v48)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  char *v49; // rcx
  __int16 v50; // r12
  unsigned __int16 v51; // r15
  unsigned __int16 v52; // r12
  unsigned int v53; // ebx
  const UCHAR *const *v54; // rdx
  __int64 v55; // r11
  unsigned int v56; // ebx
  unsigned __int16 *v57; // r10
  __int64 v58; // r13
  unsigned __int16 v59; // r8
  int v60; // eax
  unsigned __int16 v61; // cx
  const UCHAR *const *v62; // rdx
  char *v63; // r13
  __int64 v64; // r8
  __int64 v65; // rax
  unsigned int v66; // esi
  __int64 v67; // r14
  __int64 (__fastcall *v68)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  char *v69; // rdx
  unsigned __int16 v70; // cx
  unsigned __int16 v71; // ax
  char *v72; // rdi
  unsigned int v73; // ebx
  unsigned int v74; // ebx
  __int64 v75; // r11
  unsigned __int16 *v76; // r10
  char *v77; // rdi
  unsigned __int16 v78; // r8
  int v79; // eax
  unsigned __int16 v80; // cx
  _QWORD *v81; // r9
  __int64 v82; // r9
  __int64 v83; // r8
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rax
  char *v87; // r8
  unsigned int v88; // edi
  __int64 v89; // rsi
  __int64 (__fastcall *v90)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  unsigned __int16 v91; // r14
  unsigned __int16 v92; // r15
  unsigned int v93; // ebx
  unsigned int v94; // ebx
  unsigned int v95; // r11d
  unsigned __int16 *v96; // r10
  __int64 v97; // r12
  unsigned int v98; // r9d
  unsigned __int16 v99; // r8
  int v100; // eax
  __int64 v102; // r8
  int Bcb; // [rsp+20h] [rbp-89h]
  int Buffer; // [rsp+28h] [rbp-81h]
  const UCHAR *const *v105; // [rsp+50h] [rbp-59h]
  int v106; // [rsp+58h] [rbp-51h] BYREF
  unsigned int *v107; // [rsp+60h] [rbp-49h]
  int v108; // [rsp+68h] [rbp-41h] BYREF
  char *v109; // [rsp+70h] [rbp-39h]
  int v110; // [rsp+78h] [rbp-31h] BYREF
  char *v111; // [rsp+80h] [rbp-29h]
  int v112; // [rsp+88h] [rbp-21h]
  char *v113; // [rsp+90h] [rbp-19h]
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp-11h] BYREF
  char *v115; // [rsp+A0h] [rbp-9h]
  int v118; // [rsp+110h] [rbp+67h] BYREF
  int v119; // [rsp+118h] [rbp+6Fh]

  v119 = a4;
  v6 = a4;
  v8 = a2;
  v9 = a1;
  if ( !*(_QWORD *)(a2 + 264) )
  {
    v10 = *(_QWORD *)(a2 + 168);
    if ( *(_DWORD *)(v10 + 8) <= 0xBu || (*(_DWORD *)(v10 + 4) & 0x20100) != 0 )
      v11 = 0LL;
    else
      v11 = &unk_1C0054070;
    NtfsCreateInternalAttributeStream(a1, a2, 1, 0, (__int64)v11, 0LL);
  }
  v12 = a6;
  v112 = v6 & 1;
  if ( (v6 & 1) != 0 )
  {
    a3 = a6[4];
    a6[3] = (PVOID)(unsigned int)(*((_DWORD *)a6 + 6) - *((_DWORD *)a6 + 2));
  }
  v12[4] = a3;
  v13 = *(_BYTE *)(v8 + 677);
  v14 = *(unsigned int *)(v8 + 672);
  v15.QuadPart = (_QWORD)a3 << v13;
  if ( HIDWORD(a3) || v15.QuadPart + v14 > *(_QWORD *)(v8 + 24) )
    goto LABEL_196;
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    NtfsPrefetchIndex(v8, (_QWORD)a3 << v13);
  FileOffset = v15;
  if ( v15.QuadPart < 0 || v15.QuadPart + v14 > *(_QWORD *)(v8 + 24) )
  {
    NtfsAttachCorruption_BadFRS(v9, 2, 328840, a4, *(_QWORD *)(v8 + 168) + 8LL, *(_QWORD *)(v8 + 168));
    NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x6200050488LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 328840LL);
    NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 328840LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(v8 + 264), &FileOffset, v14, 1u, v12, v12 + 1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v9, 0xC00000D8, 328867LL);
    NtfsRaiseStatusInternal(v9, -1073741608, 0, 0, 328867LL);
  }
  v16 = (unsigned int *)v12[1];
  v107 = v16;
  v17 = v16 + 6;
  v12[2] = v16 + 6;
  if ( *((PVOID *)v16 + 2) != a3 )
  {
LABEL_196:
    if ( (v119 & 4) != 0 )
    {
      if ( (*((_BYTE *)*(v12 - 5) + 12) & 2) != 0 )
      {
        NtfsAttachRepairInfo_IndexOffset(v9, 0, v8, 0LL, (__int64)(v12 - 8), 0LL, (__int64)*(v12 - 5));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 1315095LL);
        NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315095LL);
      }
      NtfsAttachCorruption_IndexSubtree(v9, 2, 1315104, 0, v8, (__int64)*(v12 - 5));
      NtfsAttachRepairInfoPriv(v9, 0, 0LL, (_LIST_ENTRY *)0x15F00141120LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 1315104LL);
      NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315104LL);
    }
    NtfsAttachCorruptionSimple(v9, 2, 2, 1315114, 0, Buffer);
    NtfsAttachRepairInfoPriv(v9, 0, 0LL, (_LIST_ENTRY *)0x1600014112ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v9, 0xC0000032, 1315114LL);
    NtfsRaiseStatusInternal(v9, -1073741774, 0, 0, 1315114LL);
  }
  v18 = v119;
  v19 = v119 & 2;
  if ( (v119 & 2) != 0 && *((PVOID *)v16 + 1) != v12[5] )
    goto LABEL_53;
  v20 = *(_DWORD *)(v8 + 672);
  if ( *v16 != IndexSignature || *((_WORD *)v16 + 2) > 0x1EEu || (*((unsigned __int16 *)v16 + 3) - 1) << 9 != v20 )
    goto LABEL_196;
  v21 = *v17;
  v22 = 16;
  v23 = v16[9] & 1;
  if ( v23 )
    v22 = 24;
  if ( v21 != ((v21 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
    || (unsigned int)v21 < 0x10
    || (v24 = v16[7], (unsigned int)v21 > (unsigned int)v24)
    || (int)v24 - (int)v21 < v22
    || (v25 = v16[8], (unsigned int)v24 > v25)
    || v25 > v20 - 24 )
  {
    v34 = 0;
    goto LABEL_186;
  }
  v26 = (char *)v17 + v21;
  v27 = *(unsigned __int16 *)((char *)v17 + v21 + 8);
  v28 = (char *)v17 + v24;
  v29 = &v26[v27];
  if ( v27 != ((v27 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
LABEL_45:
    v34 = (_DWORD)v26 - (_DWORD)v17;
LABEL_186:
    v35 = v34 + 24;
    goto LABEL_187;
  }
  LOWORD(v30) = *((_WORD *)v26 + 4);
  while ( 1 )
  {
    v31 = (unsigned __int16)v30;
    if ( (unsigned __int16)v30 < v22 )
      goto LABEL_45;
    if ( v29 < v26 )
      goto LABEL_45;
    if ( v29 > v28 )
      goto LABEL_45;
    v32 = *((_WORD *)v26 + 6);
    if ( v32 < 0 )
      goto LABEL_45;
    if ( (v32 & 2) == 0 )
    {
      if ( (int)v28 - (int)v29 < v22 )
        goto LABEL_45;
      v33 = *((unsigned __int16 *)v26 + 5);
      if ( v33 > v31 - v22 || !(_WORD)v33 )
        goto LABEL_45;
    }
    if ( (v32 & 1) != (v23 != 0) )
      goto LABEL_45;
    if ( (v32 & 2) != 0 )
      break;
    v30 = *((unsigned __int16 *)v29 + 4);
    v26 = v29;
    v29 += v30;
    if ( v30 != ((v30 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      goto LABEL_45;
  }
  if ( *(_QWORD *)(v8 + 664) == 1LL && !NtfsCheckFileNameIndexEntries(v17, &v118) )
  {
    v35 = v118 + 24;
LABEL_187:
    if ( v35 >= 0x2C && v35 > *v17 + 24 )
    {
      if ( (v119 & 4) != 0 )
        v102 = (__int64)(v12 - 8);
      else
        v102 = 0LL;
      NtfsAttachRepairInfo_IndexOffset(v9, 0, v8, 0LL, (__int64)v12, v102, (__int64)v107 + v35);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 1315127LL);
      NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315127LL);
    }
    goto LABEL_196;
  }
  if ( (*(_DWORD *)(v8 + 496) & 4) != 0 && !NtfsCheckViewIndexEntries(v17, &v106) )
  {
    v35 = v106 + 24;
    goto LABEL_187;
  }
  v16 = v107;
  v18 = v119;
LABEL_53:
  if ( !v19 || *((PVOID *)v16 + 1) == v12[5] )
  {
    v36 = v18 & 4;
    v119 = v36;
    if ( (_DWORD)v36 && (v37 = v12 - 8, *(v12 - 8)) )
    {
      v38 = *(v12 - 5);
      if ( v38 == (char *)*(v12 - 6) + *(unsigned int *)*(v12 - 6) )
      {
        v39 = *(v12 - 2);
        if ( v39 && *v39 )
          v12[6] = v39;
        else
          v12[6] = 0LL;
      }
      else
      {
        v12[6] = v37;
      }
      if ( (v38[12] & 2) == 0 )
      {
        v12[7] = v37;
        goto LABEL_70;
      }
      v40 = *(v12 - 1);
      if ( v40 && *v40 )
      {
        v12[7] = v40;
        goto LABEL_70;
      }
    }
    else
    {
      v12[6] = 0LL;
    }
    v12[7] = 0LL;
LABEL_70:
    v41 = (char *)v17 + *v17;
    if ( (v41[12] & 2) != 0 )
    {
LABEL_177:
      v16 = v107;
      goto LABEL_178;
    }
    v42 = v12[6];
    if ( !v42 )
      goto LABEL_109;
    v36 = v42[2] + *(unsigned int *)v42[2];
    if ( (*(_BYTE *)(v36 + 12) & 2) != 0 )
    {
LABEL_75:
      v36 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v43 = v36 + *(unsigned __int16 *)(v36 + 8);
        if ( v43 == v42[3] )
          break;
        v36 += *(unsigned __int16 *)(v36 + 8);
        if ( (*(_BYTE *)(v43 + 12) & 2) != 0 )
          goto LABEL_75;
      }
    }
    if ( (*(_DWORD *)(v8 + 496) & 4) != 0 )
    {
      v44 = *(_QWORD *)(v8 + 664);
      v111 = v41 + 16;
      v110 = *((unsigned __int16 *)v41 + 5);
      v109 = (char *)(v36 + 16);
      v108 = *(unsigned __int16 *)(v36 + 10);
      if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(v8 + 656))(&v110, &v108, v44) == -1 )
      {
        NtfsAttachRepairInfo_IndexSort(v9, Bcb, v8, a5, (__int64)v12, (__int64)v12[6]);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 1315253LL);
        NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315253LL);
      }
LABEL_109:
      v62 = FsRtlLegalAnsiCharacterArray;
      v105 = FsRtlLegalAnsiCharacterArray;
      goto LABEL_110;
    }
    v45 = *(_QWORD *)(v8 + 176);
    v46 = *(_DWORD *)(v45 + 796);
    v47 = *(_QWORD *)(v45 + 800);
    v48 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues
                                                                                               + *(_QWORD *)(v8 + 664));
    if ( v48 != NtfsFileCompareValues )
    {
      Bcb = -1;
      v60 = ((__int64 (__fastcall *)(__int64, _QWORD, char *, __int64))v48)(v47, v46, v41 + 16, v36);
      v62 = FsRtlLegalAnsiCharacterArray;
      v105 = FsRtlLegalAnsiCharacterArray;
LABEL_106:
      if ( v60 == -1 )
      {
        NtfsAttachRepairInfo_IndexSort(v9, Bcb, v8, a5, (__int64)v12, (__int64)v12[6]);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 1315274LL);
        NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315274LL);
      }
LABEL_110:
      v63 = &v41[*((unsigned __int16 *)v41 + 4)];
      if ( (v63[12] & 2) == 0 )
      {
        while ( (*(_DWORD *)(v8 + 496) & 4) != 0 )
        {
          v64 = *(_QWORD *)(v8 + 664);
          v111 = v63 + 16;
          v110 = *((unsigned __int16 *)v63 + 5);
          v109 = v41 + 16;
          v108 = *((unsigned __int16 *)v41 + 5);
          if ( (*(unsigned int (__fastcall **)(int *, int *, __int64, __int64))(v8 + 656))(&v110, &v108, v64, v36) == -1 )
          {
            v84 = 0LL;
            if ( v119 )
              v84 = a5;
            NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, v84, (__int64)v12, 0LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315372LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315372LL);
          }
          v62 = FsRtlLegalAnsiCharacterArray;
          v105 = FsRtlLegalAnsiCharacterArray;
LABEL_139:
          v41 = v63;
          v63 += *((unsigned __int16 *)v63 + 4);
          if ( (v63[12] & 2) != 0 )
            goto LABEL_140;
        }
        v65 = *(_QWORD *)(v8 + 176);
        v66 = *(_DWORD *)(v65 + 796);
        v67 = *(_QWORD *)(v65 + 800);
        v68 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues + *(_QWORD *)(v8 + 664));
        if ( v68 == NtfsFileCompareValues )
        {
          v69 = v63 + 82;
          v70 = 2 * (unsigned __int8)v41[80];
          v71 = 2 * (unsigned __int8)v63[80];
          v115 = v63 + 82;
          v72 = v41 + 82;
          LOWORD(v118) = v71;
          LOWORD(v106) = v70;
          v73 = v71;
          if ( v71 >= v70 )
            v73 = v70;
          v74 = v73 >> 1;
          v75 = 0LL;
          if ( v74 )
          {
            v76 = (unsigned __int16 *)(v63 + 82);
            v77 = (char *)(v72 - v69);
            while ( 1 )
            {
              v36 = *(unsigned __int16 *)((char *)v76 + (_QWORD)v77);
              v78 = *v76;
              if ( (unsigned int)v36 < v66 )
                v36 = *(unsigned __int16 *)(v67 + 2LL * (unsigned __int16)v36);
              if ( v78 < v66 )
                v78 = *(_WORD *)(v67 + 2LL * v78);
              if ( v78 < 0x40u && ((*v105)[v78] & 8) != 0 || v78 < (unsigned __int16)v36 )
                break;
              if ( v78 > (unsigned __int16)v36 )
                goto LABEL_131;
              v75 = (unsigned int)(v75 + 1);
              ++v76;
              if ( (unsigned int)v75 >= v74 )
              {
                v71 = v118;
                v70 = v106;
                v69 = v115;
                goto LABEL_129;
              }
            }
          }
          else
          {
LABEL_129:
            if ( v71 >= v70 )
            {
              if ( v71 <= v70 )
              {
                v62 = v105;
                v79 = 0;
              }
              else
              {
                v80 = *(_WORD *)&v69[2 * v75];
                if ( v80 < 0x40u && ((*v105)[v80] & 8) != 0 )
                {
                  v62 = v105;
                  v79 = -1;
                }
                else
                {
LABEL_131:
                  v62 = v105;
                  v79 = 1;
                }
              }
              goto LABEL_138;
            }
          }
          v62 = v105;
          v79 = -1;
        }
        else
        {
          Bcb = -1;
          v79 = ((__int64 (__fastcall *)(__int64, _QWORD, char *, char *))v68)(v67, v66, v63 + 16, v41);
          v62 = FsRtlLegalAnsiCharacterArray;
          v105 = FsRtlLegalAnsiCharacterArray;
        }
LABEL_138:
        if ( v79 == -1 )
        {
          v85 = 0LL;
          if ( v119 )
            v85 = a5;
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, v85, (__int64)v12, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315393LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315393LL);
        }
        goto LABEL_139;
      }
LABEL_140:
      v81 = v12[7];
      if ( !v81 )
        goto LABEL_177;
      v82 = v81[3];
      if ( (*(_DWORD *)(v8 + 496) & 4) != 0 )
      {
        v83 = *(_QWORD *)(v8 + 664);
        v111 = v41 + 16;
        v110 = *((unsigned __int16 *)v41 + 5);
        v109 = (char *)(v82 + 16);
        v108 = *(unsigned __int16 *)(v82 + 10);
        if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(v8 + 656))(&v110, &v108, v83) == 1 )
        {
          NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, a5, (__int64)v12, (__int64)v12[7]);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315318LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315318LL);
        }
        goto LABEL_177;
      }
      v86 = *(_QWORD *)(v8 + 176);
      v87 = v41 + 16;
      v88 = *(_DWORD *)(v86 + 796);
      v89 = *(_QWORD *)(v86 + 800);
      v90 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))*(&NtfsCompareValues
                                                                                                 + *(_QWORD *)(v8 + 664));
      if ( v90 == NtfsFileCompareValues )
      {
        v91 = 2 * (unsigned __int8)v87[64];
        v92 = 2 * *(unsigned __int8 *)(v82 + 80);
        v93 = v91;
        if ( v91 >= v92 )
          v93 = v92;
        v94 = v93 >> 1;
        v95 = 0;
        if ( v94 )
        {
          v96 = (unsigned __int16 *)(v87 + 66);
          v97 = v82 + 82 - (_QWORD)(v87 + 66);
          while ( 1 )
          {
            v98 = *(unsigned __int16 *)((char *)v96 + v97);
            v99 = *v96;
            if ( v98 < v88 )
              LOWORD(v98) = *(_WORD *)(v89 + 2LL * (unsigned __int16)v98);
            if ( v99 < v88 )
              v99 = *(_WORD *)(v89 + 2LL * v99);
            if ( v99 < 0x40u && ((*v62)[v99] & 8) != 0 )
              break;
            if ( v99 < (unsigned __int16)v98 )
              goto LABEL_169;
            if ( v99 > (unsigned __int16)v98 )
              break;
            ++v95;
            ++v96;
            if ( v95 >= v94 )
              goto LABEL_168;
            v62 = v105;
          }
LABEL_171:
          v12 = a6;
          v100 = 1;
          v8 = a2;
          goto LABEL_174;
        }
LABEL_168:
        if ( v91 < v92 )
        {
LABEL_169:
          v12 = a6;
          v100 = -1;
          v8 = a2;
          goto LABEL_174;
        }
        if ( v91 > v92 )
          goto LABEL_171;
        v12 = a6;
        v100 = 0;
        v8 = a2;
      }
      else
      {
        Bcb = 1;
        v100 = ((__int64 (__fastcall *)(__int64, _QWORD, char *, __int64))v90)(v89, v88, v87, v82);
      }
LABEL_174:
      if ( v100 == 1 )
      {
        NtfsAttachRepairInfo_IndexSort(a1, Bcb, v8, a5, (__int64)v12, (__int64)v12[7]);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315339LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1315339LL);
      }
      goto LABEL_177;
    }
    v49 = v41 + 82;
    v50 = *(unsigned __int8 *)(v36 + 80);
    v51 = 2 * (unsigned __int8)v41[80];
    v113 = v41 + 82;
    v52 = 2 * v50;
    v53 = v51;
    if ( v51 >= v52 )
      v53 = v52;
    v54 = FsRtlLegalAnsiCharacterArray;
    v55 = 0LL;
    v56 = v53 >> 1;
    v105 = FsRtlLegalAnsiCharacterArray;
    if ( v56 )
    {
      v57 = (unsigned __int16 *)(v41 + 82);
      v58 = v36 - (_QWORD)v41;
      while ( 1 )
      {
        v36 = *(unsigned __int16 *)((char *)v57 + v58);
        v59 = *v57;
        if ( (unsigned int)v36 < v46 )
          v36 = *(unsigned __int16 *)(v47 + 2LL * (unsigned __int16)v36);
        if ( v59 < v46 )
          v59 = *(_WORD *)(v47 + 2LL * v59);
        if ( v59 < 0x40u )
        {
          if ( ((*v54)[v59] & 8) != 0 )
            break;
          v54 = FsRtlLegalAnsiCharacterArray;
        }
        if ( v59 < (unsigned __int16)v36 )
          break;
        if ( v59 > (unsigned __int16)v36 )
          goto LABEL_98;
        v55 = (unsigned int)(v55 + 1);
        ++v57;
        if ( (unsigned int)v55 >= v56 )
        {
          v49 = v113;
          goto LABEL_96;
        }
      }
    }
    else
    {
LABEL_96:
      if ( v51 >= v52 )
      {
        if ( v51 <= v52 )
        {
          v60 = 0;
        }
        else
        {
          v61 = *(_WORD *)&v49[2 * v55];
          if ( v61 < 0x40u && ((*v54)[v61] & 8) != 0 )
            v60 = -1;
          else
LABEL_98:
            v60 = 1;
        }
        goto LABEL_104;
      }
    }
    v60 = -1;
LABEL_104:
    v12 = a6;
    v8 = a2;
    v9 = a1;
    v62 = FsRtlLegalAnsiCharacterArray;
    goto LABEL_106;
  }
LABEL_178:
  if ( v112 )
  {
    if ( *((PVOID *)v16 + 1) == v12[5] )
    {
      v12[3] = (char *)v12[3] + (_QWORD)v12[1];
      return 1;
    }
    else
    {
      if ( *v12 )
      {
        CcUnpinData(*v12);
        *v12 = 0LL;
      }
      return 0;
    }
  }
  else
  {
    v12[3] = (char *)v12[2] + *(unsigned int *)v12[2];
    v12[5] = (PVOID)*((_QWORD *)v16 + 1);
    return 1;
  }
}
