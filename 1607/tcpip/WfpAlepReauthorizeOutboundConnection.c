/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C0077428
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C00771E0 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C0017844 (WfpAleQueryEndpointHandle.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0032180 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0077D30 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAleClassify @ 0x1C0077DB4 (WfpAleClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0077E64 (WfpShimGetStorageForClassifyValues.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpRefreshEntryLru @ 0x1C00989CC (WfpRefreshEntryLru.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0143810 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C014E1D0 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepReauthorizeOutboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        __int16 a8,
        char a9,
        __int64 a10,
        int *a11,
        __int16 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        char a16,
        __int64 a17,
        int a18,
        int a19,
        int **a20,
        int a21,
        unsigned int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        _DWORD *a28)
{
  bool v28; // zf
  __int64 v30; // r15
  char v31; // di
  __int64 v32; // rdx
  __int64 OriginalRedirectRecordInList; // r13
  int v34; // r12d
  unsigned __int8 v35; // r12
  int v36; // ecx
  int v37; // ecx
  __int64 StorageForClassifyValues; // rax
  __int64 v39; // rcx
  _DWORD *v40; // rsi
  __int64 v41; // rbx
  _DWORD *v42; // rdi
  __int64 v43; // rax
  int **v44; // r11
  __int64 v45; // rcx
  __int64 v46; // rcx
  int v47; // r8d
  __int64 v48; // rcx
  void *v49; // rdx
  void *v50; // rcx
  __int64 v51; // rax
  int v52; // r10d
  __int16 v53; // cx
  __int64 v54; // r9
  int v55; // edx
  int v56; // ecx
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  int v60; // ecx
  int v61; // eax
  __int64 v62; // rcx
  int **v63; // r8
  int v64; // r9d
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rdx
  int v68; // r9d
  __int64 v69; // rbx
  char v70; // al
  __int64 v72; // rax
  __int64 v73; // r8
  __int64 v74; // rax
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rax
  int v78; // ecx
  unsigned int *v79; // rax
  __int64 v80; // rcx
  int v81; // ecx
  __int64 v82; // rcx
  __int64 EndpointHandle; // rax
  void *v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // r8
  char v88; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v89[3]; // [rsp+69h] [rbp-9Fh] BYREF
  int v90; // [rsp+6Ch] [rbp-9Ch]
  int v91; // [rsp+70h] [rbp-98h]
  int v92; // [rsp+74h] [rbp-94h]
  __int64 v93; // [rsp+78h] [rbp-90h]
  __int64 v94; // [rsp+80h] [rbp-88h]
  __int64 v95; // [rsp+88h] [rbp-80h]
  int v96; // [rsp+90h] [rbp-78h] BYREF
  __int64 v97; // [rsp+98h] [rbp-70h]
  _QWORD v98[2]; // [rsp+A0h] [rbp-68h] BYREF
  int v99; // [rsp+B0h] [rbp-58h] BYREF
  int **v100; // [rsp+B8h] [rbp-50h] BYREF
  void *v101; // [rsp+C0h] [rbp-48h] BYREF
  void *v102; // [rsp+C8h] [rbp-40h] BYREF
  int v103; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v104; // [rsp+D8h] [rbp-30h]
  __int64 v105; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v106; // [rsp+E8h] [rbp-20h]
  __int64 v107; // [rsp+F0h] [rbp-18h]
  __int64 v108; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v109; // [rsp+100h] [rbp-8h] BYREF
  int v110; // [rsp+108h] [rbp+0h] BYREF
  __int64 v111; // [rsp+110h] [rbp+8h]
  int v112; // [rsp+118h] [rbp+10h] BYREF
  __int64 v113; // [rsp+120h] [rbp+18h]
  int v114; // [rsp+128h] [rbp+20h] BYREF
  __int64 v115; // [rsp+130h] [rbp+28h]
  int v116; // [rsp+138h] [rbp+30h] BYREF
  __int64 v117; // [rsp+140h] [rbp+38h]
  char v118; // [rsp+188h] [rbp+80h]
  __int64 v121; // [rsp+208h] [rbp+100h]

  v28 = *(_DWORD *)(a1 + 24) == 6;
  v30 = a1;
  v99 = 0;
  v100 = 0LL;
  v31 = 0;
  LOWORD(v98[0]) = 0;
  v32 = 0LL;
  memset((char *)v98 + 4, 0, 12);
  OriginalRedirectRecordInList = 0LL;
  v88 = 0;
  v105 = 0LL;
  v106 = 0LL;
  v107 = 0LL;
  v92 = 0;
  v95 = 0LL;
  LODWORD(v93) = 0;
  if ( !v28 || (v34 = *(_DWORD *)(a1 + 32), (v34 & 0x10) != 0) )
  {
    a1 = a15;
    v34 = *(_DWORD *)(a15 + 32);
  }
  v35 = HIBYTE(v34) & 1;
  v94 = a1;
  v36 = *(_DWORD *)(v30 + 36);
  if ( (v36 & 0x10000) == 0 || (v36 & 0x2000) != 0 && (*(_DWORD *)(v30 + 32) & 0x1000000) != 0 )
  {
    if ( (v36 & 0x12000) == 0x2000 )
      OriginalRedirectRecordInList = *(_QWORD *)(v30 + 416);
LABEL_6:
    v37 = *(_DWORD *)(v30 + 36);
    if ( (v37 & 0x12000) != 0x2000
      || (*(_DWORD *)(v30 + 32) & 0x1000000) != 0
      || (v90 = 1, !OriginalRedirectRecordInList) )
    {
      v90 = 0;
    }
    if ( (v37 & 0x10000) == 0
      || (*(_DWORD *)(v30 + 32) & 0x1000000) != 0
      || !v32
      || (v91 = 1, !OriginalRedirectRecordInList) )
    {
      v91 = 0;
    }
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v102, &v101, &v88, v89);
    v118 = StorageForClassifyValues;
    v31 = StorageForClassifyValues;
    if ( !(_BYTE)StorageForClassifyValues )
    {
      v73 = 3221225626LL;
      goto LABEL_112;
    }
    LODWORD(StorageForClassifyValues) = HIDWORD(KeGetPcr()[1].LockArray);
    v40 = v102;
    v41 = *((_QWORD *)gPerProcessorContext + 9 * StorageForClassifyValues + 5);
    memset(v102, 0, 0x240uLL);
    v42 = v101;
    memset(v101, 0, 0x250uLL);
    memset((void *)v41, 0, 0x150uLL);
    v43 = a17;
    v44 = 0LL;
    *(_DWORD *)(v41 + 8) = 0;
    *(_BYTE *)(v41 + 72) = 0;
    v45 = *(_QWORD *)(v30 + 440);
    if ( !a17 )
      v43 = v41;
    v121 = v43;
    LOWORD(v98[0]) = a2;
    HIDWORD(v98[0]) = *a3;
    v98[1] = v40;
    v111 = *(_QWORD *)(v45 + 16);
    v110 = *(unsigned __int16 *)(v45 + 10);
    v40[4 * a3[1]] = 12;
    *(_QWORD *)&v40[4 * a3[1] + 2] = &v110;
    v46 = *(_QWORD *)(v30 + 680);
    if ( v46 )
    {
      v75 = v46 + 52;
      v104 = v75;
      v76 = -1LL;
      do
        ++v76;
      while ( *(_WORD *)(v75 + 2 * v76) );
      v103 = 2 * v76 + 2;
    }
    else
    {
      v104 = 0LL;
      v103 = 0;
    }
    v47 = v91;
    v40[4 * a3[39]] = 12;
    *(_QWORD *)&v40[4 * a3[39] + 2] = &v103;
    if ( v47 )
    {
      v97 = *(_QWORD *)(v95 + 448) + 104LL;
      v96 = *(_DWORD *)(*(_QWORD *)(v95 + 448) + 48LL);
      v49 = *(void **)(*(_QWORD *)(v95 + 448) + 160LL);
    }
    else
    {
      v48 = *(_QWORD *)(v30 + 448);
      v97 = v48 + 104;
      v96 = *(_DWORD *)(v48 + 48);
      v49 = *(void **)(v48 + 160);
    }
    v50 = &gAleNullSid;
    if ( v49 )
      v50 = v49;
    v40[4 * a3[2]] = 16;
    *(_QWORD *)&v40[4 * a3[2] + 2] = &v96;
    v40[4 * a3[37]] = 13;
    *(_QWORD *)&v40[4 * a3[37] + 2] = v50;
    v51 = *(_QWORD *)(*(_QWORD *)(v30 + 448) + 96LL);
    if ( v51 )
    {
      v77 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 32LL), &v99);
      v44 = 0LL;
      v69 = v77;
      if ( v77 )
        goto LABEL_81;
      v47 = v91;
    }
    v52 = v90;
    v40[4 * a3[38]] = 12;
    *(_QWORD *)&v40[4 * a3[38] + 2] = &v99;
    *(_OWORD *)&v40[4 * a3[3]] = *a7;
    if ( v52 || v47 )
    {
      v28 = *(_WORD *)(OriginalRedirectRecordInList + 56) == 23;
      LODWORD(v93) = v35;
      if ( v28 )
        v35 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(OriginalRedirectRecordInList + 64));
      else
        v35 = *(_BYTE *)(OriginalRedirectRecordInList + 60) == 127;
      v78 = *a11;
      v40[4 * a3[7]] = *a11;
      if ( v78 == 3 )
      {
        v79 = (unsigned int *)(OriginalRedirectRecordInList + 64);
        if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != 23 )
          v79 = (unsigned int *)(OriginalRedirectRecordInList + 60);
        v40[4 * a3[7] + 2] = _byteswap_ulong(*v79);
      }
      else if ( v78 == 11 )
      {
        v80 = OriginalRedirectRecordInList + 64;
        if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != 23 )
          v80 = OriginalRedirectRecordInList + 60;
        *(_QWORD *)&v40[4 * a3[7] + 2] = v80;
      }
      if ( a4 == 2 && a5 == 1 || a4 == 23 && a5 == 58 )
      {
LABEL_24:
        v54 = v94;
        v55 = a5;
        v40[4 * a3[6]] = 1;
        LOBYTE(v40[4 * a3[6] + 2]) = a5;
        if ( *(int ***)(v54 + 224) != v44 )
        {
          v40[4 * a3[33]] = 12;
          *(_QWORD *)&v40[4 * a3[33] + 2] = *(_QWORD *)(*(_QWORD *)(v54 + 224) + 64LL);
          v92 = *(unsigned __int8 *)(*(_QWORD *)(v54 + 224) + 2LL);
        }
        if ( *(int ***)(v54 + 216) != v44 )
        {
          WfpAleQueryPeerTokenInformation(v54, &v109, &v108, v54);
          v44 = 0LL;
          if ( v108 )
          {
            v113 = v108 + 104;
            v112 = *(_DWORD *)(v108 + 48);
            v40[4 * a3[9]] = 16;
            *(_QWORD *)&v40[4 * a3[9] + 2] = &v112;
          }
          v55 = a5;
          v54 = v94;
          v52 = v90;
          if ( v109 )
          {
            v115 = v109 + 104;
            v114 = *(_DWORD *)(v109 + 48);
            v40[4 * a3[10]] = 16;
            *(_QWORD *)&v40[4 * a3[10] + 2] = &v114;
          }
        }
        v56 = (int)v44;
        v40[4 * a3[16]] = 3;
        v57 = a15 + 136;
        if ( !a15 )
          v57 = v30 + 136;
        if ( v57 )
        {
          v58 = a15 + 136;
          if ( !a15 )
            v58 = v30 + 136;
          v28 = (*(_BYTE *)(v58 + 32) & 1) == 0;
          v59 = a15 + 136;
          if ( !v28 )
            v56 = 2;
          if ( !a15 )
            v59 = v30 + 136;
          if ( (*(_DWORD *)(v59 + 32) & 0x800) != 0 )
            v56 |= 0x10000u;
        }
        if ( v35 )
          v56 |= 1u;
        v60 = v56 | 4;
        if ( (*(_DWORD *)(v30 + 32) & 0x10) != 0 )
          v60 |= 0x10u;
        if ( v92 != (_DWORD)v44 )
          v60 |= 0x4000u;
        v61 = *(_DWORD *)(v54 + 36);
        if ( (v61 & 0x2000) != 0 )
          v60 |= 0x100000u;
        if ( (v61 & 0x10000) != 0 )
          v60 |= 0x200000u;
        v40[4 * a3[16] + 2] = v60;
        if ( v52 || v91 != (_DWORD)v44 )
          v40[4 * a3[16] + 2] |= 0x2000000u;
        if ( (v55 != 1 || a4 != 2) && (a4 != 23 || v55 != 58) )
        {
          v40[4 * a3[5]] = 2;
          LOWORD(v40[4 * a3[5] + 2]) = __ROR2__(a8, 8);
          v40[4 * a3[34]] = (_DWORD)v44;
          goto LABEL_53;
        }
        v40[4 * a3[5]] = 2;
        LOWORD(v40[4 * a3[5] + 2]) = *(unsigned __int8 *)(a13 + 4);
        v40[4 * a3[8]] = 2;
        LOWORD(v40[4 * a3[8] + 2]) = *(unsigned __int8 *)(a13 + 5);
        v40[4 * a3[34]] = 2;
        v72 = 16LL * a3[34];
        *(_WORD *)((char *)v40 + v72 + 8) = *(unsigned __int8 *)(a15 + 522);
        LOBYTE(v72) = *(_BYTE *)(a13 + 4);
        if ( a4 == 2 )
        {
          if ( (unsigned __int8)v72 > 0x11u || (v81 = 155905, !_bittest(&v81, v72)) )
          {
LABEL_53:
            v40[4 * a3[4]] = 1;
            LOBYTE(v40[4 * a3[4] + 2]) = a9;
            v40[4 * a3[12]] = 4;
            *(_QWORD *)&v40[4 * a3[12] + 2] = a10 + 16;
            v40[4 * a3[13]] = 3;
            v40[4 * a3[13] + 2] = *(_DWORD *)(*(_QWORD *)(a10 + 40) + 20LL);
            v40[4 * a3[14]] = 3;
            v40[4 * a3[14] + 2] = *(_DWORD *)(*(_QWORD *)(a10 + 40) + 24LL);
            v40[4 * a3[19]] = 3;
            v40[4 * a3[19] + 2] = *(_DWORD *)(a10 + 8);
            if ( a23 )
            {
              v62 = (__int64)v44;
              if ( a23 == 1 )
              {
                v63 = a20;
                goto LABEL_56;
              }
            }
            else
            {
              v62 = (__int64)a20;
            }
            v63 = v44;
LABEL_56:
            AlepFillEdgeInterfaceRelatedFields(
              v62,
              a3,
              v63,
              a25,
              v62,
              a6,
              a24,
              a21,
              a21,
              *(_DWORD *)(v54 + 300),
              a22,
              (__int64)v40);
            if ( a20 )
            {
              v40[4 * a3[35]] = 4;
              *(_QWORD *)&v40[4 * a3[35] + 2] = a20 + 9;
            }
            else
            {
              v40[4 * a3[35]] = 0;
            }
            if ( *(_DWORD *)(v30 + 640) == 1 )
              v42[1] |= 0x80000u;
            *v42 |= 0x80u;
            *((_QWORD *)v42 + 1) = &v105;
            *v42 |= 0x20u;
            *((_QWORD *)v42 + 8) = *(_QWORD *)(*(_QWORD *)(v30 + 440) + 32LL);
            *v42 |= 0x800u;
            v42[20] = *(_DWORD *)(v30 + 572);
            *v42 |= 4u;
            v42[10] = a18;
            *v42 |= 0x400u;
            v42[11] = a19;
            v65 = *(_QWORD *)(v30 + 440);
            v117 = *(_QWORD *)(v65 + 16);
            v116 = *(unsigned __int16 *)(v65 + 10);
            *v42 |= 8u;
            *((_QWORD *)v42 + 6) = &v116;
            *v42 |= 0x10u;
            *((_QWORD *)v42 + 7) = *(_QWORD *)(*(_QWORD *)(v30 + 448) + 40LL);
            *v42 |= 2u;
            *((_QWORD *)v42 + 4) = a14;
            *v42 |= 0x4000u;
            *((_QWORD *)v42 + 13) = v121;
            *v42 |= 0x40000u;
            v42[35] = a23;
            if ( a27 )
            {
              *v42 |= 0x20000000u;
              *((_QWORD *)v42 + 26) = a27 + 56;
              if ( *(_DWORD *)(a27 + 312) )
              {
                *v42 |= 0x10000000u;
                v42[51] = *(_DWORD *)(a27 + 312);
              }
              *v42 |= 0x40000000u;
              *((_QWORD *)v42 + 27) = a27;
            }
            if ( a15 )
            {
              v105 = a15;
            }
            else
            {
              v105 = v30;
              if ( a26 )
              {
                v82 = *(_QWORD *)(v30 + 504);
                if ( v82 )
                  EndpointHandle = WfpAleQueryEndpointHandle(v82);
                else
                  EndpointHandle = 0LL;
                *(_QWORD *)(a26 + 48) = EndpointHandle;
              }
            }
            LOBYTE(v106) = 0;
            if ( a26 )
            {
              *v42 |= 0x8000u;
              *((_QWORD *)v42 + 14) = *(_QWORD *)a26;
              if ( *(_QWORD *)(a26 + 48) )
              {
                *v42 |= 0x4000000u;
                *((_QWORD *)v42 + 24) = *(_QWORD *)(a26 + 48);
              }
              if ( *(_DWORD *)(a26 + 8) )
              {
                *v42 |= 0x20000u;
                v42[30] = *(_DWORD *)(a26 + 8);
              }
              if ( *(_QWORD *)(a26 + 16) )
              {
                *v42 |= 0x10000u;
                *((_QWORD *)v42 + 16) = *(_QWORD *)(a26 + 16);
                v42[34] = *(_DWORD *)(a26 + 24);
              }
              if ( *(_QWORD *)(a26 + 32) )
              {
                *v42 |= 0x800000u;
                *((_QWORD *)v42 + 18) = *(_QWORD *)(a26 + 32);
                v42[38] = *(_DWORD *)(a26 + 40);
              }
            }
            if ( *(_DWORD *)(v30 + 24) == 6 && (*(_DWORD *)(v30 + 32) & 0x10) == 0 )
              *((_QWORD *)v42 + 63) = *(_QWORD *)(v30 + 320);
            LOBYTE(v64) = a16;
            v66 = WfpAleClassify((unsigned int)v98, (_DWORD)v42, a25, v64, 0LL, (__int64)a28);
            v44 = 0LL;
            v69 = v66;
            if ( v66 )
              goto LABEL_81;
            if ( *a28 != 4097 && (v90 || v91) )
            {
              if ( (_DWORD)v93 )
                v40[4 * a3[16] + 2] |= 1u;
              v84 = &gAleNullSid;
              LOBYTE(v68) = a16;
              v40[4 * a3[16] + 2] &= ~0x2000000u;
              v85 = *(_QWORD *)(v30 + 448);
              v97 = v85 + 104;
              v96 = *(_DWORD *)(v85 + 48);
              v40[4 * a3[2]] = 16;
              *(_QWORD *)&v40[4 * a3[2] + 2] = &v96;
              if ( *(_QWORD *)(*(_QWORD *)(v30 + 448) + 160LL) )
                v84 = *(void **)(*(_QWORD *)(v30 + 448) + 160LL);
              v40[4 * a3[37]] = 13;
              *(_QWORD *)&v40[4 * a3[37] + 2] = v84;
              v40[4 * a3[38]] = 12;
              *(_QWORD *)&v40[4 * a3[38] + 2] = &v99;
              *(_OWORD *)&v40[4 * a3[7]] = *(_OWORD *)a11;
              v40[4 * a3[8]] = 2;
              LOWORD(v40[4 * a3[8] + 2]) = __ROR2__(a12, 8);
              v86 = WfpAleClassify((unsigned int)v98, (_DWORD)v42, a25, v68, 0LL, (__int64)a28);
              v44 = 0LL;
              v69 = v86;
              if ( v86 )
                goto LABEL_81;
            }
            if ( *(_DWORD *)(v30 + 24) == 6 && (*(_DWORD *)(v30 + 32) & 0x10) == 0 )
              goto LABEL_81;
            v70 = *(_BYTE *)(a15 + 452);
            if ( v70 == 1 && v42[84] == 3 )
            {
              v87 = (unsigned int)v42[86];
            }
            else
            {
              if ( (v70 & 2) == 0 || v42[88] != 3 )
                goto LABEL_81;
              v87 = (unsigned int)v42[90];
            }
            LOBYTE(v67) = 1;
            WfpRefreshEntryLru(a15 + 464, v67, v87);
LABEL_81:
            v31 = v118;
            goto LABEL_82;
          }
        }
        else if ( (unsigned __int8)(v72 + 0x80) > 1u )
        {
          goto LABEL_53;
        }
        *v42 |= 0x8000000u;
        v42[50] = *(_DWORD *)a13;
        goto LABEL_53;
      }
      v40[4 * a3[8]] = 2;
      v53 = *(_WORD *)(OriginalRedirectRecordInList + 58);
    }
    else
    {
      v53 = a12;
      *(_OWORD *)&v40[4 * a3[7]] = *(_OWORD *)a11;
      v40[4 * a3[8]] = 2;
    }
    LOWORD(v40[4 * a3[8] + 2]) = __ROR2__(v53, 8);
    goto LABEL_24;
  }
  v39 = *(_QWORD *)(v30 + 416);
  if ( v39 )
  {
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v39);
    v74 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 352));
    v95 = v74;
    v32 = v74;
    if ( v74 )
      OriginalRedirectRecordInList = *(_QWORD *)(v74 + 416);
    goto LABEL_6;
  }
  v73 = 3221225506LL;
  *a28 = 4097;
LABEL_112:
  v69 = WfpReportSysErrorAsNtStatus(v39, "WfpAlepReauthorizeOutboundConnection", v73);
  v44 = 0LL;
LABEL_82:
  if ( v100 != v44 )
    WfpPoolFree((void **)&v100);
  if ( v95 )
    KfdAleReleaseFlowHandleForFlow(v95);
  if ( v31 )
    WfpShimReturnStorageForClassifyValues(&v102, &v101, &v88, v89);
  if ( v69 )
    WfpReportError(v69, "WfpAlepReauthorizeOutboundConnection");
  return v69;
}
