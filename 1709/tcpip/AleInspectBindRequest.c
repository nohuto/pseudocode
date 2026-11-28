/*
 * XREFs of AleInspectBindRequest @ 0x1C0075824
 * Callers:
 *     InetInspectBindEndpointRequest @ 0x1C0064BA4 (InetInspectBindEndpointRequest.c)
 *     TcpIoControlEndpoint @ 0x1C0073484 (TcpIoControlEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C007409C (UdpIoControlEndpoint.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C0145F18 (WfpMarshalIncomingValues.c)
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x1C014D730 (AlepCleanupModifiedBindRedirectLayerData.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C014E110 (AlepSetBindRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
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
  int v8; // edi
  char v9; // r13
  unsigned __int16 v11; // r12
  _OWORD *v13; // r15
  __int128 v14; // xmm0
  int v15; // eax
  __int64 v16; // rdx
  int v17; // r8d
  int v18; // r8d
  int v19; // eax
  void *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // r8d
  __int64 v26; // rax
  __int64 v27; // xmm1_8
  int v28; // eax
  int v30; // [rsp+30h] [rbp-D0h]
  void *v32; // [rsp+38h] [rbp-C8h]
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  void *v34; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v35[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+54h] [rbp-ACh]
  _BYTE *v37; // [rsp+58h] [rbp-A8h]
  _QWORD *v38; // [rsp+60h] [rbp-A0h]
  _BYTE *v39; // [rsp+68h] [rbp-98h]
  int v40; // [rsp+70h] [rbp-90h] BYREF
  __int64 v41; // [rsp+78h] [rbp-88h]
  int v42; // [rsp+80h] [rbp-80h] BYREF
  __int64 v43; // [rsp+88h] [rbp-78h]
  _QWORD v44[14]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v45[10]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v46[22]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v47[48]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v48[592]; // [rsp+280h] [rbp+180h] BYREF
  int v49; // [rsp+4D0h] [rbp+3D0h] BYREF
  int *v50; // [rsp+4D8h] [rbp+3D8h]
  int v51; // [rsp+4E0h] [rbp+3E0h]
  int *v52; // [rsp+4E8h] [rbp+3E8h]
  int v53; // [rsp+4F0h] [rbp+3F0h]
  unsigned __int16 *v54; // [rsp+4F8h] [rbp+3F8h]
  int v55; // [rsp+500h] [rbp+400h]
  __int64 v56; // [rsp+508h] [rbp+408h]
  int v57; // [rsp+510h] [rbp+410h]
  __int64 v58; // [rsp+518h] [rbp+418h]
  int v59; // [rsp+520h] [rbp+420h]
  __int64 v60; // [rsp+528h] [rbp+428h]
  int v61; // [rsp+530h] [rbp+430h]
  __int64 v62; // [rsp+538h] [rbp+438h]
  int v63; // [rsp+540h] [rbp+440h]
  void *v64; // [rsp+548h] [rbp+448h]
  int v65; // [rsp+550h] [rbp+450h]
  int *v66; // [rsp+558h] [rbp+458h]
  int v67; // [rsp+560h] [rbp+460h]
  __int64 v68; // [rsp+568h] [rbp+468h]
  _BYTE v69[160]; // [rsp+570h] [rbp+470h] BYREF

  v6 = 0LL;
  v33 = 0;
  v38 = a5;
  v8 = 0;
  v39 = a6;
  v9 = 0;
  v34 = 0LL;
  v11 = (*a4 != 2) + 68;
  if ( (unsigned int)KfdIsLayerEmpty(v11) )
    return 0LL;
  memset(v48, 0, sizeof(v48));
  memset(v46, 0, sizeof(v46));
  memset(v45, 0, sizeof(v45));
  v13 = v45;
  memset(v44, 0, 0x68uLL);
  memset(v47, 0, 0x28uLL);
  v14 = *(_OWORD *)a4;
  if ( *a4 == 2 )
  {
    v45[0] = *(_OWORD *)a4;
  }
  else
  {
    v15 = *((_DWORD *)a4 + 6);
    *(_QWORD *)&v45[1] = *((_QWORD *)a4 + 2);
    v45[0] = v14;
    DWORD2(v45[1]) = v15;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v6 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v16 = *(_QWORD *)(a1 + 488);
    v17 = *(_DWORD *)(a1 + 32);
    v46[2] = a2;
    v18 = v17 & 0x10;
    v46[3] = a3;
    v46[1] = a1;
    v41 = *(_QWORD *)(v16 + 16);
    v19 = *(unsigned __int16 *)(v16 + 10);
    v20 = &gAleNullSid;
    v21 = *(_QWORD *)(a1 + 496);
    v40 = v19;
    v30 = v18;
    v43 = v21 + 104;
    v42 = *(_DWORD *)(v21 + 48);
    if ( *(_QWORD *)(v21 + 160) )
      v20 = *(void **)(v21 + 160);
    v22 = *(_QWORD *)(v21 + 96);
    v32 = v20;
    if ( !v22 )
    {
LABEL_13:
      v53 = 0;
      v23 = *a4;
      v50 = &v40;
      v49 = 37;
      v52 = &v42;
      v24 = 2LL;
      v51 = 38;
      v55 = 7;
      v56 = 1LL;
      v57 = 3;
      if ( (_WORD)v23 == 23 )
        v24 = 4LL;
      v54 = &a4[v24];
      v58 = a4[1];
      v59 = 2;
      v60 = *(unsigned __int8 *)(a1 + 24);
      v64 = v20;
      v62 = v18 != 0 ? 0x10 : 0;
      v61 = 35;
      v66 = &v33;
      v68 = *(unsigned int *)(a1 + 620);
      v63 = 44;
      v65 = 45;
      v67 = 47;
      WfpMarshalIncomingValues(v23, &v49, 10LL, v69);
      v35[0] = v11;
      v37 = v69;
      v36 = v25;
      AlepSetBindRedirectLayerMetadata(a1, v48);
      LOBYTE(v44[8]) = 1;
      v44[0] = AlepDuplicateBindRequestInspectContext;
      v44[1] = AlepReleaseBindRequestInspectContext;
      v44[2] = AlepDuplicateBindRedirectLayerData;
      v44[3] = AlepReleseBindRedirectLayerData;
      v44[6] = AlepAllocateCloneBindRedirectLayerData;
      v44[7] = AlepFreeCloneBindRedirectLayerData;
      v44[4] = AleInspectBindRequestComplete;
      v44[10] = v46;
      v44[5] = AlePostProcessClassify;
      do
      {
        v8 = KfdClassify(v11, v35, v48, v13, v44, v47);
        if ( v8 < 0 )
          goto LABEL_20;
        if ( LOBYTE(v44[11]) )
        {
          v8 = 259;
          goto LABEL_33;
        }
        if ( v44[12] )
        {
          v13 = (_OWORD *)v44[12];
          v9 = 1;
          v45[0] = *(_OWORD *)v44[12];
          v45[1] = *(_OWORD *)(v44[12] + 16LL);
          v45[2] = *(_OWORD *)(v44[12] + 32LL);
          v45[3] = *(_OWORD *)(v44[12] + 48LL);
          v45[4] = *(_OWORD *)(v44[12] + 64LL);
          v45[5] = *(_OWORD *)(v44[12] + 80LL);
          v45[6] = *(_OWORD *)(v44[12] + 96LL);
          v45[7] = *(_OWORD *)(v44[12] + 112LL);
          v45[8] = *(_OWORD *)(v44[12] + 128LL);
          v26 = *(_QWORD *)(v44[12] + 144LL);
          v44[12] = 0LL;
          *(_QWORD *)&v45[9] = v26;
          BYTE1(v44[8]) = 1;
          *((_DWORD *)v37 + 26) |= 4u;
        }
        else
        {
LABEL_20:
          if ( v9 )
            AlepCleanupModifiedBindRedirectLayerData(v13);
          v13 = 0LL;
        }
        if ( v8 < 0 )
          goto LABEL_33;
      }
      while ( v13 );
      if ( v9 )
      {
        if ( *a4 == 2 )
        {
          *(_OWORD *)a4 = v45[0];
        }
        else
        {
          v27 = *(_QWORD *)&v45[1];
          v28 = DWORD2(v45[1]);
          *(_OWORD *)a4 = v45[0];
          *((_QWORD *)a4 + 2) = v27;
          *((_DWORD *)a4 + 6) = v28;
        }
        if ( v38 )
          *v38 = *(_QWORD *)&v45[8];
        *v39 = 1;
      }
      goto LABEL_33;
    }
    v6 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 32LL), &v33);
    if ( !v6 )
    {
      v18 = v30;
      v20 = v32;
      goto LABEL_13;
    }
  }
LABEL_33:
  if ( v34 )
    WfpPoolFree(&v34);
  if ( v6 )
    v8 = v6;
  AlepCleanupModifiedBindRedirectLayerData(v44[12]);
  FeReleaseCalloutContextList(v44[9]);
  return (unsigned int)v8;
}
