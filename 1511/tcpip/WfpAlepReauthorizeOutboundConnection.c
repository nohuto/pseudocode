/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C0056434
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0056164 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000F720 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0056D74 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAleClassify @ 0x1C0056EC4 (WfpAleClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056FBC (WfpShimGetStorageForClassifyValues.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0057108 (WfpAleQueryEndpointHandle.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C013B1D0 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C013D160 (WfpAleMarshalFqbnValue.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0144A3C (WfpAleQueryPeerTokenInformation.c)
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
  int v44; // r8d
  __int64 v45; // rcx
  __int64 v46; // rcx
  void *v47; // rdx
  void *v48; // rcx
  __int64 v49; // rax
  int v50; // r10d
  __int16 v51; // cx
  __int64 v52; // r9
  int v53; // edx
  int v54; // ecx
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  int v58; // ecx
  int v59; // eax
  __int64 v60; // rcx
  int **v61; // r8
  int v62; // r9d
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rbx
  __int64 v66; // r9
  char v67; // al
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 EndpointHandle; // rax
  int v72; // r8d
  __int64 v73; // rax
  int v74; // ecx
  unsigned int *v75; // rax
  __int64 v76; // rcx
  int v77; // ecx
  void *v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  char v81; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v82[3]; // [rsp+69h] [rbp-9Fh] BYREF
  int v83; // [rsp+6Ch] [rbp-9Ch]
  int v84; // [rsp+70h] [rbp-98h]
  int v85; // [rsp+74h] [rbp-94h]
  __int64 v86; // [rsp+78h] [rbp-90h]
  __int64 v87; // [rsp+80h] [rbp-88h]
  __int64 v88; // [rsp+88h] [rbp-80h]
  int v89; // [rsp+90h] [rbp-78h] BYREF
  __int64 v90; // [rsp+98h] [rbp-70h]
  _WORD v91[2]; // [rsp+A0h] [rbp-68h] BYREF
  int v92; // [rsp+A4h] [rbp-64h]
  _DWORD *v93; // [rsp+A8h] [rbp-60h]
  int v94; // [rsp+B0h] [rbp-58h] BYREF
  void *v95; // [rsp+B8h] [rbp-50h] BYREF
  void *v96; // [rsp+C0h] [rbp-48h] BYREF
  void *v97; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v98; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v99; // [rsp+D8h] [rbp-30h]
  __int64 v100; // [rsp+E0h] [rbp-28h]
  __int64 v101; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v102; // [rsp+F0h] [rbp-18h] BYREF
  int v103; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v104; // [rsp+100h] [rbp-8h]
  int v105; // [rsp+108h] [rbp+0h] BYREF
  __int64 v106; // [rsp+110h] [rbp+8h]
  int v107; // [rsp+118h] [rbp+10h] BYREF
  __int64 v108; // [rsp+120h] [rbp+18h]
  int v109; // [rsp+128h] [rbp+20h] BYREF
  __int64 v110; // [rsp+130h] [rbp+28h]
  char v111; // [rsp+178h] [rbp+70h]
  __int64 v114; // [rsp+1F8h] [rbp+F0h]

  v28 = *(_DWORD *)(a1 + 24) == 6;
  v30 = a1;
  v94 = 0;
  v95 = 0LL;
  v31 = 0;
  v91[0] = 0;
  v32 = 0LL;
  v92 = 0;
  OriginalRedirectRecordInList = 0LL;
  v93 = 0LL;
  v81 = 0;
  v98 = 0LL;
  v99 = 0LL;
  v100 = 0LL;
  LODWORD(v86) = 0;
  v88 = 0LL;
  v85 = 0;
  if ( !v28 || (v34 = *(_DWORD *)(a1 + 32), (v34 & 0x10) != 0) )
  {
    a1 = a15;
    v34 = *(_DWORD *)(a15 + 32);
  }
  v35 = HIBYTE(v34) & 1;
  v87 = a1;
  v36 = *(_DWORD *)(v30 + 36);
  if ( (v36 & 0x10000) == 0 || (v36 & 0x2000) != 0 && (*(_DWORD *)(v30 + 32) & 0x1000000) != 0 )
  {
    if ( (v36 & 0x12000) == 0x2000 )
      OriginalRedirectRecordInList = *(_QWORD *)(v30 + 416);
LABEL_6:
    v37 = *(_DWORD *)(v30 + 36);
    if ( (v37 & 0x12000) != 0x2000
      || (*(_DWORD *)(v30 + 32) & 0x1000000) != 0
      || (v83 = 1, !OriginalRedirectRecordInList) )
    {
      v83 = 0;
    }
    if ( (v37 & 0x10000) == 0
      || (*(_DWORD *)(v30 + 32) & 0x1000000) != 0
      || !v32
      || (v84 = 1, !OriginalRedirectRecordInList) )
    {
      v84 = 0;
    }
    StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v96, &v97, &v81, v82);
    v111 = StorageForClassifyValues;
    v31 = StorageForClassifyValues;
    if ( !(_BYTE)StorageForClassifyValues )
    {
      v72 = -1073741670;
      goto LABEL_115;
    }
    LODWORD(StorageForClassifyValues) = HIDWORD(KeGetPcr()[1].LockArray);
    v40 = v96;
    v41 = *((_QWORD *)gPerProcessorContext + 9 * StorageForClassifyValues + 5);
    memset(v96, 0, 0x230uLL);
    v42 = v97;
    memset(v97, 0, 0x250uLL);
    memset((void *)v41, 0, 0x150uLL);
    *(_DWORD *)(v41 + 8) = 0;
    v43 = a17;
    v44 = v84;
    *(_BYTE *)(v41 + 72) = 0;
    v45 = *(_QWORD *)(v30 + 440);
    if ( !a17 )
      v43 = v41;
    v114 = v43;
    v91[0] = a2;
    v92 = *a3;
    v93 = v40;
    v104 = *(_QWORD *)(v45 + 16);
    v103 = *(unsigned __int16 *)(v45 + 10);
    v40[4 * a3[1]] = 12;
    *(_QWORD *)&v40[4 * a3[1] + 2] = &v103;
    if ( v44 )
    {
      v90 = *(_QWORD *)(v88 + 448) + 104LL;
      v89 = *(_DWORD *)(*(_QWORD *)(v88 + 448) + 48LL);
      v47 = *(void **)(*(_QWORD *)(v88 + 448) + 160LL);
    }
    else
    {
      v46 = *(_QWORD *)(v30 + 448);
      v90 = v46 + 104;
      v89 = *(_DWORD *)(v46 + 48);
      v47 = *(void **)(v46 + 160);
    }
    v48 = &gAleNullSid;
    if ( v47 )
      v48 = v47;
    v40[4 * a3[2]] = 16;
    *(_QWORD *)&v40[4 * a3[2] + 2] = &v89;
    v40[4 * a3[37]] = 13;
    *(_QWORD *)&v40[4 * a3[37] + 2] = v48;
    v49 = *(_QWORD *)(*(_QWORD *)(v30 + 448) + 96LL);
    if ( v49 )
    {
      v65 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 32LL), &v94);
      if ( v65 )
        goto LABEL_79;
      v44 = v84;
    }
    v50 = v83;
    v40[4 * a3[38]] = 12;
    *(_QWORD *)&v40[4 * a3[38] + 2] = &v94;
    *(_OWORD *)&v40[4 * a3[3]] = *a7;
    if ( v50 || v44 )
    {
      v28 = *(_WORD *)(OriginalRedirectRecordInList + 56) == 23;
      v85 = v35;
      if ( v28 )
        v35 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(OriginalRedirectRecordInList + 64));
      else
        v35 = *(_BYTE *)(OriginalRedirectRecordInList + 60) == 127;
      v74 = *a11;
      v40[4 * a3[7]] = *a11;
      if ( v74 == 3 )
      {
        v75 = (unsigned int *)(OriginalRedirectRecordInList + 64);
        if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != 23 )
          v75 = (unsigned int *)(OriginalRedirectRecordInList + 60);
        v40[4 * a3[7] + 2] = _byteswap_ulong(*v75);
      }
      else if ( v74 == 11 )
      {
        v76 = OriginalRedirectRecordInList + 64;
        if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != 23 )
          v76 = OriginalRedirectRecordInList + 60;
        *(_QWORD *)&v40[4 * a3[7] + 2] = v76;
      }
      if ( a4 == 2 && a5 == 1 || a4 == 23 && a5 == 58 )
      {
LABEL_22:
        v52 = v87;
        v53 = a5;
        v40[4 * a3[6]] = 1;
        LOBYTE(v40[4 * a3[6] + 2]) = a5;
        if ( *(_QWORD *)(v52 + 224) )
        {
          v40[4 * a3[33]] = 12;
          *(_QWORD *)&v40[4 * a3[33] + 2] = *(_QWORD *)(*(_QWORD *)(v52 + 224) + 64LL);
          LODWORD(v86) = *(unsigned __int8 *)(*(_QWORD *)(v52 + 224) + 2LL);
        }
        if ( *(_QWORD *)(v52 + 216) )
        {
          WfpAleQueryPeerTokenInformation(v52, &v102, &v101);
          if ( v101 )
          {
            v110 = v101 + 104;
            v109 = *(_DWORD *)(v101 + 48);
            v40[4 * a3[9]] = 16;
            *(_QWORD *)&v40[4 * a3[9] + 2] = &v109;
          }
          v53 = a5;
          v52 = v87;
          v50 = v83;
          if ( v102 )
          {
            v108 = v102 + 104;
            v107 = *(_DWORD *)(v102 + 48);
            v40[4 * a3[10]] = 16;
            *(_QWORD *)&v40[4 * a3[10] + 2] = &v107;
          }
        }
        v54 = 0;
        v40[4 * a3[16]] = 3;
        v55 = a15 + 136;
        if ( !a15 )
          v55 = v30 + 136;
        if ( v55 )
        {
          v56 = a15 + 136;
          if ( !a15 )
            v56 = v30 + 136;
          v28 = (*(_BYTE *)(v56 + 32) & 1) == 0;
          v57 = a15 + 136;
          if ( !v28 )
            v54 = 2;
          if ( !a15 )
            v57 = v30 + 136;
          if ( (*(_DWORD *)(v57 + 32) & 0x800) != 0 )
            v54 |= 0x10000u;
        }
        if ( v35 )
          v54 |= 1u;
        v58 = v54 | 4;
        if ( (*(_DWORD *)(v30 + 32) & 0x10) != 0 )
          v58 |= 0x10u;
        if ( (_DWORD)v86 )
          v58 |= 0x4000u;
        v59 = *(_DWORD *)(v52 + 36);
        if ( (v59 & 0x2000) != 0 )
          v58 |= 0x100000u;
        if ( (v59 & 0x10000) != 0 )
          v58 |= 0x200000u;
        v40[4 * a3[16] + 2] = v58;
        if ( v50 || v84 )
          v40[4 * a3[16] + 2] |= 0x2000000u;
        if ( (v53 != 1 || a4 != 2) && (a4 != 23 || v53 != 58) )
        {
          v40[4 * a3[5]] = 2;
          LOWORD(v40[4 * a3[5] + 2]) = __ROR2__(a8, 8);
          v40[4 * a3[34]] = 0;
          goto LABEL_51;
        }
        v40[4 * a3[5]] = 2;
        LOWORD(v40[4 * a3[5] + 2]) = *(unsigned __int8 *)(a13 + 4);
        v40[4 * a3[8]] = 2;
        LOWORD(v40[4 * a3[8] + 2]) = *(unsigned __int8 *)(a13 + 5);
        v40[4 * a3[34]] = 2;
        v69 = 16LL * a3[34];
        *(_WORD *)((char *)v40 + v69 + 8) = *(unsigned __int8 *)(a15 + 522);
        LOBYTE(v69) = *(_BYTE *)(a13 + 4);
        if ( a4 == 2 )
        {
          if ( (unsigned __int8)v69 > 0x11u || (v77 = 155905, !_bittest(&v77, v69)) )
          {
LABEL_51:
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
              v60 = 0LL;
              if ( a23 == 1 )
              {
                v61 = a20;
                goto LABEL_54;
              }
            }
            else
            {
              v60 = (__int64)a20;
            }
            v61 = 0LL;
LABEL_54:
            AlepFillEdgeInterfaceRelatedFields(
              v60,
              a3,
              v61,
              a25,
              v60,
              a6,
              a24,
              a21,
              a21,
              *(_DWORD *)(v52 + 300),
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
            *((_QWORD *)v42 + 1) = &v98;
            *v42 |= 0x20u;
            *((_QWORD *)v42 + 8) = *(_QWORD *)(*(_QWORD *)(v30 + 440) + 32LL);
            *v42 |= 0x800u;
            v42[20] = *(_DWORD *)(v30 + 572);
            *v42 |= 4u;
            v42[10] = a18;
            *v42 |= 0x400u;
            v42[11] = a19;
            v63 = *(_QWORD *)(v30 + 440);
            v106 = *(_QWORD *)(v63 + 16);
            v105 = *(unsigned __int16 *)(v63 + 10);
            *v42 |= 8u;
            *((_QWORD *)v42 + 6) = &v105;
            *v42 |= 0x10u;
            *((_QWORD *)v42 + 7) = *(_QWORD *)(*(_QWORD *)(v30 + 448) + 40LL);
            *v42 |= 2u;
            *((_QWORD *)v42 + 4) = a14;
            *v42 |= 0x4000u;
            *((_QWORD *)v42 + 13) = v114;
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
              v98 = a15;
            }
            else
            {
              v98 = v30;
              if ( a26 )
              {
                v70 = *(_QWORD *)(v30 + 504);
                if ( v70 )
                  EndpointHandle = WfpAleQueryEndpointHandle(v70);
                else
                  EndpointHandle = 0LL;
                *(_QWORD *)(a26 + 48) = EndpointHandle;
              }
            }
            LOBYTE(v99) = 0;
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
            LOBYTE(v62) = a16;
            v65 = WfpAleClassify((unsigned int)v91, (_DWORD)v42, a25, v62, 0LL, (__int64)a28);
            if ( v65 )
              goto LABEL_79;
            if ( *a28 != 4097 && (v83 || v84) )
            {
              if ( v85 )
                v40[4 * a3[16] + 2] |= 1u;
              v78 = &gAleNullSid;
              LOBYTE(v66) = a16;
              v40[4 * a3[16] + 2] &= ~0x2000000u;
              v79 = *(_QWORD *)(v30 + 448);
              v90 = v79 + 104;
              v89 = *(_DWORD *)(v79 + 48);
              v40[4 * a3[2]] = 16;
              *(_QWORD *)&v40[4 * a3[2] + 2] = &v89;
              if ( *(_QWORD *)(*(_QWORD *)(v30 + 448) + 160LL) )
                v78 = *(void **)(*(_QWORD *)(v30 + 448) + 160LL);
              v40[4 * a3[37]] = 13;
              *(_QWORD *)&v40[4 * a3[37] + 2] = v78;
              v40[4 * a3[38]] = 12;
              *(_QWORD *)&v40[4 * a3[38] + 2] = &v94;
              *(_OWORD *)&v40[4 * a3[7]] = *(_OWORD *)a11;
              v40[4 * a3[8]] = 2;
              LOWORD(v40[4 * a3[8] + 2]) = __ROR2__(a12, 8);
              v65 = WfpAleClassify((unsigned int)v91, (_DWORD)v42, a25, v66, 0LL, (__int64)a28);
              if ( v65 )
                goto LABEL_79;
            }
            if ( *(_DWORD *)(v30 + 24) == 6 && (*(_DWORD *)(v30 + 32) & 0x10) == 0 )
              goto LABEL_79;
            v67 = *(_BYTE *)(a15 + 452);
            if ( v67 == 1 && v42[84] == 3 )
            {
              v80 = (unsigned int)v42[86];
            }
            else
            {
              if ( (v67 & 2) == 0 || v42[88] != 3 )
                goto LABEL_79;
              v80 = (unsigned int)v42[90];
            }
            LOBYTE(v64) = 1;
            WfpRefreshEntryLru(a15 + 464, v64, v80, v66);
LABEL_79:
            v31 = v111;
            goto LABEL_80;
          }
        }
        else if ( (unsigned __int8)(v69 + 0x80) > 1u )
        {
          goto LABEL_51;
        }
        *v42 |= 0x8000000u;
        v42[50] = *(_DWORD *)a13;
        goto LABEL_51;
      }
      v40[4 * a3[8]] = 2;
      v51 = *(_WORD *)(OriginalRedirectRecordInList + 58);
    }
    else
    {
      v51 = a12;
      *(_OWORD *)&v40[4 * a3[7]] = *(_OWORD *)a11;
      v40[4 * a3[8]] = 2;
    }
    LOWORD(v40[4 * a3[8] + 2]) = __ROR2__(v51, 8);
    goto LABEL_22;
  }
  v39 = *(_QWORD *)(v30 + 416);
  if ( v39 )
  {
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v39, 0LL, a3);
    v73 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 352));
    v88 = v73;
    v32 = v73;
    if ( v73 )
      OriginalRedirectRecordInList = *(_QWORD *)(v73 + 416);
    goto LABEL_6;
  }
  v72 = -1073741790;
  *a28 = 4097;
LABEL_115:
  v65 = WfpReportSysErrorAsNtStatus(v39, (int)"WfpAlepReauthorizeOutboundConnection", v72);
LABEL_80:
  if ( v95 )
    WfpPoolFree(&v95);
  if ( v88 )
    KfdAleReleaseFlowHandleForFlow(v88);
  if ( v31 )
    WfpShimReturnStorageForClassifyValues(&v96, &v97, &v81, v82);
  if ( v65 )
    WfpReportError(v65, (int)"WfpAlepReauthorizeOutboundConnection");
  return v65;
}
