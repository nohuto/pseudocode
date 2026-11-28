/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1C0080E58
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C007F6E0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0018F70 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlePreClassify @ 0x1C0019580 (WfpAlePreClassify.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001AA94 (WfpAleQueryEndpointHandle.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     WfpAleClassify @ 0x1C005753C (WfpAleClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C005763C (WfpShimGetStorageForClassifyValues.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0059870 (WfpGetProfileIdFromInterface.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C008189C (WfpShimReturnStorageForClassifyValues.c)
 *     FwppGetPacketInfo @ 0x1C0081934 (FwppGetPacketInfo.c)
 *     SetEndpointStateful @ 0x1C0081970 (SetEndpointStateful.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0141F94 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C01448FC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C01449D4 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C014D25C (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepAuthorizeAccept(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5,
        __int16 a6,
        char a7,
        _DWORD **a8,
        __int64 a9,
        _DWORD *a10,
        __int16 a11,
        int a12,
        int a13,
        int **a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        char a22,
        char a23,
        char a24,
        __int64 a25,
        __int64 a26)
{
  __int64 v26; // r15
  __int64 v29; // r14
  _QWORD *PacketInfo; // rax
  _QWORD *v31; // rbx
  __int64 v32; // rax
  const void *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  char v36; // bl
  __int64 v37; // r15
  void *v38; // rbx
  _OWORD *v39; // r12
  __int64 v40; // rcx
  void *v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int128 v44; // xmm0
  __int64 v45; // rax
  int v46; // ecx
  __int64 v47; // rax
  __int64 v48; // rax
  bool v49; // zf
  __int64 v50; // rax
  char v51; // r15
  _DWORD **v52; // r13
  __int64 v53; // r12
  __int64 v54; // rax
  __int16 v55; // cx
  __int64 v56; // rax
  __int16 v57; // cx
  int ProfileIdFromInterface; // eax
  __int64 v59; // rcx
  __int64 v60; // rax
  int **v61; // rcx
  int *v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  int v65; // eax
  _DWORD *v66; // rbx
  __int64 v67; // r8
  int v68; // eax
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 EndpointHandle; // rcx
  int v74; // eax
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v79; // [rsp+20h] [rbp-E0h]
  char StorageForClassifyValues; // [rsp+60h] [rbp-A0h]
  char v81; // [rsp+61h] [rbp-9Fh] BYREF
  KIRQL v82[2]; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned __int16 v83; // [rsp+64h] [rbp-9Ch]
  __int16 v84; // [rsp+66h] [rbp-9Ah]
  __int16 v85; // [rsp+68h] [rbp-98h]
  int **v86; // [rsp+70h] [rbp-90h]
  _QWORD v87[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v88; // [rsp+88h] [rbp-78h] BYREF
  __int64 v89; // [rsp+90h] [rbp-70h] BYREF
  __int64 v90; // [rsp+98h] [rbp-68h] BYREF
  __int64 v91; // [rsp+A0h] [rbp-60h]
  __int64 v92; // [rsp+A8h] [rbp-58h]
  void *v93; // [rsp+B0h] [rbp-50h] BYREF
  void *v94; // [rsp+B8h] [rbp-48h] BYREF
  int v95; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v96; // [rsp+C8h] [rbp-38h]
  int v97; // [rsp+D0h] [rbp-30h] BYREF
  void *v98; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v99; // [rsp+E0h] [rbp-20h]
  __int64 v100; // [rsp+E8h] [rbp-18h]
  __int64 v101; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v102; // [rsp+F8h] [rbp-8h]
  __int64 v103; // [rsp+100h] [rbp+0h]
  int v104; // [rsp+108h] [rbp+8h] BYREF
  __int64 v105; // [rsp+110h] [rbp+10h]
  int v106; // [rsp+118h] [rbp+18h] BYREF
  __int64 v107; // [rsp+120h] [rbp+20h]
  int v108; // [rsp+128h] [rbp+28h] BYREF
  __int64 v109; // [rsp+130h] [rbp+30h]
  int v110; // [rsp+138h] [rbp+38h] BYREF
  __int64 v111; // [rsp+140h] [rbp+40h]
  _QWORD v112[6]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE Source2[80]; // [rsp+180h] [rbp+80h] BYREF

  v26 = a19;
  v92 = a9;
  v86 = a14;
  v29 = 0LL;
  v100 = a26;
  v83 = a2;
  v98 = 0LL;
  memset((char *)v87 + 4, 0, 12);
  v91 = a4;
  v99 = a19;
  v97 = 0;
  LOWORD(v87[0]) = 0;
  v81 = 0;
  memset(v112, 0, sizeof(v112));
  v90 = 0LL;
  PacketInfo = (_QWORD *)FwppGetPacketInfo(a19);
  v31 = PacketInfo;
  if ( v26 && PacketInfo && PacketInfo != MmBadPointer )
  {
    memset(Source2, 0, sizeof(Source2));
    v32 = v31[39];
    if ( v32 )
    {
      v31[39] = 0LL;
      v29 = v32;
      _InterlockedDecrement(&gAleASyncCount);
    }
    v33 = v31 + 22;
    if ( RtlCompareMemory(v33, Source2, 0x50uLL) != 80 )
    {
      v34 = a1 + 136;
      if ( v29 )
        v34 = v29 + 136;
      WfpAleTransferAleIpsecContext(v33, v34);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((_SLIST_ENTRY **)&v94, &v93, &v81, v82);
  v36 = StorageForClassifyValues;
  if ( !StorageForClassifyValues )
  {
    v37 = WfpReportSysErrorAsNtStatus(v35, (int)"WfpAlepAuthorizeAccept", -1073741670);
    goto LABEL_78;
  }
  v38 = v94;
  v39 = a10;
  v37 = WfpAlePreClassify(a1, v94, a5, &a6, a10, &a11, 0LL);
  if ( !v37 )
  {
    memset(v38, 0, 0x270uLL);
    v40 = *(_QWORD *)(a1 + 488);
    v41 = &gAleNullSid;
    LOWORD(v87[0]) = v83;
    HIDWORD(v87[0]) = *a3;
    v87[1] = v38;
    v105 = *(_QWORD *)(v40 + 16);
    v104 = *(unsigned __int16 *)(v40 + 10);
    *((_DWORD *)v38 + 4 * a3[1]) = 12;
    *((_QWORD *)v38 + 2 * a3[1] + 1) = &v104;
    v42 = *(_QWORD *)(a1 + 496);
    v107 = v42 + 104;
    v106 = *(_DWORD *)(v42 + 48);
    *((_DWORD *)v38 + 4 * a3[2]) = 16;
    *((_QWORD *)v38 + 2 * a3[2] + 1) = &v106;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 496) + 160LL) )
      v41 = *(void **)(*(_QWORD *)(a1 + 496) + 160LL);
    *((_DWORD *)v38 + 4 * a3[37]) = 13;
    *((_QWORD *)v38 + 2 * a3[37] + 1) = v41;
    v43 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 96LL);
    if ( !v43 || (v37 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 32LL), &v97)) == 0 )
    {
      v44 = *(_OWORD *)a5;
      *((_DWORD *)v38 + 4 * a3[38]) = 12;
      *((_QWORD *)v38 + 2 * a3[38] + 1) = &v97;
      *((_OWORD *)v38 + a3[3]) = v44;
      *((_OWORD *)v38 + a3[7]) = *v39;
      *((_DWORD *)v38 + 4 * a3[41]) = 20;
      *((_QWORD *)v38 + 2 * a3[41] + 1) = a1 + 445;
      *((_DWORD *)v38 + 4 * a3[43]) = 20;
      *((_QWORD *)v38 + 2 * a3[43] + 1) = a1 + 461;
      v102 = 0LL;
      v103 = 0LL;
      v45 = v29;
      if ( !v29 )
        v45 = a1;
      LOBYTE(v102) = 0;
      v101 = v45;
      *((_DWORD *)v38 + 4 * a3[6]) = 1;
      *((_BYTE *)v38 + 16 * a3[6] + 8) = *(_BYTE *)(a1 + 24);
      v46 = 0;
      *((_DWORD *)v38 + 4 * a3[16]) = 3;
      v47 = v29 + 136;
      if ( !v29 )
        v47 = a1 + 136;
      if ( v47 )
      {
        v48 = v29 + 136;
        if ( !v29 )
          v48 = a1 + 136;
        v49 = (*(_BYTE *)(v48 + 32) & 1) == 0;
        v50 = v29 + 136;
        if ( !v49 )
          v46 = 2;
        if ( !v29 )
          v50 = a1 + 136;
        if ( (*(_DWORD *)(v50 + 32) & 0x800) != 0 )
          v46 |= 0x10000u;
      }
      v51 = a16;
      if ( a16 )
        v46 |= 1u;
      if ( a22 )
        v46 |= 0x400000u;
      if ( a23 )
        v46 |= 0x800000u;
      if ( a24 )
        v46 |= 0x1000000u;
      v52 = a8;
      v53 = v99;
      v79 = v99;
      *((_DWORD *)v38 + 4 * a3[16] + 2) = v46;
      v54 = 2LL * a3[5];
      v55 = __ROR2__(a6, 8);
      v85 = v55;
      *((_DWORD *)v38 + 2 * v54) = 2;
      *((_WORD *)v38 + 8 * a3[5] + 4) = v55;
      v56 = 2LL * a3[8];
      v57 = __ROR2__(a11, 8);
      v84 = v57;
      *((_DWORD *)v38 + 2 * v56) = 2;
      *((_WORD *)v38 + 8 * a3[8] + 4) = v57;
      *((_DWORD *)v38 + 4 * a3[42]) = 20;
      *((_QWORD *)v38 + 2 * a3[42] + 1) = a1 + 453;
      *((_DWORD *)v38 + 4 * a3[44]) = 20;
      *((_QWORD *)v38 + 2 * a3[44] + 1) = a1 + 469;
      *((_DWORD *)v38 + 4 * a3[4]) = 1;
      *((_BYTE *)v38 + 16 * a3[4] + 8) = a7;
      *((_DWORD *)v38 + 4 * a3[12]) = 4;
      *((_QWORD *)v38 + 2 * a3[12] + 1) = v52 + 2;
      *((_DWORD *)v38 + 4 * a3[13]) = 3;
      *((_DWORD *)v38 + 4 * a3[13] + 2) = v52[5][5];
      *((_DWORD *)v38 + 4 * a3[14]) = 3;
      *((_DWORD *)v38 + 4 * a3[14] + 2) = v52[5][6];
      *((_DWORD *)v38 + 4 * a3[19]) = 3;
      *((_DWORD *)v38 + 4 * a3[19] + 2) = *((_DWORD *)v52 + 2);
      ProfileIdFromInterface = WfpGetProfileIdFromInterface((__int64)v86, 1LL, 0, 0LL, v79);
      AlepFillEdgeInterfaceRelatedFields(
        v59,
        a3,
        v86,
        v53,
        0LL,
        0LL,
        0LL,
        a15,
        0,
        ProfileIdFromInterface,
        0,
        (__int64)v38);
      v60 = 2LL * a3[34];
      v61 = v86 + 9;
      v88 = 0LL;
      v89 = 0LL;
      *((_DWORD *)v38 + 2 * v60) = 0;
      *((_DWORD *)v38 + 4 * a3[35]) = 4;
      *((_QWORD *)v38 + 2 * a3[35] + 1) = v61;
      if ( *(_QWORD *)(a1 + 216) )
      {
        WfpAleQueryPeerTokenInformation(a1, &v89, &v88);
        if ( v88 )
        {
          v96 = v88 + 104;
          v95 = *(_DWORD *)(v88 + 48);
          *((_DWORD *)v38 + 4 * a3[9]) = 16;
          *((_QWORD *)v38 + 2 * a3[9] + 1) = &v95;
        }
        if ( !v89 )
          goto LABEL_47;
        v109 = v89 + 104;
        v62 = &v108;
        v108 = *(_DWORD *)(v89 + 48);
        *((_DWORD *)v38 + 4 * a3[10]) = 16;
        v63 = a3[10];
      }
      else
      {
        if ( !v51 || !a25 )
          goto LABEL_47;
        v64 = *(_QWORD *)(a25 + 496);
        v96 = v64 + 104;
        v65 = *(_DWORD *)(v64 + 48);
        v62 = &v95;
        v95 = v65;
        *((_DWORD *)v38 + 4 * a3[9]) = 16;
        v63 = a3[9];
      }
      *((_QWORD *)v38 + 2 * v63 + 1) = v62;
LABEL_47:
      if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
      {
        *((_DWORD *)v38 + 4 * a3[17]) = 3;
        *((_DWORD *)v38 + 4 * a3[17] + 2) = *(_DWORD *)(a1 + 516);
      }
      *((_DWORD *)v38 + 4 * a3[18]) = 3;
      *((_DWORD *)v38 + 4 * a3[18] + 2) = *(_DWORD *)(a1 + 264);
      *((_DWORD *)v38 + 4 * a3[40]) = 3;
      *((_DWORD *)v38 + 4 * a3[40] + 2) = **v52;
      v66 = v93;
      memset(v93, 0, 0x250uLL);
      if ( *(_DWORD *)(a1 + 688) == 1 )
        v66[1] |= 0x80000u;
      *v66 |= 0x80u;
      *((_QWORD *)v66 + 1) = &v101;
      *v66 |= 0x20u;
      v68 = a12;
      *((_QWORD *)v66 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL);
      *v66 |= 4u;
      v66[10] = v68;
      *v66 |= 0x400u;
      v66[11] = a13;
      *v66 |= 0x800u;
      v66[20] = **v52;
      v69 = *(_QWORD *)(a1 + 488);
      v111 = *(_QWORD *)(v69 + 16);
      v110 = *(unsigned __int16 *)(v69 + 10);
      *v66 |= 8u;
      *((_QWORD *)v66 + 6) = &v110;
      *v66 |= 0x10u;
      v70 = a18;
      *((_QWORD *)v66 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
      *v66 |= 0x4000u;
      *((_QWORD *)v66 + 13) = v70;
      v71 = v83;
      *(_WORD *)(a1 + 400) = v83;
      KfdGetLayerCacheEpoch(v71, a1 + 376, v67);
      v72 = *(_QWORD *)(a1 + 552);
      if ( v72 )
      {
        EndpointHandle = WfpAleQueryEndpointHandle(v72);
        v112[5] = EndpointHandle;
      }
      else
      {
        EndpointHandle = 0LL;
        v112[5] = 0LL;
      }
      *v66 |= 0x8000u;
      *((_QWORD *)v66 + 14) = a20;
      if ( EndpointHandle )
      {
        *v66 |= 0x4000000u;
        *((_QWORD *)v66 + 24) = EndpointHandle;
      }
      v74 = v112[0];
      if ( LODWORD(v112[0]) )
      {
        *v66 |= 0x20000u;
        v66[30] = v74;
      }
      v75 = v112[1];
      if ( v112[1] )
      {
        *v66 |= 0x10000u;
        *((_QWORD *)v66 + 16) = v75;
        v66[34] = v112[2];
      }
      v76 = v112[3];
      if ( v112[3] )
      {
        *v66 |= 0x800000u;
        *((_QWORD *)v66 + 18) = v76;
        v66[38] = v112[4];
      }
      *((_QWORD *)v66 + 34) = a21;
      if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v90) )
      {
        *v66 |= 2u;
        *((_QWORD *)v66 + 4) = v90;
        KfdAleReleaseFlowHandleForFlow(a1);
      }
      v37 = WfpAleClassify((unsigned __int16 *)v87, (__int64)v66, v53, a17, 0LL, v100);
      if ( !v37 )
      {
        if ( (*(_DWORD *)(a1 + 168) & 0x2000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a1 + 168), 0xFFFFEFFF);
        if ( *(_WORD *)(a1 + 40) == 2 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_S_IPV4_d_IPV4_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              14,
              (unsigned int)&WPP_8a907e2626de3205e36fa6da9309fb00_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
              **(_QWORD **)(v91 + 16),
              v85,
              v92,
              v84,
              *(_DWORD *)(a1 + 24));
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15,
            (unsigned int)&WPP_8a907e2626de3205e36fa6da9309fb00_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
            **(_QWORD **)(v91 + 16),
            v85,
            v92,
            v84,
            *(_DWORD *)(a1 + 24));
        }
        LOBYTE(v77) = 1;
        SetEndpointStateful(a1, v77);
      }
    }
  }
  v36 = StorageForClassifyValues;
LABEL_78:
  if ( v98 )
    WfpPoolFree(&v98);
  if ( v29 )
    WfpAleDecrementWaitRef(v29 + 104);
  if ( v36 )
    WfpShimReturnStorageForClassifyValues(&v94, &v93, &v81, v82);
  if ( v37 )
    WfpReportError(v37, (int)"WfpAlepAuthorizeAccept");
  return v37;
}
