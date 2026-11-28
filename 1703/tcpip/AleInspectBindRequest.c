/*
 * XREFs of AleInspectBindRequest @ 0x1C0075F48
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C0009C5C (TcpIoControlEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C000A7E4 (UdpIoControlEndpoint.c)
 *     RawBindEndpointWorkQueueRoutine @ 0x1C00A3AA0 (RawBindEndpointWorkQueueRoutine.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C00AB200 (UdpBindEndpointWorkQueueRoutine.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C012A110 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpMarshalIncomingValues @ 0x1C00BF554 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x1C0143B60 (AlepCleanupModifiedBindRedirectLayerData.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C0144530 (AlepSetBindRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleInspectBindRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _BYTE *a6)
{
  __int64 v6; // rsi
  int v7; // edi
  char v8; // r13
  unsigned __int16 v10; // r12
  _OWORD *v13; // r15
  __int128 v14; // xmm0
  int v15; // eax
  void *v16; // r8
  __int64 v17; // rcx
  unsigned int v18; // edx
  bool v19; // zf
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int16 *v24; // rax
  __int64 v25; // rax
  int v26; // r8d
  __int64 v27; // rax
  __int64 v28; // xmm1_8
  int v29; // eax
  unsigned int v31; // [rsp+30h] [rbp-D0h]
  void *v33; // [rsp+38h] [rbp-C8h]
  int v34; // [rsp+40h] [rbp-C0h] BYREF
  void *v35; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v36[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v37; // [rsp+54h] [rbp-ACh]
  _BYTE *v38; // [rsp+58h] [rbp-A8h]
  _QWORD *v39; // [rsp+60h] [rbp-A0h]
  _BYTE *v40; // [rsp+68h] [rbp-98h]
  int v41; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+78h] [rbp-88h]
  int v43; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+88h] [rbp-78h]
  _QWORD v45[14]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v46[10]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v47[22]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v48[48]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v49[592]; // [rsp+280h] [rbp+180h] BYREF
  int v50; // [rsp+4D0h] [rbp+3D0h] BYREF
  int *v51; // [rsp+4D8h] [rbp+3D8h]
  int v52; // [rsp+4E0h] [rbp+3E0h]
  int *v53; // [rsp+4E8h] [rbp+3E8h]
  int v54; // [rsp+4F0h] [rbp+3F0h]
  unsigned __int16 *v55; // [rsp+4F8h] [rbp+3F8h]
  int v56; // [rsp+500h] [rbp+400h]
  __int64 v57; // [rsp+508h] [rbp+408h]
  int v58; // [rsp+510h] [rbp+410h]
  __int64 v59; // [rsp+518h] [rbp+418h]
  int v60; // [rsp+520h] [rbp+420h]
  __int64 v61; // [rsp+528h] [rbp+428h]
  int v62; // [rsp+530h] [rbp+430h]
  __int64 v63; // [rsp+538h] [rbp+438h]
  int v64; // [rsp+540h] [rbp+440h]
  void *v65; // [rsp+548h] [rbp+448h]
  int v66; // [rsp+550h] [rbp+450h]
  int *v67; // [rsp+558h] [rbp+458h]
  int v68; // [rsp+560h] [rbp+460h]
  __int64 v69; // [rsp+568h] [rbp+468h]
  _BYTE v70[160]; // [rsp+570h] [rbp+470h] BYREF

  v6 = 0LL;
  v34 = 0;
  v7 = 0;
  v39 = a5;
  v8 = 0;
  v40 = a6;
  v10 = 68;
  v35 = 0LL;
  if ( *a4 != 2 )
    v10 = 69;
  if ( (unsigned int)KfdIsLayerEmpty(v10) )
    return 0LL;
  memset(v49, 0, sizeof(v49));
  memset(v47, 0, sizeof(v47));
  memset(v46, 0, sizeof(v46));
  v13 = v46;
  memset(v45, 0, 0x68uLL);
  memset(v48, 0, 0x28uLL);
  v14 = *(_OWORD *)a4;
  if ( *a4 == 2 )
  {
    v46[0] = *(_OWORD *)a4;
  }
  else
  {
    v15 = *((_DWORD *)a4 + 6);
    *(_QWORD *)&v46[1] = *((_QWORD *)a4 + 2);
    v46[0] = v14;
    DWORD2(v46[1]) = v15;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v6 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v16 = &gAleNullSid;
    v17 = *(_QWORD *)(a1 + 488);
    v18 = 0;
    v47[2] = a2;
    v47[3] = a3;
    v19 = (*(_BYTE *)(a1 + 32) & 0x10) == 0;
    v47[1] = a1;
    if ( !v19 )
      v18 = 16;
    v42 = *(_QWORD *)(v17 + 16);
    v20 = *(unsigned __int16 *)(v17 + 10);
    v21 = *(_QWORD *)(a1 + 496);
    v41 = v20;
    v31 = v18;
    v44 = v21 + 104;
    v43 = *(_DWORD *)(v21 + 48);
    if ( *(_QWORD *)(v21 + 160) )
      v16 = *(void **)(v21 + 160);
    v22 = *(_QWORD *)(v21 + 96);
    v33 = v16;
    if ( !v22 )
    {
LABEL_17:
      v54 = 0;
      v23 = *a4;
      v51 = &v41;
      v53 = &v43;
      v24 = a4 + 4;
      v50 = 37;
      v52 = 38;
      if ( (_WORD)v23 != 23 )
        v24 = a4 + 2;
      v55 = v24;
      v59 = a4[1];
      v60 = 2;
      v61 = *(unsigned __int8 *)(a1 + 24);
      v63 = v18;
      v67 = &v34;
      v25 = *(unsigned int *)(a1 + 620);
      v65 = v16;
      v69 = v25;
      v56 = 7;
      v57 = 1LL;
      v58 = 3;
      v62 = 35;
      v64 = 44;
      v66 = 45;
      v68 = 47;
      WfpMarshalIncomingValues(v23, &v50, 10LL, v70);
      v36[0] = v10;
      v38 = v70;
      v37 = v26;
      AlepSetBindRedirectLayerMetadata(a1, v49);
      LOBYTE(v45[8]) = 1;
      v45[0] = AlepDuplicateBindRequestInspectContext;
      v45[1] = AlepReleaseBindRequestInspectContext;
      v45[2] = AlepDuplicateBindRedirectLayerData;
      v45[3] = AlepReleseBindRedirectLayerData;
      v45[6] = AlepAllocateCloneBindRedirectLayerData;
      v45[7] = AlepFreeCloneBindRedirectLayerData;
      v45[4] = AleInspectBindRequestComplete;
      v45[10] = v47;
      v45[5] = AlePostProcessClassify;
      do
      {
        v7 = KfdClassify(v10, v36, v49, v13, v45, v48);
        if ( v7 < 0 )
          goto LABEL_24;
        if ( LOBYTE(v45[11]) )
        {
          v7 = 259;
          goto LABEL_37;
        }
        if ( v45[12] )
        {
          v13 = (_OWORD *)v45[12];
          v8 = 1;
          v46[0] = *(_OWORD *)v45[12];
          v46[1] = *(_OWORD *)(v45[12] + 16LL);
          v46[2] = *(_OWORD *)(v45[12] + 32LL);
          v46[3] = *(_OWORD *)(v45[12] + 48LL);
          v46[4] = *(_OWORD *)(v45[12] + 64LL);
          v46[5] = *(_OWORD *)(v45[12] + 80LL);
          v46[6] = *(_OWORD *)(v45[12] + 96LL);
          v46[7] = *(_OWORD *)(v45[12] + 112LL);
          v46[8] = *(_OWORD *)(v45[12] + 128LL);
          v27 = *(_QWORD *)(v45[12] + 144LL);
          v45[12] = 0LL;
          *(_QWORD *)&v46[9] = v27;
          BYTE1(v45[8]) = 1;
          *((_DWORD *)v38 + 26) |= 4u;
        }
        else
        {
LABEL_24:
          if ( v8 )
            AlepCleanupModifiedBindRedirectLayerData(v13);
          v13 = 0LL;
        }
        if ( v7 < 0 )
          goto LABEL_37;
      }
      while ( v13 );
      if ( v8 )
      {
        if ( *a4 == 2 )
        {
          *(_OWORD *)a4 = v46[0];
        }
        else
        {
          v28 = *(_QWORD *)&v46[1];
          v29 = DWORD2(v46[1]);
          *(_OWORD *)a4 = v46[0];
          *((_QWORD *)a4 + 2) = v28;
          *((_DWORD *)a4 + 6) = v29;
        }
        if ( v39 )
          *v39 = *(_QWORD *)&v46[8];
        *v40 = 1;
      }
      goto LABEL_37;
    }
    v6 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 32LL), &v34);
    if ( !v6 )
    {
      v18 = v31;
      v16 = v33;
      goto LABEL_17;
    }
  }
LABEL_37:
  if ( v35 )
    WfpPoolFree(&v35);
  if ( v6 )
    v7 = v6;
  AlepCleanupModifiedBindRedirectLayerData(v45[12]);
  FeReleaseCalloutContextList(v45[9]);
  return (unsigned int)v7;
}
