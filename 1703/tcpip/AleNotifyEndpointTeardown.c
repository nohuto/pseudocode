/*
 * XREFs of AleNotifyEndpointTeardown @ 0x1C0076DE4
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C003E9A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C007F080 (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpMarshalIncomingValues @ 0x1C00BF554 (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     AlepSetResourceReleaseMetadata @ 0x1C0144798 (AlepSetResourceReleaseMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 */

unsigned __int64 __fastcall AleNotifyEndpointTeardown(__int64 a1, unsigned __int16 a2)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // si
  unsigned __int64 result; // rax
  unsigned int v7; // r15d
  __int64 v8; // rcx
  void *v9; // r12
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // r8d
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  void *v15; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+44h] [rbp-BCh]
  _BYTE *v18; // [rsp+48h] [rbp-B8h]
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h]
  int v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h]
  _BYTE v23[48]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[592]; // [rsp+A0h] [rbp-60h] BYREF
  int v25; // [rsp+2F0h] [rbp+1F0h] BYREF
  int *v26; // [rsp+2F8h] [rbp+1F8h]
  int v27; // [rsp+300h] [rbp+200h]
  int *v28; // [rsp+308h] [rbp+208h]
  int v29; // [rsp+310h] [rbp+210h]
  __int64 v30; // [rsp+318h] [rbp+218h]
  int v31; // [rsp+320h] [rbp+220h]
  __int64 v32; // [rsp+328h] [rbp+228h]
  int v33; // [rsp+330h] [rbp+230h]
  __int64 v34; // [rsp+338h] [rbp+238h]
  int v35; // [rsp+340h] [rbp+240h]
  __int64 v36; // [rsp+348h] [rbp+248h]
  int v37; // [rsp+350h] [rbp+250h]
  __int64 v38; // [rsp+358h] [rbp+258h]
  int v39; // [rsp+360h] [rbp+260h]
  __int64 v40; // [rsp+368h] [rbp+268h]
  int v41; // [rsp+370h] [rbp+270h]
  void *v42; // [rsp+378h] [rbp+278h]
  int v43; // [rsp+380h] [rbp+280h]
  int *v44; // [rsp+388h] [rbp+288h]
  int v45; // [rsp+390h] [rbp+290h]
  __int64 v46; // [rsp+398h] [rbp+298h]
  _BYTE v47[176]; // [rsp+3A0h] [rbp+2A0h] BYREF

  if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 )
    v4 = *(_QWORD *)(a1 + 480);
  else
    v4 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v5 = 62;
  if ( a2 != 2 )
    v5 = 63;
  result = KfdIsLayerEmpty(v5);
  if ( !(_DWORD)result )
  {
    memset(v24, 0, sizeof(v24));
    memset(v23, 0, 0x28uLL);
    if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (result = InitializeEndpointContextFromParentContext(a1)) == 0 )
    {
      v7 = 0;
      v8 = *(_QWORD *)(a1 + 488);
      if ( (*(_BYTE *)(a1 + 32) & 0x10) != 0 )
        v7 = 16;
      v9 = &gAleNullSid;
      v20 = *(_QWORD *)(v8 + 16);
      v10 = *(unsigned __int16 *)(v8 + 10);
      v11 = *(_QWORD *)(a1 + 496);
      v19 = v10;
      v22 = v11 + 104;
      v21 = *(_DWORD *)(v11 + 48);
      if ( *(_QWORD *)(v11 + 160) )
        v9 = *(void **)(v11 + 160);
      v12 = *(_QWORD *)(v11 + 96);
      if ( !v12 || (result = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 32LL), &v14)) == 0 )
      {
        v29 = 0;
        v26 = &v19;
        v28 = &v21;
        v25 = 37;
        v27 = 38;
        if ( v4 )
          v30 = **(_QWORD **)(v4 + 16);
        else
          v30 = 0LL;
        v31 = 7;
        if ( v4 )
          v32 = *(int *)(v4 + 24);
        else
          v32 = 0LL;
        v34 = *(unsigned __int16 *)(a1 + 42);
        v36 = *(int *)(a1 + 24);
        v33 = 3;
        v35 = 2;
        v37 = 18;
        if ( v4 )
          v38 = *(_QWORD *)(v4 + 8) + 16LL;
        else
          v38 = 0LL;
        v40 = v7;
        v39 = 35;
        v44 = &v14;
        v46 = *(unsigned int *)(a1 + 620);
        v41 = 44;
        v42 = v9;
        v43 = 45;
        v45 = 47;
        WfpMarshalIncomingValues(a2, &v25, 11LL, v47);
        v16[0] = v5;
        v18 = v47;
        v17 = v13;
        AlepSetResourceReleaseMetadata(a1, v24);
        result = KfdClassify(v5, v16, v24, 0LL, 0LL, v23);
      }
    }
    if ( v15 )
      return WfpPoolFree(&v15);
  }
  return result;
}
