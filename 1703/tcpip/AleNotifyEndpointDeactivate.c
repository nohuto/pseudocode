/*
 * XREFs of AleNotifyEndpointDeactivate @ 0x1C006862C
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C000223C (TcpCreateTimeWaitTcb.c)
 *     UdpCloseEndpoint @ 0x1C003BA3C (UdpCloseEndpoint.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     RawCloseEndpoint @ 0x1C007E68C (RawCloseEndpoint.c)
 *     TcpRemoveTcb @ 0x1C00BC86C (TcpRemoveTcb.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpMarshalIncomingValues @ 0x1C00BF554 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     AlepSetEndpointClosureLayerMetadata @ 0x1C01446DC (AlepSetEndpointClosureLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleNotifyEndpointDeactivate(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r14
  int v4; // edi
  __int64 v8; // rsi
  unsigned __int16 v9; // r15
  __int64 v11; // rcx
  bool v12; // zf
  unsigned int v13; // r12d
  void *v14; // r13
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned __int16 v20; // ax
  __int64 v21; // rcx
  int v22; // r8d
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  void *v24; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v25[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+44h] [rbp-BCh]
  _BYTE *v27; // [rsp+48h] [rbp-B8h]
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h]
  int v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h]
  _QWORD v32[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v33[14]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v34[48]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v35[592]; // [rsp+130h] [rbp+30h] BYREF
  int v36; // [rsp+380h] [rbp+280h] BYREF
  int *v37; // [rsp+388h] [rbp+288h]
  int v38; // [rsp+390h] [rbp+290h]
  int *v39; // [rsp+398h] [rbp+298h]
  int v40; // [rsp+3A0h] [rbp+2A0h]
  __int64 v41; // [rsp+3A8h] [rbp+2A8h]
  int v42; // [rsp+3B0h] [rbp+2B0h]
  __int64 v43; // [rsp+3B8h] [rbp+2B8h]
  int v44; // [rsp+3C0h] [rbp+2C0h]
  __int64 v45; // [rsp+3C8h] [rbp+2C8h]
  int v46; // [rsp+3D0h] [rbp+2D0h]
  __int64 v47; // [rsp+3D8h] [rbp+2D8h]
  int v48; // [rsp+3E0h] [rbp+2E0h]
  __int64 v49; // [rsp+3E8h] [rbp+2E8h]
  int v50; // [rsp+3F0h] [rbp+2F0h]
  __int64 v51; // [rsp+3F8h] [rbp+2F8h]
  int v52; // [rsp+400h] [rbp+300h]
  __int64 v53; // [rsp+408h] [rbp+308h]
  int v54; // [rsp+410h] [rbp+310h]
  __int64 v55; // [rsp+418h] [rbp+318h]
  int v56; // [rsp+420h] [rbp+320h]
  void *v57; // [rsp+428h] [rbp+328h]
  int v58; // [rsp+430h] [rbp+330h]
  int *v59; // [rsp+438h] [rbp+338h]
  int v60; // [rsp+440h] [rbp+340h]
  __int64 v61; // [rsp+448h] [rbp+348h]
  _BYTE v62[208]; // [rsp+450h] [rbp+350h] BYREF

  v3 = 0LL;
  v4 = 0;
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 || (*(_DWORD *)(a1 + 36) & 0x10) != 0 )
    v8 = *(_QWORD *)(a1 + 480);
  else
    v8 = 0LL;
  v23 = 0;
  v24 = 0LL;
  v9 = 64;
  if ( *(_WORD *)(a1 + 40) != 2 )
    v9 = 65;
  if ( (unsigned int)KfdIsLayerEmpty(v9) || !*(_QWORD *)(a1 + 544) )
    return 0LL;
  memset(v35, 0, sizeof(v35));
  memset(v32, 0, sizeof(v32));
  memset(v33, 0, 0x68uLL);
  memset(v34, 0, 0x28uLL);
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v3 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 488);
    v12 = (*(_BYTE *)(a1 + 32) & 0x10) == 0;
    v32[2] = a2;
    v13 = 0;
    LODWORD(v32[3]) = a3;
    if ( !v12 )
      v13 = 16;
    v32[1] = a1;
    v14 = &gAleNullSid;
    v29 = *(_QWORD *)(v11 + 16);
    v15 = *(unsigned __int16 *)(v11 + 10);
    v16 = *(_QWORD *)(a1 + 496);
    v28 = v15;
    v31 = v16 + 104;
    v30 = *(_DWORD *)(v16 + 48);
    if ( *(_QWORD *)(v16 + 160) )
      v14 = *(void **)(v16 + 160);
    v17 = *(_QWORD *)(v16 + 96);
    if ( !v17 || (v3 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 32LL), &v23)) == 0 )
    {
      v36 = 37;
      v37 = &v28;
      v39 = &v30;
      v38 = 38;
      v40 = 0;
      if ( v8 )
        v41 = **(_QWORD **)(v8 + 16);
      else
        v41 = 0LL;
      v42 = 7;
      if ( v8 )
        v43 = *(int *)(v8 + 24);
      else
        v43 = 0LL;
      v18 = *(int *)(a1 + 24);
      v19 = *(unsigned __int16 *)(a1 + 42);
      v44 = 3;
      v45 = v19;
      v46 = 2;
      v47 = v18;
      v48 = 1;
      if ( (_DWORD)v18 != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 || (v49 = *(_QWORD *)(a1 + 16)) == 0 )
        v49 = 0LL;
      v50 = 4;
      if ( (_DWORD)v18 == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 && (v20 = *(_WORD *)(a1 + 44)) != 0 )
        v51 = v20;
      else
        v51 = 0LL;
      v52 = 18;
      if ( v8 )
        v53 = *(_QWORD *)(v8 + 8) + 16LL;
      else
        v53 = 0LL;
      v21 = *(unsigned __int16 *)(a1 + 40);
      v55 = v13;
      v54 = 35;
      v59 = &v23;
      v61 = *(unsigned int *)(a1 + 620);
      v56 = 44;
      v57 = v14;
      v58 = 45;
      v60 = 47;
      WfpMarshalIncomingValues(v21, &v36, 13LL, v62);
      v25[0] = v9;
      v27 = v62;
      v26 = v22;
      AlepSetEndpointClosureLayerMetadata(a1, v35);
      LOBYTE(v33[8]) = 1;
      v33[0] = AleDuplicateDeactivateNotifyContext;
      v33[4] = AleNotifyEndpointDeactivateComplete;
      v33[10] = v32;
      v4 = KfdClassify(v9, v25, v35, 0LL, v33, v34);
      if ( v4 >= 0 && LOBYTE(v33[11]) )
        v4 = 259;
    }
  }
  if ( v24 )
    WfpPoolFree(&v24);
  if ( v3 )
    return (unsigned int)v3;
  return (unsigned int)v4;
}
