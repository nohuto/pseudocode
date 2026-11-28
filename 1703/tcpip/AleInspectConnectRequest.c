/*
 * XREFs of AleInspectConnectRequest @ 0x1C0076050
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C000A7E4 (UdpIoControlEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0042F10 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0139658 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpMarshalIncomingValues @ 0x1C00BF554 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     AleGetOriginalAppId @ 0x1C014259C (AleGetOriginalAppId.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C0143B88 (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C0143BE8 (AlepCreateRedirectRecord.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C01445BC (AlepSetConnectRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleInspectConnectRequest(
        unsigned int *SpinLock,
        KSPIN_LOCK a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int128 *a8,
        _DWORD *Src,
        _QWORD *a10,
        _BYTE *a11,
        __int64 a12)
{
  int v12; // esi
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
  unsigned int v32; // r15d
  bool v33; // zf
  KSPIN_LOCK v34; // rcx
  void *v35; // r8
  int v36; // eax
  KSPIN_LOCK v37; // rcx
  __int64 v38; // rax
  __int16 v39; // dx
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned __int16 v42; // r10
  char *v43; // rax
  __int64 v44; // rax
  KSPIN_LOCK v45; // rcx
  __int64 OriginalAppId; // rax
  _OWORD *v47; // r15
  _OWORD *v48; // rax
  _OWORD *v49; // rcx
  __int64 v50; // rdx
  __int128 v51; // xmm1
  __int64 v52; // rax
  char v53; // cl
  int RedirectRecord; // eax
  __int64 v55; // rcx
  KSPIN_LOCK v56; // rax
  KSPIN_LOCK v57; // rcx
  __int128 v58; // xmm1
  __int64 v59; // xmm1_8
  int v60; // eax
  __int128 v61; // xmm0
  __int64 v62; // xmm1_8
  int v63; // eax
  char v64; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v65; // [rsp+44h] [rbp-BCh]
  void *v66; // [rsp+48h] [rbp-B8h]
  int v68; // [rsp+58h] [rbp-A8h] BYREF
  void *v69; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v70[2]; // [rsp+68h] [rbp-98h] BYREF
  int v71; // [rsp+6Ch] [rbp-94h]
  _BYTE *v72; // [rsp+70h] [rbp-90h]
  __int64 v73; // [rsp+78h] [rbp-88h]
  _QWORD *v74; // [rsp+80h] [rbp-80h]
  _BYTE *v75; // [rsp+88h] [rbp-78h]
  int v76; // [rsp+90h] [rbp-70h] BYREF
  __int64 v77; // [rsp+98h] [rbp-68h]
  int v78; // [rsp+A0h] [rbp-60h] BYREF
  KSPIN_LOCK v79; // [rsp+A8h] [rbp-58h]
  int v80; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v81; // [rsp+B8h] [rbp-48h]
  _QWORD v82[14]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v83[20]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v84[20]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v85[48]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _BYTE v86[592]; // [rsp+3E0h] [rbp+2E0h] BYREF
  int v87; // [rsp+630h] [rbp+530h] BYREF
  int *v88; // [rsp+638h] [rbp+538h]
  int v89; // [rsp+640h] [rbp+540h]
  int *v90; // [rsp+648h] [rbp+548h]
  int v91; // [rsp+650h] [rbp+550h]
  __int64 v92; // [rsp+658h] [rbp+558h]
  int v93; // [rsp+660h] [rbp+560h]
  __int64 v94; // [rsp+668h] [rbp+568h]
  int v95; // [rsp+670h] [rbp+570h]
  __int64 v96; // [rsp+678h] [rbp+578h]
  int v97; // [rsp+680h] [rbp+580h]
  __int64 v98; // [rsp+688h] [rbp+588h]
  int v99; // [rsp+690h] [rbp+590h]
  char *v100; // [rsp+698h] [rbp+598h]
  int v101; // [rsp+6A0h] [rbp+5A0h]
  __int64 v102; // [rsp+6A8h] [rbp+5A8h]
  int v103; // [rsp+6B0h] [rbp+5B0h]
  __int64 v104; // [rsp+6B8h] [rbp+5B8h]
  int v105; // [rsp+6C0h] [rbp+5C0h]
  __int64 v106; // [rsp+6C8h] [rbp+5C8h]
  int v107; // [rsp+6D0h] [rbp+5D0h]
  int *v108; // [rsp+6D8h] [rbp+5D8h]
  int v109; // [rsp+6E0h] [rbp+5E0h]
  void *v110; // [rsp+6E8h] [rbp+5E8h]
  int v111; // [rsp+6F0h] [rbp+5F0h]
  int *v112; // [rsp+6F8h] [rbp+5F8h]
  int v113; // [rsp+700h] [rbp+600h]
  __int64 v114; // [rsp+708h] [rbp+608h]
  _BYTE v115[224]; // [rsp+710h] [rbp+610h] BYREF

  v12 = 0;
  v13 = 0LL;
  v68 = 0;
  v74 = a10;
  v75 = a11;
  v73 = a12;
  v69 = 0LL;
  v64 = 0;
  v17 = 66;
  if ( *(_WORD *)Src != 2 )
    v17 = 67;
  v65 = v17;
  if ( (unsigned int)KfdIsLayerEmpty(v17) )
    return 0LL;
  memset(v86, 0, sizeof(v86));
  memset(v84, 0, sizeof(v84));
  memset(v83, 0, sizeof(v83));
  memset(v82, 0, 0x68uLL);
  memset(v85, 0, 0x28uLL);
  v19 = *a8;
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v20 = *(_OWORD *)Src;
    v83[0] = *a8;
    v83[8] = v20;
    v84[11] = v20;
    v84[3] = v19;
  }
  else
  {
    v21 = *((_QWORD *)a8 + 2);
    v22 = *((_DWORD *)a8 + 6);
    v83[0] = *a8;
    v23 = *(_OWORD *)Src;
    DWORD2(v83[1]) = v22;
    v24 = Src[6];
    *(_QWORD *)&v83[1] = v21;
    v25 = *((_QWORD *)Src + 2);
    v83[8] = v23;
    v26 = *a8;
    DWORD2(v83[9]) = v24;
    v27 = *((_DWORD *)a8 + 6);
    *(_QWORD *)&v83[9] = v25;
    v28 = *((_QWORD *)a8 + 2);
    v84[3] = v26;
    v29 = *(_OWORD *)Src;
    DWORD2(v84[4]) = v27;
    v30 = Src[6];
    *(_QWORD *)&v84[4] = v28;
    v31 = *((_QWORD *)Src + 2);
    v84[11] = v29;
    *(_QWORD *)&v84[12] = v31;
    DWORD2(v84[12]) = v30;
  }
  if ( (SpinLock[8] & 0x200) != 0 || (v13 = InitializeEndpointContextFromParentContext((__int64)SpinLock)) == 0 )
  {
    *(_QWORD *)&v84[1] = a3;
    v32 = 0;
    *(_QWORD *)&v84[2] = a5;
    v33 = (SpinLock[8] & 0x10) == 0;
    *((_QWORD *)&v84[1] + 1) = a4;
    if ( !v33 )
      v32 = 16;
    v33 = (SpinLock[9] & 0x10000) == 0;
    *((_QWORD *)&v84[0] + 1) = SpinLock;
    if ( !v33 || a2 )
      v32 |= 0x200000u;
    v34 = *((_QWORD *)SpinLock + 61);
    v35 = &gAleNullSid;
    v77 = *(_QWORD *)(v34 + 16);
    v36 = *(unsigned __int16 *)(v34 + 10);
    v37 = *((_QWORD *)SpinLock + 62);
    v76 = v36;
    v79 = v37 + 104;
    v78 = *(_DWORD *)(v37 + 48);
    if ( *(_QWORD *)(v37 + 160) )
      v35 = *(void **)(v37 + 160);
    v38 = *(_QWORD *)(v37 + 96);
    v66 = v35;
    if ( !v38 )
    {
LABEL_20:
      v91 = 0;
      v39 = *(_WORD *)a8;
      v88 = &v76;
      v90 = &v78;
      v40 = (__int64)a8 + 8;
      v87 = 37;
      v89 = 38;
      if ( v39 != 23 )
        v40 = (__int64)a8 + 4;
      v92 = v40;
      v93 = 7;
      v94 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v41 = *(unsigned __int8 *)(a7 + 4);
        v95 = 5;
      }
      else
      {
        v41 = *((unsigned __int16 *)a8 + 1);
        v95 = 3;
      }
      v42 = *(_WORD *)Src;
      v96 = v41;
      v97 = 2;
      v98 = (unsigned __int8)a6;
      v43 = (char *)(Src + 2);
      v99 = 1;
      if ( v42 != 23 )
        v43 = (char *)(Src + 1);
      v100 = v43;
      v101 = 8;
      v102 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v44 = *(unsigned __int8 *)(a7 + 5);
        v103 = 6;
      }
      else
      {
        v44 = *((unsigned __int16 *)Src + 1);
        v103 = 4;
      }
      v104 = v44;
      v106 = v32;
      v105 = 35;
      v107 = 37;
      if ( a2 )
      {
        v45 = a2;
      }
      else
      {
        v45 = *((_QWORD *)SpinLock + 54);
        if ( !v45 )
          goto LABEL_37;
      }
      OriginalAppId = AleGetOriginalAppId(v45);
      if ( OriginalAppId )
      {
        v81 = *(_QWORD *)(OriginalAppId + 8);
        v80 = *(unsigned __int16 *)(OriginalAppId + 2);
        v108 = &v80;
        goto LABEL_38;
      }
LABEL_37:
      v108 = 0LL;
LABEL_38:
      v110 = v35;
      v112 = &v68;
      v114 = SpinLock[155];
      v109 = 44;
      v111 = 45;
      v113 = 47;
      WfpMarshalIncomingValues(v42, &v87, 14LL, v115);
      v70[0] = v65;
      v72 = v115;
      v71 = 14;
      AlepSetConnectRedirectLayerMetadata(SpinLock, a2, a7, v86);
      LOBYTE(v82[8]) = 1;
      v82[0] = AlepDuplicateConnectRequestInspectContext;
      v82[1] = AlepReleaseConnectRequestInspectContext;
      v47 = v83;
      v82[2] = AlepDuplicateConnectRedirectLayerData;
      v82[3] = AlepReleseConnectRedirectLayerData;
      v82[6] = AlepAllocateCloneConnectRedirectLayerData;
      v82[7] = AlepFreeCloneConnectRedirectLayerData;
      v82[4] = AleInspectConnectRequestComplete;
      v82[10] = v84;
      v82[5] = AlePostProcessClassify;
      do
      {
        v12 = KfdClassify(v65, v70, v86, v47, v82, v85);
        if ( v12 < 0 )
          goto LABEL_45;
        if ( LOBYTE(v82[11]) )
        {
          v12 = 259;
          goto LABEL_61;
        }
        v48 = (_OWORD *)v82[12];
        if ( v82[12] )
        {
          v47 = (_OWORD *)v82[12];
          v49 = v83;
          v50 = 2LL;
          do
          {
            *v49 = *v48;
            v49[1] = v48[1];
            v49[2] = v48[2];
            v49[3] = v48[3];
            v49[4] = v48[4];
            v49[5] = v48[5];
            v49[6] = v48[6];
            v49 += 8;
            v51 = v48[7];
            v48 += 8;
            *(v49 - 1) = v51;
            --v50;
          }
          while ( v50 );
          *v49 = *v48;
          v49[1] = v48[1];
          v49[2] = v48[2];
          v52 = *((_QWORD *)v48 + 6);
          v82[12] = 0LL;
          *((_QWORD *)v49 + 6) = v52;
          v53 = 1;
          BYTE1(v82[8]) = 1;
          v64 = 1;
          *((_DWORD *)v72 + 38) |= 4u;
        }
        else
        {
LABEL_45:
          v53 = v64;
          if ( v64 )
          {
            AlepCleanupModifiedConnectRedirectLayerData(v47);
            v53 = v64;
          }
          v47 = 0LL;
        }
        if ( v12 < 0 )
          goto LABEL_61;
      }
      while ( v47 );
      if ( v53 )
      {
        RedirectRecord = AlepCreateRedirectRecord(
                           (PKSPIN_LOCK)SpinLock,
                           Src,
                           &v83[8],
                           *(__int64 *)&v83[18],
                           *((__int64 *)&v83[18] + 1),
                           *(__int64 *)&v83[19],
                           v73);
        v12 = RedirectRecord;
        if ( RedirectRecord )
        {
          v13 = WfpReportSysErrorAsNtStatus(v55, (int)"AlepCreateRedirectRecord", RedirectRecord);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x2000u);
          v56 = *((_QWORD *)SpinLock + 69);
          if ( v56 )
          {
            v57 = *((_QWORD *)SpinLock + 54);
            if ( v57 )
            {
              *(_QWORD *)(v57 + 348) = *(_QWORD *)(v56 + 461);
              *(_QWORD *)(*((_QWORD *)SpinLock + 54) + 356LL) = *(_QWORD *)(*((_QWORD *)SpinLock + 69) + 469LL);
            }
          }
          if ( *(_WORD *)Src == 2 )
          {
            v58 = v83[8];
            *a8 = v83[0];
            *(_OWORD *)Src = v58;
          }
          else
          {
            v59 = *(_QWORD *)&v83[1];
            v60 = DWORD2(v83[1]);
            *a8 = v83[0];
            v61 = v83[8];
            *((_QWORD *)a8 + 2) = v59;
            v62 = *(_QWORD *)&v83[9];
            *((_DWORD *)a8 + 6) = v60;
            v63 = DWORD2(v83[9]);
            *(_OWORD *)Src = v61;
            *((_QWORD *)Src + 2) = v62;
            Src[6] = v63;
          }
          *v74 = *(_QWORD *)&v83[16];
          *v75 = 1;
        }
      }
      goto LABEL_61;
    }
    v13 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v38 + 8) + 32LL), &v68);
    if ( !v13 )
    {
      v35 = v66;
      goto LABEL_20;
    }
  }
LABEL_61:
  if ( v69 )
    WfpPoolFree(&v69);
  if ( v13 )
    v12 = v13;
  AlepCleanupModifiedConnectRedirectLayerData(v82[12]);
  FeReleaseCalloutContextList(v82[9]);
  return (unsigned int)v12;
}
