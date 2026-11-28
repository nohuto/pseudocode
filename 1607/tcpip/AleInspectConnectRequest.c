/*
 * XREFs of AleInspectConnectRequest @ 0x1C001B428
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C00605F0 (UdpIoControlEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006F0B0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C013AAA8 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C008EF58 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpMarshalIncomingValues @ 0x1C00C3F4C (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     AleGetOriginalAppId @ 0x1C0143824 (AleGetOriginalAppId.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C0144D98 (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C0144DE8 (AlepCreateRedirectRecord.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C0145770 (AlepSetConnectRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleInspectConnectRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        unsigned __int16 *a8,
        __int128 *a9,
        _QWORD *a10,
        _BYTE *a11,
        __int64 a12)
{
  int v12; // edi
  __int64 v13; // r12
  unsigned __int16 v17; // ax
  __int64 v19; // rdx
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // xmm1_8
  int v23; // eax
  __int128 v24; // xmm0
  int v25; // eax
  __int64 v26; // xmm1_8
  __int128 v27; // xmm0
  int v28; // eax
  __int64 v29; // xmm1_8
  __int128 v30; // xmm0
  int v31; // eax
  __int64 v32; // xmm1_8
  __int64 v33; // rdx
  unsigned int v34; // r15d
  bool v35; // zf
  __int64 v36; // rcx
  void *v37; // r8
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  unsigned __int16 *v42; // rax
  __int64 v43; // rax
  unsigned __int16 v44; // r10
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 OriginalAppId; // rax
  _OWORD *v49; // r15
  _OWORD *v50; // rax
  _OWORD *v51; // rcx
  __int128 v52; // xmm1
  __int64 v53; // rax
  char v54; // cl
  unsigned int RedirectRecord; // eax
  __int64 v56; // rcx
  __int128 v57; // xmm1
  __int64 v58; // xmm1_8
  int v59; // eax
  __int128 v60; // xmm0
  __int64 v61; // xmm1_8
  int v62; // eax
  char v63; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v64; // [rsp+44h] [rbp-BCh]
  void *v65; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v67[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v68; // [rsp+5Ch] [rbp-A4h]
  _BYTE *v69; // [rsp+60h] [rbp-A0h]
  int v70; // [rsp+68h] [rbp-98h] BYREF
  __int64 v71; // [rsp+70h] [rbp-90h]
  __int64 v72; // [rsp+78h] [rbp-88h]
  _QWORD *v73; // [rsp+80h] [rbp-80h]
  _BYTE *v74; // [rsp+88h] [rbp-78h]
  int v75; // [rsp+90h] [rbp-70h] BYREF
  __int64 v76; // [rsp+98h] [rbp-68h]
  int v77; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v78; // [rsp+A8h] [rbp-58h]
  int v79; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v80; // [rsp+B8h] [rbp-48h]
  _QWORD v81[14]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v82[20]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v83[20]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v84[48]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _BYTE v85[592]; // [rsp+3E0h] [rbp+2E0h] BYREF
  int v86; // [rsp+630h] [rbp+530h] BYREF
  int *v87; // [rsp+638h] [rbp+538h]
  int v88; // [rsp+640h] [rbp+540h]
  int *v89; // [rsp+648h] [rbp+548h]
  int v90; // [rsp+650h] [rbp+550h]
  unsigned __int16 *v91; // [rsp+658h] [rbp+558h]
  int v92; // [rsp+660h] [rbp+560h]
  __int64 v93; // [rsp+668h] [rbp+568h]
  int v94; // [rsp+670h] [rbp+570h]
  __int64 v95; // [rsp+678h] [rbp+578h]
  int v96; // [rsp+680h] [rbp+580h]
  __int64 v97; // [rsp+688h] [rbp+588h]
  int v98; // [rsp+690h] [rbp+590h]
  __int64 v99; // [rsp+698h] [rbp+598h]
  int v100; // [rsp+6A0h] [rbp+5A0h]
  __int64 v101; // [rsp+6A8h] [rbp+5A8h]
  int v102; // [rsp+6B0h] [rbp+5B0h]
  __int64 v103; // [rsp+6B8h] [rbp+5B8h]
  int v104; // [rsp+6C0h] [rbp+5C0h]
  __int64 v105; // [rsp+6C8h] [rbp+5C8h]
  int v106; // [rsp+6D0h] [rbp+5D0h]
  int *v107; // [rsp+6D8h] [rbp+5D8h]
  int v108; // [rsp+6E0h] [rbp+5E0h]
  void *v109; // [rsp+6E8h] [rbp+5E8h]
  int v110; // [rsp+6F0h] [rbp+5F0h]
  int *v111; // [rsp+6F8h] [rbp+5F8h]
  _BYTE v112[208]; // [rsp+700h] [rbp+600h] BYREF

  v12 = 0;
  v13 = 0LL;
  v70 = 0;
  v73 = a10;
  v74 = a11;
  v72 = a12;
  v71 = 0LL;
  v63 = 0;
  v17 = 66;
  if ( *(_WORD *)a9 != 2 )
    v17 = 67;
  v64 = v17;
  if ( (unsigned int)KfdIsLayerEmpty(v17) )
    return 0LL;
  memset(v85, 0, sizeof(v85));
  memset(v83, 0, sizeof(v83));
  memset(v82, 0, sizeof(v82));
  memset(v81, 0, 0x68uLL);
  memset(v84, 0, 0x28uLL);
  v20 = *(_OWORD *)a8;
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    v21 = *a9;
    v82[0] = *(_OWORD *)a8;
    v82[8] = v21;
    v83[11] = v21;
    v83[3] = v20;
  }
  else
  {
    v22 = *((_QWORD *)a8 + 2);
    v23 = *((_DWORD *)a8 + 6);
    v82[0] = *(_OWORD *)a8;
    v24 = *a9;
    DWORD2(v82[1]) = v23;
    v25 = *((_DWORD *)a9 + 6);
    *(_QWORD *)&v82[1] = v22;
    v26 = *((_QWORD *)a9 + 2);
    v82[8] = v24;
    v27 = *(_OWORD *)a8;
    DWORD2(v82[9]) = v25;
    v28 = *((_DWORD *)a8 + 6);
    *(_QWORD *)&v82[9] = v26;
    v29 = *((_QWORD *)a8 + 2);
    v83[3] = v27;
    v30 = *a9;
    DWORD2(v83[4]) = v28;
    v31 = *((_DWORD *)a9 + 6);
    *(_QWORD *)&v83[4] = v29;
    v32 = *((_QWORD *)a9 + 2);
    v83[11] = v30;
    *(_QWORD *)&v83[12] = v32;
    DWORD2(v83[12]) = v31;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v13 = InitializeEndpointContextFromParentContext(a1, v19)) == 0 )
  {
    *(_QWORD *)&v83[1] = a3;
    v34 = 0;
    *(_QWORD *)&v83[2] = a5;
    v35 = (*(_BYTE *)(a1 + 32) & 0x10) == 0;
    *((_QWORD *)&v83[1] + 1) = a4;
    if ( !v35 )
      v34 = 16;
    v35 = (*(_DWORD *)(a1 + 36) & 0x10000) == 0;
    *((_QWORD *)&v83[0] + 1) = a1;
    if ( !v35 || a2 )
      v34 |= 0x200000u;
    v36 = *(_QWORD *)(a1 + 440);
    v37 = &gAleNullSid;
    v76 = *(_QWORD *)(v36 + 16);
    v38 = *(unsigned __int16 *)(v36 + 10);
    v39 = *(_QWORD *)(a1 + 448);
    v75 = v38;
    v78 = v39 + 104;
    v77 = *(_DWORD *)(v39 + 48);
    if ( *(_QWORD *)(v39 + 160) )
      v37 = *(void **)(v39 + 160);
    v40 = *(_QWORD *)(v39 + 96);
    v65 = v37;
    if ( !v40 )
    {
LABEL_20:
      v90 = 0;
      v41 = *a8;
      v87 = &v75;
      v89 = &v77;
      v42 = a8 + 4;
      v86 = 37;
      v88 = 38;
      if ( (_WORD)v41 != 23 )
        v42 = a8 + 2;
      v91 = v42;
      v92 = 7;
      v93 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v43 = *(unsigned __int8 *)(a7 + 4);
        v94 = 5;
      }
      else
      {
        v43 = a8[1];
        v94 = 3;
      }
      v44 = *(_WORD *)a9;
      v95 = v43;
      v96 = 2;
      v97 = (unsigned __int8)a6;
      v45 = (__int64)a9 + 8;
      v98 = 1;
      if ( v44 != 23 )
        v45 = (__int64)a9 + 4;
      v99 = v45;
      v100 = 8;
      v101 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v46 = *(unsigned __int8 *)(a7 + 5);
        v102 = 6;
      }
      else
      {
        v46 = *((unsigned __int16 *)a9 + 1);
        v102 = 4;
      }
      v103 = v46;
      v105 = v34;
      v104 = 35;
      v106 = 37;
      if ( a2 )
      {
        v47 = a2;
      }
      else
      {
        v47 = *(_QWORD *)(a1 + 416);
        if ( !v47 )
          goto LABEL_37;
      }
      OriginalAppId = AleGetOriginalAppId(v47, v41, v37, 1LL);
      if ( OriginalAppId )
      {
        v80 = *(_QWORD *)(OriginalAppId + 8);
        v79 = *(unsigned __int16 *)(OriginalAppId + 2);
        v107 = &v79;
        goto LABEL_38;
      }
LABEL_37:
      v107 = 0LL;
LABEL_38:
      v109 = v37;
      v108 = 44;
      v110 = 45;
      v111 = &v70;
      WfpMarshalIncomingValues(v44, &v86, 13LL, v112);
      v67[0] = v64;
      v69 = v112;
      v68 = 13;
      AlepSetConnectRedirectLayerMetadata(a1, a2, a7, v85);
      LOBYTE(v81[8]) = 1;
      v81[0] = AlepDuplicateConnectRequestInspectContext;
      v81[1] = AlepReleaseConnectRequestInspectContext;
      v49 = v82;
      v81[2] = AlepDuplicateConnectRedirectLayerData;
      v81[3] = AlepReleseConnectRedirectLayerData;
      v81[6] = AlepAllocateCloneConnectRedirectLayerData;
      v81[7] = AlepFreeCloneConnectRedirectLayerData;
      v81[4] = AleInspectConnectRequestComplete;
      v81[10] = v83;
      v81[5] = AlePostProcessClassify;
      do
      {
        v12 = KfdClassify(v64, v67, v85, v49, v81, v84);
        if ( v12 < 0 )
          goto LABEL_45;
        if ( LOBYTE(v81[11]) )
        {
          v12 = 259;
          goto LABEL_58;
        }
        v50 = (_OWORD *)v81[12];
        if ( v81[12] )
        {
          v49 = (_OWORD *)v81[12];
          v51 = v82;
          v33 = 2LL;
          do
          {
            *v51 = *v50;
            v51[1] = v50[1];
            v51[2] = v50[2];
            v51[3] = v50[3];
            v51[4] = v50[4];
            v51[5] = v50[5];
            v51[6] = v50[6];
            v51 += 8;
            v52 = v50[7];
            v50 += 8;
            *(v51 - 1) = v52;
            --v33;
          }
          while ( v33 );
          *v51 = *v50;
          v51[1] = v50[1];
          v51[2] = v50[2];
          v53 = *((_QWORD *)v50 + 6);
          v81[12] = 0LL;
          *((_QWORD *)v51 + 6) = v53;
          v54 = 1;
          BYTE1(v81[8]) = 1;
          v63 = 1;
          *((_DWORD *)v69 + 38) |= 4u;
        }
        else
        {
LABEL_45:
          v54 = v63;
          if ( v63 )
          {
            AlepCleanupModifiedConnectRedirectLayerData(v49);
            v54 = v63;
          }
          v49 = 0LL;
        }
        if ( v12 < 0 )
          goto LABEL_58;
      }
      while ( v49 );
      if ( v54 )
      {
        RedirectRecord = AlepCreateRedirectRecord(
                           a1,
                           a9,
                           &v82[8],
                           DWORD2(v82[16]),
                           *(_QWORD *)&v82[18],
                           *((_QWORD *)&v82[18] + 1),
                           *(_QWORD *)&v82[19],
                           v72);
        v12 = RedirectRecord;
        if ( RedirectRecord )
        {
          v13 = WfpReportSysErrorAsNtStatus(v56, "AlepCreateRedirectRecord", RedirectRecord);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x2000u);
          if ( *(_WORD *)a9 == 2 )
          {
            v57 = v82[8];
            *(_OWORD *)a8 = v82[0];
            *a9 = v57;
          }
          else
          {
            v58 = *(_QWORD *)&v82[1];
            v59 = DWORD2(v82[1]);
            *(_OWORD *)a8 = v82[0];
            v60 = v82[8];
            *((_QWORD *)a8 + 2) = v58;
            v61 = *(_QWORD *)&v82[9];
            *((_DWORD *)a8 + 6) = v59;
            v62 = DWORD2(v82[9]);
            *a9 = v60;
            *((_QWORD *)a9 + 2) = v61;
            *((_DWORD *)a9 + 6) = v62;
          }
          *v73 = *(_QWORD *)&v82[16];
          *v74 = 1;
        }
      }
      goto LABEL_58;
    }
    v13 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v40 + 8) + 32LL), &v70);
    if ( !v13 )
    {
      v37 = v65;
      goto LABEL_20;
    }
  }
LABEL_58:
  WfpAleFreeMarshaledFqbnValue(&v70, v33);
  if ( v13 )
    v12 = v13;
  AlepCleanupModifiedConnectRedirectLayerData(v81[12]);
  FeReleaseCalloutContextList(v81[9]);
  return (unsigned int)v12;
}
