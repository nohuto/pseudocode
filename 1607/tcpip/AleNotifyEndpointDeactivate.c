/*
 * XREFs of AleNotifyEndpointDeactivate @ 0x1C000CA7C
 * Callers:
 *     UdpCloseEndpoint @ 0x1C0009968 (UdpCloseEndpoint.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0019DC4 (TcpCreateTimeWaitTcb.c)
 *     RawCloseEndpoint @ 0x1C0081274 (RawCloseEndpoint.c)
 *     TcpRemoveTcb @ 0x1C00C09B4 (TcpRemoveTcb.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C008EF58 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpMarshalIncomingValues @ 0x1C00C3F4C (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     AlepSetEndpointClosureLayerMetadata @ 0x1C0145888 (AlepSetEndpointClosureLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleNotifyEndpointDeactivate(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // r14
  int v7; // edi
  __int64 v8; // rsi
  unsigned __int16 v9; // r15
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  bool v15; // zf
  unsigned int v16; // r12d
  void *v17; // r13
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned __int16 v24; // ax
  __int64 v25; // rcx
  int v26; // r8d
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v29[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh]
  _BYTE *v31; // [rsp+48h] [rbp-B8h]
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h]
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h]
  _QWORD v36[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v37[14]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v38[48]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v39[592]; // [rsp+130h] [rbp+30h] BYREF
  int v40; // [rsp+380h] [rbp+280h] BYREF
  int *v41; // [rsp+388h] [rbp+288h]
  int v42; // [rsp+390h] [rbp+290h]
  int *v43; // [rsp+398h] [rbp+298h]
  int v44; // [rsp+3A0h] [rbp+2A0h]
  __int64 v45; // [rsp+3A8h] [rbp+2A8h]
  int v46; // [rsp+3B0h] [rbp+2B0h]
  __int64 v47; // [rsp+3B8h] [rbp+2B8h]
  int v48; // [rsp+3C0h] [rbp+2C0h]
  __int64 v49; // [rsp+3C8h] [rbp+2C8h]
  int v50; // [rsp+3D0h] [rbp+2D0h]
  __int64 v51; // [rsp+3D8h] [rbp+2D8h]
  int v52; // [rsp+3E0h] [rbp+2E0h]
  __int64 v53; // [rsp+3E8h] [rbp+2E8h]
  int v54; // [rsp+3F0h] [rbp+2F0h]
  __int64 v55; // [rsp+3F8h] [rbp+2F8h]
  int v56; // [rsp+400h] [rbp+300h]
  __int64 v57; // [rsp+408h] [rbp+308h]
  int v58; // [rsp+410h] [rbp+310h]
  __int64 v59; // [rsp+418h] [rbp+318h]
  int v60; // [rsp+420h] [rbp+320h]
  void *v61; // [rsp+428h] [rbp+328h]
  int v62; // [rsp+430h] [rbp+330h]
  int *v63; // [rsp+438h] [rbp+338h]
  _BYTE v64[192]; // [rsp+440h] [rbp+340h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 || (v8 = 0LL, (*(_DWORD *)(a1 + 36) & 0x10) != 0) )
    v8 = *(_QWORD *)(a1 + 432);
  v27 = 0;
  v28 = 0LL;
  v9 = 64;
  if ( *(_WORD *)(a1 + 40) != 2 )
    v9 = 65;
  if ( (unsigned int)KfdIsLayerEmpty(v9) || !*(_QWORD *)(a1 + 496) )
    return 0LL;
  memset(v39, 0, sizeof(v39));
  memset(v36, 0, sizeof(v36));
  memset(v37, 0, 0x68uLL);
  memset(v38, 0, 0x28uLL);
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0
    || (v12 = InitializeEndpointContextFromParentContext(a1, v11), v13 = 0LL, (v6 = v12) == 0) )
  {
    v14 = *(_QWORD *)(a1 + 440);
    v15 = (*(_BYTE *)(a1 + 32) & 0x10) == 0;
    v36[2] = a2;
    v16 = 0;
    LODWORD(v36[3]) = a3;
    if ( !v15 )
      v16 = 16;
    v36[1] = a1;
    v17 = &gAleNullSid;
    v33 = *(_QWORD *)(v14 + 16);
    v18 = *(unsigned __int16 *)(v14 + 10);
    v19 = *(_QWORD *)(a1 + 448);
    v32 = v18;
    v35 = v19 + 104;
    v34 = *(_DWORD *)(v19 + 48);
    if ( *(_QWORD *)(v19 + 160) )
      v17 = *(void **)(v19 + 160);
    v20 = *(_QWORD *)(v19 + 96);
    if ( !v20
      || (v21 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 32LL), &v27), v13 = 0LL, (v6 = v21) == 0) )
    {
      v40 = 37;
      v41 = &v32;
      v43 = &v34;
      v42 = 38;
      v44 = 0;
      if ( v8 )
        v45 = **(_QWORD **)(v8 + 16);
      else
        v45 = 0LL;
      v46 = 7;
      if ( v8 )
        v47 = *(int *)(v8 + 24);
      else
        v47 = 0LL;
      v22 = *(int *)(a1 + 24);
      v23 = *(unsigned __int16 *)(a1 + 42);
      v48 = 3;
      v49 = v23;
      v50 = 2;
      v51 = v22;
      v52 = 1;
      if ( (_DWORD)v22 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 || (v53 = *(_QWORD *)(a1 + 16)) == 0 )
        v53 = 0LL;
      v54 = 4;
      if ( (_DWORD)v22 == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 && (v24 = *(_WORD *)(a1 + 44)) != 0 )
        v55 = v24;
      else
        v55 = 0LL;
      v56 = 18;
      if ( v8 )
        v57 = *(_QWORD *)(v8 + 8) + 16LL;
      else
        v57 = 0LL;
      v25 = *(unsigned __int16 *)(a1 + 40);
      v59 = v16;
      v58 = 35;
      v63 = &v27;
      v60 = 44;
      v61 = v17;
      v62 = 45;
      WfpMarshalIncomingValues(v25, &v40, 12LL, v64);
      v29[0] = v9;
      v31 = v64;
      v30 = v26;
      AlepSetEndpointClosureLayerMetadata(a1, v39);
      LOBYTE(v37[8]) = 1;
      v37[0] = AleDuplicateDeactivateNotifyContext;
      v37[4] = AleNotifyEndpointDeactivateComplete;
      v37[10] = v36;
      v7 = KfdClassify(v9, v29, v39, 0LL, v37, v38, v27, v28);
      if ( v7 >= 0 && LOBYTE(v37[11]) )
        v7 = 259;
    }
  }
  WfpAleFreeMarshaledFqbnValue(&v27, v13);
  if ( v6 )
    return (unsigned int)v6;
  return (unsigned int)v7;
}
