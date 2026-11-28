/*
 * XREFs of AleInspectConnectRequest @ 0x1C0072830
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C007409C (UdpIoControlEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C008B410 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01411B0 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C0145F18 (WfpMarshalIncomingValues.c)
 *     AleGetOriginalAppId @ 0x1C014C364 (AleGetOriginalAppId.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C014D758 (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C014D7B8 (AlepCreateRedirectRecord.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C014E19C (AlepSetConnectRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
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
  int v12; // edi
  __int64 v14; // r12
  bool v16; // zf
  _OWORD *v18; // r13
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
  KSPIN_LOCK v33; // rcx
  void *v34; // r8
  int v35; // eax
  KSPIN_LOCK v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  unsigned __int16 v40; // r10
  __int64 v41; // rax
  __int64 v42; // rax
  KSPIN_LOCK v43; // rcx
  __int64 OriginalAppId; // rax
  _OWORD *v45; // rax
  _OWORD *v46; // rcx
  __int64 v47; // rdx
  __int128 v48; // xmm1
  __int64 v49; // rax
  char v50; // cl
  int RedirectRecord; // eax
  __int64 v52; // rcx
  KSPIN_LOCK v53; // rax
  KSPIN_LOCK v54; // rcx
  __int128 v55; // xmm1
  __int64 v56; // xmm1_8
  int v57; // eax
  __int128 v58; // xmm0
  __int64 v59; // xmm1_8
  int v60; // eax
  char v61; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v62; // [rsp+44h] [rbp-BCh]
  void *v63; // [rsp+48h] [rbp-B8h]
  int v65; // [rsp+58h] [rbp-A8h] BYREF
  void *v66; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v67[2]; // [rsp+68h] [rbp-98h] BYREF
  int v68; // [rsp+6Ch] [rbp-94h]
  _BYTE *v69; // [rsp+70h] [rbp-90h]
  __int64 v70; // [rsp+78h] [rbp-88h]
  __int64 v71; // [rsp+80h] [rbp-80h]
  _QWORD *v72; // [rsp+88h] [rbp-78h]
  _BYTE *v73; // [rsp+90h] [rbp-70h]
  int v74; // [rsp+98h] [rbp-68h] BYREF
  __int64 v75; // [rsp+A0h] [rbp-60h]
  int v76; // [rsp+A8h] [rbp-58h] BYREF
  KSPIN_LOCK v77; // [rsp+B0h] [rbp-50h]
  int v78; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v79; // [rsp+C0h] [rbp-40h]
  _QWORD v80[14]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v81[20]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v82[20]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v83[48]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _BYTE v84[592]; // [rsp+3F0h] [rbp+2F0h] BYREF
  int v85; // [rsp+640h] [rbp+540h] BYREF
  int *v86; // [rsp+648h] [rbp+548h]
  int v87; // [rsp+650h] [rbp+550h]
  int *v88; // [rsp+658h] [rbp+558h]
  int v89; // [rsp+660h] [rbp+560h]
  __int64 v90; // [rsp+668h] [rbp+568h]
  int v91; // [rsp+670h] [rbp+570h]
  __int64 v92; // [rsp+678h] [rbp+578h]
  int v93; // [rsp+680h] [rbp+580h]
  __int64 v94; // [rsp+688h] [rbp+588h]
  int v95; // [rsp+690h] [rbp+590h]
  __int64 v96; // [rsp+698h] [rbp+598h]
  int v97; // [rsp+6A0h] [rbp+5A0h]
  char *v98; // [rsp+6A8h] [rbp+5A8h]
  int v99; // [rsp+6B0h] [rbp+5B0h]
  __int64 v100; // [rsp+6B8h] [rbp+5B8h]
  int v101; // [rsp+6C0h] [rbp+5C0h]
  __int64 v102; // [rsp+6C8h] [rbp+5C8h]
  int v103; // [rsp+6D0h] [rbp+5D0h]
  __int64 v104; // [rsp+6D8h] [rbp+5D8h]
  int v105; // [rsp+6E0h] [rbp+5E0h]
  int *v106; // [rsp+6E8h] [rbp+5E8h]
  int v107; // [rsp+6F0h] [rbp+5F0h]
  void *v108; // [rsp+6F8h] [rbp+5F8h]
  int v109; // [rsp+700h] [rbp+600h]
  int *v110; // [rsp+708h] [rbp+608h]
  int v111; // [rsp+710h] [rbp+610h]
  __int64 v112; // [rsp+718h] [rbp+618h]
  _BYTE v113[224]; // [rsp+720h] [rbp+620h] BYREF

  v12 = 0;
  v65 = 0;
  v14 = 0LL;
  v72 = a10;
  v73 = a11;
  v71 = a12;
  v16 = *(_WORD *)Src == 2;
  v66 = 0LL;
  v61 = 0;
  v70 = a4;
  v62 = !v16 + 66;
  if ( (unsigned int)KfdIsLayerEmpty(v62) )
    return 0LL;
  memset(v84, 0, sizeof(v84));
  memset(v82, 0, sizeof(v82));
  memset(v81, 0, sizeof(v81));
  v18 = v81;
  memset(v80, 0, 0x68uLL);
  memset(v83, 0, 0x28uLL);
  v19 = *a8;
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v20 = *(_OWORD *)Src;
    v81[0] = *a8;
    v81[8] = v20;
    v82[11] = v20;
    v82[3] = v19;
  }
  else
  {
    v21 = *((_QWORD *)a8 + 2);
    v22 = *((_DWORD *)a8 + 6);
    v81[0] = *a8;
    v23 = *(_OWORD *)Src;
    DWORD2(v81[1]) = v22;
    v24 = Src[6];
    *(_QWORD *)&v81[1] = v21;
    v25 = *((_QWORD *)Src + 2);
    v81[8] = v23;
    v26 = *a8;
    DWORD2(v81[9]) = v24;
    v27 = *((_DWORD *)a8 + 6);
    *(_QWORD *)&v81[9] = v25;
    v28 = *((_QWORD *)a8 + 2);
    v82[3] = v26;
    v29 = *(_OWORD *)Src;
    DWORD2(v82[4]) = v27;
    v30 = Src[6];
    *(_QWORD *)&v82[4] = v28;
    v31 = *((_QWORD *)Src + 2);
    v82[11] = v29;
    *(_QWORD *)&v82[12] = v31;
    DWORD2(v82[12]) = v30;
  }
  if ( (SpinLock[8] & 0x200) != 0 || (v14 = InitializeEndpointContextFromParentContext(SpinLock)) == 0 )
  {
    *(_QWORD *)&v82[1] = a3;
    v32 = SpinLock[8] & 0x10;
    *((_QWORD *)&v82[1] + 1) = v70;
    v16 = (SpinLock[9] & 0x10000) == 0;
    *((_QWORD *)&v82[0] + 1) = SpinLock;
    *(_QWORD *)&v82[2] = a5;
    if ( !v16 || a2 )
      v32 |= 0x200000u;
    v33 = *((_QWORD *)SpinLock + 61);
    v34 = &gAleNullSid;
    v75 = *(_QWORD *)(v33 + 16);
    v35 = *(unsigned __int16 *)(v33 + 10);
    v36 = *((_QWORD *)SpinLock + 62);
    v74 = v35;
    v77 = v36 + 104;
    v76 = *(_DWORD *)(v36 + 48);
    if ( *(_QWORD *)(v36 + 160) )
      v34 = *(void **)(v36 + 160);
    v37 = *(_QWORD *)(v36 + 96);
    v63 = v34;
    if ( !v37 )
    {
LABEL_16:
      v89 = 0;
      v16 = *(_WORD *)a8 == 23;
      v86 = &v74;
      v88 = &v76;
      v38 = 4LL;
      v85 = 37;
      v87 = 38;
      if ( v16 )
        v38 = 8LL;
      v91 = 7;
      v92 = 1LL;
      v90 = (__int64)a8 + v38;
      if ( a6 == 1 || a6 == 58 )
      {
        v39 = *(unsigned __int8 *)(a7 + 4);
        v93 = 5;
      }
      else
      {
        v93 = 3;
        v39 = *((unsigned __int16 *)a8 + 1);
      }
      v40 = *(_WORD *)Src;
      v94 = v39;
      v97 = 1;
      v95 = 2;
      v96 = (unsigned __int8)a6;
      v41 = 1LL;
      if ( v40 == 23 )
        v41 = 2LL;
      v99 = 8;
      v100 = 1LL;
      v98 = (char *)&Src[v41];
      if ( a6 == 1 || a6 == 58 )
      {
        v42 = *(unsigned __int8 *)(a7 + 5);
        v101 = 6;
      }
      else
      {
        v101 = 4;
        v42 = *((unsigned __int16 *)Src + 1);
      }
      v102 = v42;
      v103 = 35;
      v104 = v32;
      v105 = 37;
      if ( a2 )
      {
        v43 = a2;
      }
      else
      {
        v43 = *((_QWORD *)SpinLock + 54);
        if ( !v43 )
          goto LABEL_33;
      }
      OriginalAppId = AleGetOriginalAppId(v43, 1LL, v34, 8LL);
      if ( OriginalAppId )
      {
        v79 = *(_QWORD *)(OriginalAppId + 8);
        v78 = *(unsigned __int16 *)(OriginalAppId + 2);
        v106 = &v78;
        goto LABEL_34;
      }
LABEL_33:
      v106 = 0LL;
LABEL_34:
      v108 = v34;
      v110 = &v65;
      v112 = SpinLock[155];
      v107 = 44;
      v109 = 45;
      v111 = 47;
      WfpMarshalIncomingValues(v40, &v85, 14LL, v113);
      v67[0] = v62;
      v69 = v113;
      v68 = 14;
      AlepSetConnectRedirectLayerMetadata(SpinLock, a2, a7, v84);
      LOBYTE(v80[8]) = 1;
      v80[0] = AlepDuplicateConnectRequestInspectContext;
      v80[1] = AlepReleaseConnectRequestInspectContext;
      v80[2] = AlepDuplicateConnectRedirectLayerData;
      v80[3] = AlepReleseConnectRedirectLayerData;
      v80[6] = AlepAllocateCloneConnectRedirectLayerData;
      v80[7] = AlepFreeCloneConnectRedirectLayerData;
      v80[4] = AleInspectConnectRequestComplete;
      v80[10] = v82;
      v80[5] = AlePostProcessClassify;
      do
      {
        v12 = KfdClassify(v62, v67, v84, v18, v80, v83);
        if ( v12 < 0 )
          goto LABEL_41;
        if ( LOBYTE(v80[11]) )
        {
          v12 = 259;
          goto LABEL_57;
        }
        v45 = (_OWORD *)v80[12];
        if ( v80[12] )
        {
          v18 = (_OWORD *)v80[12];
          v46 = v81;
          v47 = 2LL;
          do
          {
            *v46 = *v45;
            v46[1] = v45[1];
            v46[2] = v45[2];
            v46[3] = v45[3];
            v46[4] = v45[4];
            v46[5] = v45[5];
            v46[6] = v45[6];
            v46 += 8;
            v48 = v45[7];
            v45 += 8;
            *(v46 - 1) = v48;
            --v47;
          }
          while ( v47 );
          *v46 = *v45;
          v46[1] = v45[1];
          v46[2] = v45[2];
          v49 = *((_QWORD *)v45 + 6);
          v80[12] = 0LL;
          *((_QWORD *)v46 + 6) = v49;
          v50 = 1;
          BYTE1(v80[8]) = 1;
          v61 = 1;
          *((_DWORD *)v69 + 38) |= 4u;
        }
        else
        {
LABEL_41:
          v50 = v61;
          if ( v61 )
          {
            AlepCleanupModifiedConnectRedirectLayerData(v18);
            v50 = v61;
          }
          v18 = 0LL;
        }
        if ( v12 < 0 )
          goto LABEL_57;
      }
      while ( v18 );
      if ( v50 )
      {
        RedirectRecord = AlepCreateRedirectRecord(
                           (PKSPIN_LOCK)SpinLock,
                           Src,
                           &v81[8],
                           *(__int64 *)&v81[18],
                           *((__int64 *)&v81[18] + 1),
                           *(__int64 *)&v81[19],
                           v71);
        v12 = RedirectRecord;
        if ( RedirectRecord )
        {
          v14 = WfpReportSysErrorAsNtStatus(v52, (int)"AlepCreateRedirectRecord", RedirectRecord);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x2000u);
          v53 = *((_QWORD *)SpinLock + 69);
          if ( v53 )
          {
            v54 = *((_QWORD *)SpinLock + 54);
            if ( v54 )
            {
              *(_QWORD *)(v54 + 348) = *(_QWORD *)(v53 + 461);
              *(_QWORD *)(*((_QWORD *)SpinLock + 54) + 356LL) = *(_QWORD *)(*((_QWORD *)SpinLock + 69) + 469LL);
            }
          }
          if ( *(_WORD *)Src == 2 )
          {
            v55 = v81[8];
            *a8 = v81[0];
            *(_OWORD *)Src = v55;
          }
          else
          {
            v56 = *(_QWORD *)&v81[1];
            v57 = DWORD2(v81[1]);
            *a8 = v81[0];
            v58 = v81[8];
            *((_QWORD *)a8 + 2) = v56;
            v59 = *(_QWORD *)&v81[9];
            *((_DWORD *)a8 + 6) = v57;
            v60 = DWORD2(v81[9]);
            *(_OWORD *)Src = v58;
            *((_QWORD *)Src + 2) = v59;
            Src[6] = v60;
          }
          *v72 = *(_QWORD *)&v81[16];
          *v73 = 1;
        }
      }
      goto LABEL_57;
    }
    v14 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 32LL), &v65);
    if ( !v14 )
    {
      v34 = v63;
      goto LABEL_16;
    }
  }
LABEL_57:
  if ( v66 )
    WfpPoolFree(&v66);
  if ( v14 )
    v12 = v14;
  AlepCleanupModifiedConnectRedirectLayerData(v80[12]);
  FeReleaseCalloutContextList(v80[9]);
  return (unsigned int)v12;
}
