/*
 * XREFs of AleInspectConnectRequest @ 0x1C0078D3C
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C001D910 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     UdpIoControlEndpoint @ 0x1C00207D0 (UdpIoControlEndpoint.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0132A30 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C00A2A44 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpMarshalIncomingValues @ 0x1C00BB7C8 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     AleGetOriginalAppId @ 0x1C013B1E4 (AleGetOriginalAppId.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C013C548 (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C013C598 (AlepCreateRedirectRecord.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C013CF20 (AlepSetConnectRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C013D160 (WfpAleMarshalFqbnValue.c)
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
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // xmm1_8
  int v22; // eax
  __int128 v23; // xmm0
  int v24; // eax
  __int64 v25; // xmm1_8
  __int128 v26; // xmm0
  int v27; // eax
  __int64 v28; // xmm1_8
  __int128 v29; // xmm0
  int v30; // eax
  __int64 v31; // xmm1_8
  __int64 v32; // rdx
  char v33; // cl
  unsigned int v34; // r15d
  __int64 v35; // rcx
  void *v36; // r8
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdx
  unsigned __int16 *v41; // rax
  __int64 v42; // rax
  unsigned __int16 v43; // r10
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 OriginalAppId; // rax
  _OWORD *v48; // r15
  _OWORD *v49; // rax
  _OWORD *v50; // rcx
  __int128 v51; // xmm1
  __int64 v52; // rax
  char v53; // cl
  int RedirectRecord; // eax
  __int64 v55; // rcx
  __int128 v56; // xmm1
  __int64 v57; // xmm1_8
  int v58; // eax
  __int128 v59; // xmm0
  __int64 v60; // xmm1_8
  int v61; // eax
  char v62; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v63; // [rsp+44h] [rbp-BCh]
  void *v64; // [rsp+48h] [rbp-B8h]
  int v66; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v67; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v68[2]; // [rsp+68h] [rbp-98h] BYREF
  int v69; // [rsp+6Ch] [rbp-94h]
  _BYTE *v70; // [rsp+70h] [rbp-90h]
  __int64 v71; // [rsp+78h] [rbp-88h]
  _QWORD *v72; // [rsp+80h] [rbp-80h]
  _BYTE *v73; // [rsp+88h] [rbp-78h]
  int v74; // [rsp+90h] [rbp-70h] BYREF
  __int64 v75; // [rsp+98h] [rbp-68h]
  int v76; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v77; // [rsp+A8h] [rbp-58h]
  int v78; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v79; // [rsp+B8h] [rbp-48h]
  _QWORD v80[14]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v81[20]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v82[20]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v83[48]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _BYTE v84[592]; // [rsp+3E0h] [rbp+2E0h] BYREF
  int v85; // [rsp+630h] [rbp+530h] BYREF
  int *v86; // [rsp+638h] [rbp+538h]
  int v87; // [rsp+640h] [rbp+540h]
  int *v88; // [rsp+648h] [rbp+548h]
  int v89; // [rsp+650h] [rbp+550h]
  unsigned __int16 *v90; // [rsp+658h] [rbp+558h]
  int v91; // [rsp+660h] [rbp+560h]
  __int64 v92; // [rsp+668h] [rbp+568h]
  int v93; // [rsp+670h] [rbp+570h]
  __int64 v94; // [rsp+678h] [rbp+578h]
  int v95; // [rsp+680h] [rbp+580h]
  __int64 v96; // [rsp+688h] [rbp+588h]
  int v97; // [rsp+690h] [rbp+590h]
  __int64 v98; // [rsp+698h] [rbp+598h]
  int v99; // [rsp+6A0h] [rbp+5A0h]
  __int64 v100; // [rsp+6A8h] [rbp+5A8h]
  int v101; // [rsp+6B0h] [rbp+5B0h]
  __int64 v102; // [rsp+6B8h] [rbp+5B8h]
  int v103; // [rsp+6C0h] [rbp+5C0h]
  __int64 v104; // [rsp+6C8h] [rbp+5C8h]
  int v105; // [rsp+6D0h] [rbp+5D0h]
  int *v106; // [rsp+6D8h] [rbp+5D8h]
  int v107; // [rsp+6E0h] [rbp+5E0h]
  void *v108; // [rsp+6E8h] [rbp+5E8h]
  int v109; // [rsp+6F0h] [rbp+5F0h]
  int *v110; // [rsp+6F8h] [rbp+5F8h]
  _BYTE v111[208]; // [rsp+700h] [rbp+600h] BYREF

  v12 = 0;
  v13 = 0LL;
  v66 = 0;
  v72 = a10;
  v73 = a11;
  v71 = a12;
  v67 = 0LL;
  v62 = 0;
  v17 = 66;
  if ( *(_WORD *)a9 != 2 )
    v17 = 67;
  v63 = v17;
  if ( (unsigned int)KfdIsLayerEmpty(v17) )
    return 0LL;
  memset(v84, 0, sizeof(v84));
  memset(v82, 0, sizeof(v82));
  memset(v81, 0, sizeof(v81));
  memset(v80, 0, 0x68uLL);
  memset(v83, 0, 0x28uLL);
  v19 = *(_OWORD *)a8;
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    v20 = *a9;
    v81[0] = *(_OWORD *)a8;
    v81[8] = v20;
    v82[11] = v20;
    v82[3] = v19;
  }
  else
  {
    v21 = *((_QWORD *)a8 + 2);
    v22 = *((_DWORD *)a8 + 6);
    v81[0] = *(_OWORD *)a8;
    v23 = *a9;
    DWORD2(v81[1]) = v22;
    v24 = *((_DWORD *)a9 + 6);
    *(_QWORD *)&v81[1] = v21;
    v25 = *((_QWORD *)a9 + 2);
    v81[8] = v23;
    v26 = *(_OWORD *)a8;
    DWORD2(v81[9]) = v24;
    v27 = *((_DWORD *)a8 + 6);
    *(_QWORD *)&v81[9] = v25;
    v28 = *((_QWORD *)a8 + 2);
    v82[3] = v26;
    v29 = *a9;
    DWORD2(v82[4]) = v27;
    v30 = *((_DWORD *)a9 + 6);
    *(_QWORD *)&v82[4] = v28;
    v31 = *((_QWORD *)a9 + 2);
    v82[11] = v29;
    *(_QWORD *)&v82[12] = v31;
    DWORD2(v82[12]) = v30;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v13 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v33 = *(_BYTE *)(a1 + 32);
    *(_QWORD *)&v82[1] = a3;
    v34 = 0;
    *(_QWORD *)&v82[2] = a5;
    *((_QWORD *)&v82[1] + 1) = a4;
    if ( (v33 & 0x10) != 0 )
      v34 = 16;
    *((_QWORD *)&v82[0] + 1) = a1;
    if ( (*(_DWORD *)(a1 + 36) & 0x10000) != 0 || a2 )
      v34 |= 0x200000u;
    v35 = *(_QWORD *)(a1 + 440);
    v36 = &gAleNullSid;
    v75 = *(_QWORD *)(v35 + 16);
    v37 = *(unsigned __int16 *)(v35 + 10);
    v38 = *(_QWORD *)(a1 + 448);
    v74 = v37;
    v77 = v38 + 104;
    v76 = *(_DWORD *)(v38 + 48);
    if ( *(_QWORD *)(v38 + 160) )
      v36 = *(void **)(v38 + 160);
    v39 = *(_QWORD *)(v38 + 96);
    v64 = v36;
    if ( !v39 )
    {
LABEL_20:
      v89 = 0;
      v40 = *a8;
      v86 = &v74;
      v88 = &v76;
      v41 = a8 + 4;
      v85 = 37;
      v87 = 38;
      if ( (_WORD)v40 != 23 )
        v41 = a8 + 2;
      v90 = v41;
      v91 = 7;
      v92 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v42 = *(unsigned __int8 *)(a7 + 4);
        v93 = 5;
      }
      else
      {
        v42 = a8[1];
        v93 = 3;
      }
      v43 = *(_WORD *)a9;
      v94 = v42;
      v95 = 2;
      v96 = (unsigned __int8)a6;
      v44 = (__int64)a9 + 8;
      v97 = 1;
      if ( v43 != 23 )
        v44 = (__int64)a9 + 4;
      v98 = v44;
      v99 = 8;
      v100 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v45 = *(unsigned __int8 *)(a7 + 5);
        v101 = 6;
      }
      else
      {
        v45 = *((unsigned __int16 *)a9 + 1);
        v101 = 4;
      }
      v102 = v45;
      v104 = v34;
      v103 = 35;
      v105 = 37;
      if ( a2 )
      {
        v46 = a2;
      }
      else
      {
        v46 = *(_QWORD *)(a1 + 416);
        if ( !v46 )
          goto LABEL_37;
      }
      OriginalAppId = AleGetOriginalAppId(v46, v40, v36, 1LL);
      if ( OriginalAppId )
      {
        v79 = *(_QWORD *)(OriginalAppId + 8);
        v78 = *(unsigned __int16 *)(OriginalAppId + 2);
        v106 = &v78;
        goto LABEL_38;
      }
LABEL_37:
      v106 = 0LL;
LABEL_38:
      v108 = v36;
      v107 = 44;
      v109 = 45;
      v110 = &v66;
      WfpMarshalIncomingValues(v43, &v85, 13LL, v111);
      v68[0] = v63;
      v70 = v111;
      v69 = 13;
      AlepSetConnectRedirectLayerMetadata(a1, a2, a7, v84);
      LOBYTE(v80[8]) = 1;
      v80[0] = AlepDuplicateConnectRequestInspectContext;
      v80[1] = AlepReleaseConnectRequestInspectContext;
      v48 = v81;
      v80[2] = AlepDuplicateConnectRedirectLayerData;
      v80[3] = AlepReleseConnectRedirectLayerData;
      v80[6] = AlepAllocateCloneConnectRedirectLayerData;
      v80[7] = AlepFreeCloneConnectRedirectLayerData;
      v80[4] = AleInspectConnectRequestComplete;
      v80[10] = v82;
      v80[5] = AlePostProcessClassify;
      do
      {
        v12 = KfdClassify(v63, v68, v84, v48, v80, v83);
        if ( v12 < 0 )
          goto LABEL_45;
        if ( LOBYTE(v80[11]) )
        {
          v12 = 259;
          goto LABEL_58;
        }
        v49 = (_OWORD *)v80[12];
        if ( v80[12] )
        {
          v48 = (_OWORD *)v80[12];
          v50 = v81;
          v32 = 2LL;
          do
          {
            *v50 = *v49;
            v50[1] = v49[1];
            v50[2] = v49[2];
            v50[3] = v49[3];
            v50[4] = v49[4];
            v50[5] = v49[5];
            v50[6] = v49[6];
            v50 += 8;
            v51 = v49[7];
            v49 += 8;
            *(v50 - 1) = v51;
            --v32;
          }
          while ( v32 );
          *v50 = *v49;
          v50[1] = v49[1];
          v50[2] = v49[2];
          v52 = *((_QWORD *)v49 + 6);
          v80[12] = 0LL;
          *((_QWORD *)v50 + 6) = v52;
          v53 = 1;
          BYTE1(v80[8]) = 1;
          v62 = 1;
          *((_DWORD *)v70 + 38) |= 4u;
        }
        else
        {
LABEL_45:
          v53 = v62;
          if ( v62 )
          {
            AlepCleanupModifiedConnectRedirectLayerData(v48);
            v53 = v62;
          }
          v48 = 0LL;
        }
        if ( v12 < 0 )
          goto LABEL_58;
      }
      while ( v48 );
      if ( v53 )
      {
        RedirectRecord = AlepCreateRedirectRecord(
                           a1,
                           a9,
                           &v81[8],
                           DWORD2(v81[16]),
                           *(_QWORD *)&v81[18],
                           *((_QWORD *)&v81[18] + 1),
                           *(_QWORD *)&v81[19],
                           v71);
        v12 = RedirectRecord;
        if ( RedirectRecord )
        {
          v13 = WfpReportSysErrorAsNtStatus(v55, (int)"AlepCreateRedirectRecord", RedirectRecord);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x2000u);
          if ( *(_WORD *)a9 == 2 )
          {
            v56 = v81[8];
            *(_OWORD *)a8 = v81[0];
            *a9 = v56;
          }
          else
          {
            v57 = *(_QWORD *)&v81[1];
            v58 = DWORD2(v81[1]);
            *(_OWORD *)a8 = v81[0];
            v59 = v81[8];
            *((_QWORD *)a8 + 2) = v57;
            v60 = *(_QWORD *)&v81[9];
            *((_DWORD *)a8 + 6) = v58;
            v61 = DWORD2(v81[9]);
            *a9 = v59;
            *((_QWORD *)a9 + 2) = v60;
            *((_DWORD *)a9 + 6) = v61;
          }
          *v72 = *(_QWORD *)&v81[16];
          *v73 = 1;
        }
      }
      goto LABEL_58;
    }
    v13 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 32LL), &v66);
    if ( !v13 )
    {
      v36 = v64;
      goto LABEL_20;
    }
  }
LABEL_58:
  WfpAleFreeMarshaledFqbnValue(&v66, v32);
  if ( v13 )
    v12 = v13;
  AlepCleanupModifiedConnectRedirectLayerData(v80[12]);
  FeReleaseCalloutContextList(v80[9]);
  return (unsigned int)v12;
}
