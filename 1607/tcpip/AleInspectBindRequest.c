/*
 * XREFs of AleInspectBindRequest @ 0x1C001AB28
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C00600D4 (TcpIoControlEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C00605F0 (UdpIoControlEndpoint.c)
 *     RawBindEndpointWorkQueueRoutine @ 0x1C0080DD0 (RawBindEndpointWorkQueueRoutine.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C0093C30 (UdpBindEndpointWorkQueueRoutine.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C012A4A0 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C008EF58 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpMarshalIncomingValues @ 0x1C00C3F4C (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     AlepCleanupModifiedBindRedirectLayerData @ 0x1C0144D78 (AlepCleanupModifiedBindRedirectLayerData.c)
 *     AlepSetBindRedirectLayerMetadata @ 0x1C01456E8 (AlepSetBindRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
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
  _OWORD *v13; // r14
  __int64 v14; // rdx
  __int128 v15; // xmm0
  int v16; // eax
  __int64 v17; // rdx
  void *v18; // r8
  __int64 v19; // rcx
  unsigned int v20; // edx
  bool v21; // zf
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int16 *v26; // rax
  int v27; // r8d
  __int64 v28; // rax
  __int64 v29; // xmm1_8
  int v30; // eax
  unsigned int v32; // [rsp+30h] [rbp-D0h]
  void *v34; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v35[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+44h] [rbp-BCh]
  _BYTE *v37; // [rsp+48h] [rbp-B8h]
  int v38; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+58h] [rbp-A8h]
  _QWORD *v40; // [rsp+60h] [rbp-A0h]
  _BYTE *v41; // [rsp+68h] [rbp-98h]
  int v42; // [rsp+70h] [rbp-90h] BYREF
  __int64 v43; // [rsp+78h] [rbp-88h]
  int v44; // [rsp+80h] [rbp-80h] BYREF
  __int64 v45; // [rsp+88h] [rbp-78h]
  _QWORD v46[14]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v47[10]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v48[22]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v49[48]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v50[592]; // [rsp+280h] [rbp+180h] BYREF
  int v51; // [rsp+4D0h] [rbp+3D0h] BYREF
  int *v52; // [rsp+4D8h] [rbp+3D8h]
  int v53; // [rsp+4E0h] [rbp+3E0h]
  int *v54; // [rsp+4E8h] [rbp+3E8h]
  int v55; // [rsp+4F0h] [rbp+3F0h]
  unsigned __int16 *v56; // [rsp+4F8h] [rbp+3F8h]
  int v57; // [rsp+500h] [rbp+400h]
  __int64 v58; // [rsp+508h] [rbp+408h]
  int v59; // [rsp+510h] [rbp+410h]
  __int64 v60; // [rsp+518h] [rbp+418h]
  int v61; // [rsp+520h] [rbp+420h]
  __int64 v62; // [rsp+528h] [rbp+428h]
  int v63; // [rsp+530h] [rbp+430h]
  __int64 v64; // [rsp+538h] [rbp+438h]
  int v65; // [rsp+540h] [rbp+440h]
  void *v66; // [rsp+548h] [rbp+448h]
  int v67; // [rsp+550h] [rbp+450h]
  int *v68; // [rsp+558h] [rbp+458h]
  _BYTE v69[144]; // [rsp+560h] [rbp+460h] BYREF

  v6 = 0LL;
  v38 = 0;
  v7 = 0;
  v40 = a5;
  v8 = 0;
  v41 = a6;
  v10 = 68;
  v39 = 0LL;
  if ( *a4 != 2 )
    v10 = 69;
  if ( (unsigned int)KfdIsLayerEmpty(v10) )
    return 0LL;
  memset(v50, 0, sizeof(v50));
  memset(v48, 0, sizeof(v48));
  memset(v47, 0, sizeof(v47));
  v13 = v47;
  memset(v46, 0, 0x68uLL);
  memset(v49, 0, 0x28uLL);
  v15 = *(_OWORD *)a4;
  if ( *a4 == 2 )
  {
    v47[0] = *(_OWORD *)a4;
  }
  else
  {
    v16 = *((_DWORD *)a4 + 6);
    *(_QWORD *)&v47[1] = *((_QWORD *)a4 + 2);
    v47[0] = v15;
    DWORD2(v47[1]) = v16;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v6 = InitializeEndpointContextFromParentContext(a1, v14)) == 0 )
  {
    v18 = &gAleNullSid;
    v19 = *(_QWORD *)(a1 + 440);
    v20 = 0;
    v48[2] = a2;
    v48[3] = a3;
    v21 = (*(_BYTE *)(a1 + 32) & 0x10) == 0;
    v48[1] = a1;
    if ( !v21 )
      v20 = 16;
    v43 = *(_QWORD *)(v19 + 16);
    v22 = *(unsigned __int16 *)(v19 + 10);
    v23 = *(_QWORD *)(a1 + 448);
    v42 = v22;
    v32 = v20;
    v45 = v23 + 104;
    v44 = *(_DWORD *)(v23 + 48);
    if ( *(_QWORD *)(v23 + 160) )
      v18 = *(void **)(v23 + 160);
    v24 = *(_QWORD *)(v23 + 96);
    v34 = v18;
    if ( !v24 )
    {
LABEL_17:
      v55 = 0;
      v25 = *a4;
      v52 = &v42;
      v54 = &v44;
      v26 = a4 + 4;
      v51 = 37;
      v53 = 38;
      if ( (_WORD)v25 != 23 )
        v26 = a4 + 2;
      v56 = v26;
      v60 = a4[1];
      v61 = 2;
      v62 = *(unsigned __int8 *)(a1 + 24);
      v64 = v20;
      v66 = v18;
      v68 = &v38;
      v57 = 7;
      v58 = 1LL;
      v59 = 3;
      v63 = 35;
      v65 = 44;
      v67 = 45;
      WfpMarshalIncomingValues(v25, &v51, 9LL, v69);
      v35[0] = v10;
      v37 = v69;
      v36 = v27;
      AlepSetBindRedirectLayerMetadata(a1, v50);
      LOBYTE(v46[8]) = 1;
      v46[0] = AlepDuplicateBindRequestInspectContext;
      v46[1] = AlepReleaseBindRequestInspectContext;
      v46[2] = AlepDuplicateBindRedirectLayerData;
      v46[3] = AlepReleseBindRedirectLayerData;
      v46[6] = AlepAllocateCloneBindRedirectLayerData;
      v46[7] = AlepFreeCloneBindRedirectLayerData;
      v46[4] = AleInspectBindRequestComplete;
      v46[10] = v48;
      v46[5] = AlePostProcessClassify;
      do
      {
        v7 = KfdClassify(v10, v35, v50, v13, v46, v49);
        if ( v7 < 0 )
          goto LABEL_24;
        if ( LOBYTE(v46[11]) )
        {
          v7 = 259;
          goto LABEL_37;
        }
        if ( v46[12] )
        {
          v13 = (_OWORD *)v46[12];
          v8 = 1;
          v47[0] = *(_OWORD *)v46[12];
          v47[1] = *(_OWORD *)(v46[12] + 16LL);
          v47[2] = *(_OWORD *)(v46[12] + 32LL);
          v47[3] = *(_OWORD *)(v46[12] + 48LL);
          v47[4] = *(_OWORD *)(v46[12] + 64LL);
          v47[5] = *(_OWORD *)(v46[12] + 80LL);
          v47[6] = *(_OWORD *)(v46[12] + 96LL);
          v47[7] = *(_OWORD *)(v46[12] + 112LL);
          v47[8] = *(_OWORD *)(v46[12] + 128LL);
          v28 = *(_QWORD *)(v46[12] + 144LL);
          v46[12] = 0LL;
          *(_QWORD *)&v47[9] = v28;
          BYTE1(v46[8]) = 1;
          *((_DWORD *)v37 + 26) |= 4u;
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
          *(_OWORD *)a4 = v47[0];
        }
        else
        {
          v29 = *(_QWORD *)&v47[1];
          v30 = DWORD2(v47[1]);
          *(_OWORD *)a4 = v47[0];
          *((_QWORD *)a4 + 2) = v29;
          *((_DWORD *)a4 + 6) = v30;
        }
        if ( v40 )
          *v40 = *(_QWORD *)&v47[8];
        *v41 = 1;
      }
      goto LABEL_37;
    }
    v6 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 32LL), &v38);
    if ( !v6 )
    {
      v20 = v32;
      v18 = v34;
      goto LABEL_17;
    }
  }
LABEL_37:
  WfpAleFreeMarshaledFqbnValue(&v38, v17);
  if ( v6 )
    v7 = v6;
  AlepCleanupModifiedBindRedirectLayerData(v46[12]);
  FeReleaseCalloutContextList(v46[9]);
  return (unsigned int)v7;
}
