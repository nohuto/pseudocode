/*
 * XREFs of AleNotifyEndpointDeactivate @ 0x1C0037578
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C002B7FC (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     UdpCloseEndpoint @ 0x1C003A570 (UdpCloseEndpoint.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     RawCloseEndpoint @ 0x1C008FDA4 (RawCloseEndpoint.c)
 *     TcpRemoveTcb @ 0x1C00A9970 (TcpRemoveTcb.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C0145F18 (WfpMarshalIncomingValues.c)
 *     AlepSetEndpointClosureLayerMetadata @ 0x1C014E2BC (AlepSetEndpointClosureLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleNotifyEndpointDeactivate(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r14
  int v4; // edi
  __int64 v8; // rsi
  unsigned __int16 v9; // r15
  __int64 v11; // rdx
  int v12; // r12d
  int v13; // r12d
  void *v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int16 v19; // ax
  __int64 v20; // rcx
  int v21; // r8d
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  void *v23; // [rsp+38h] [rbp-C8h] BYREF
  _WORD v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh]
  _BYTE *v26; // [rsp+48h] [rbp-B8h]
  int v27; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h]
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h]
  _QWORD v31[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v32[14]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v33[48]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v34[592]; // [rsp+130h] [rbp+30h] BYREF
  int v35; // [rsp+380h] [rbp+280h] BYREF
  int *v36; // [rsp+388h] [rbp+288h]
  int v37; // [rsp+390h] [rbp+290h]
  int *v38; // [rsp+398h] [rbp+298h]
  int v39; // [rsp+3A0h] [rbp+2A0h]
  __int64 v40; // [rsp+3A8h] [rbp+2A8h]
  int v41; // [rsp+3B0h] [rbp+2B0h]
  __int64 v42; // [rsp+3B8h] [rbp+2B8h]
  int v43; // [rsp+3C0h] [rbp+2C0h]
  __int64 v44; // [rsp+3C8h] [rbp+2C8h]
  int v45; // [rsp+3D0h] [rbp+2D0h]
  __int64 v46; // [rsp+3D8h] [rbp+2D8h]
  int v47; // [rsp+3E0h] [rbp+2E0h]
  __int64 v48; // [rsp+3E8h] [rbp+2E8h]
  int v49; // [rsp+3F0h] [rbp+2F0h]
  __int64 v50; // [rsp+3F8h] [rbp+2F8h]
  int v51; // [rsp+400h] [rbp+300h]
  __int64 v52; // [rsp+408h] [rbp+308h]
  int v53; // [rsp+410h] [rbp+310h]
  __int64 v54; // [rsp+418h] [rbp+318h]
  int v55; // [rsp+420h] [rbp+320h]
  void *v56; // [rsp+428h] [rbp+328h]
  int v57; // [rsp+430h] [rbp+330h]
  int *v58; // [rsp+438h] [rbp+338h]
  int v59; // [rsp+440h] [rbp+340h]
  __int64 v60; // [rsp+448h] [rbp+348h]
  _BYTE v61[208]; // [rsp+450h] [rbp+350h] BYREF

  v3 = 0LL;
  v4 = 0;
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 || (*(_DWORD *)(a1 + 36) & 0x10) != 0 )
    v8 = *(_QWORD *)(a1 + 480);
  else
    v8 = 0LL;
  v22 = 0;
  v23 = 0LL;
  v9 = (*(_WORD *)(a1 + 40) != 2) + 64;
  if ( (unsigned int)KfdIsLayerEmpty(v9) || !*(_QWORD *)(a1 + 544) )
    return 0LL;
  memset(v34, 0, sizeof(v34));
  memset(v31, 0, sizeof(v31));
  memset(v32, 0, 0x68uLL);
  memset(v33, 0, 0x28uLL);
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v3 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 488);
    v31[2] = a2;
    v12 = *(_DWORD *)(a1 + 32);
    LODWORD(v31[3]) = a3;
    v13 = v12 & 0x10;
    v31[1] = a1;
    v14 = &gAleNullSid;
    v28 = *(_QWORD *)(v11 + 16);
    v27 = *(unsigned __int16 *)(v11 + 10);
    v15 = *(_QWORD *)(a1 + 496);
    v30 = v15 + 104;
    v29 = *(_DWORD *)(v15 + 48);
    if ( *(_QWORD *)(v15 + 160) )
      v14 = *(void **)(v15 + 160);
    v16 = *(_QWORD *)(v15 + 96);
    if ( !v16 || (v3 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 32LL), &v22)) == 0 )
    {
      v35 = 37;
      v36 = &v27;
      v38 = &v29;
      v37 = 38;
      v39 = 0;
      if ( v8 )
        v40 = **(_QWORD **)(v8 + 16);
      else
        v40 = 0LL;
      v41 = 7;
      if ( v8 )
        v42 = *(int *)(v8 + 24);
      else
        v42 = 0LL;
      v17 = *(int *)(a1 + 24);
      v18 = *(unsigned __int16 *)(a1 + 42);
      v43 = 3;
      v44 = v18;
      v45 = 2;
      v46 = v17;
      v47 = 1;
      if ( (_DWORD)v17 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 || (v48 = *(_QWORD *)(a1 + 16)) == 0 )
        v48 = 0LL;
      v49 = 4;
      if ( (_DWORD)v17 == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 && (v19 = *(_WORD *)(a1 + 44)) != 0 )
        v50 = v19;
      else
        v50 = 0LL;
      v51 = 18;
      if ( v8 )
        v52 = *(_QWORD *)(v8 + 8) + 16LL;
      else
        v52 = 0LL;
      v20 = *(unsigned __int16 *)(a1 + 40);
      v53 = 35;
      v55 = 44;
      v56 = v14;
      v57 = 45;
      v54 = v13 != 0 ? 0x10 : 0;
      v59 = 47;
      v58 = &v22;
      v60 = *(unsigned int *)(a1 + 620);
      WfpMarshalIncomingValues(v20, &v35, 13LL, v61);
      v24[0] = v9;
      v26 = v61;
      v25 = v21;
      AlepSetEndpointClosureLayerMetadata(a1, v34);
      LOBYTE(v32[8]) = 1;
      v32[0] = AleDuplicateDeactivateNotifyContext;
      v32[4] = AleNotifyEndpointDeactivateComplete;
      v32[10] = v31;
      v4 = KfdClassify(v9, v24, v34, 0LL, v32, v33);
      if ( v4 >= 0 && LOBYTE(v32[11]) )
        v4 = 259;
    }
  }
  if ( v23 )
    WfpPoolFree(&v23);
  if ( v3 )
    return (unsigned int)v3;
  return (unsigned int)v4;
}
