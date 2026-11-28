/*
 * XREFs of AleNotifyEndpointTeardown @ 0x1C001C154
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065E80 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C0085108 (WfpAleEndpointTeardownHandler.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C008EF58 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpMarshalIncomingValues @ 0x1C00C3F4C (WfpMarshalIncomingValues.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     AlepSetResourceReleaseMetadata @ 0x1C014593C (AlepSetResourceReleaseMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleNotifyEndpointTeardown(__int64 a1, unsigned __int16 a2)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // si
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int v9; // r15d
  __int64 v10; // rcx
  void *v11; // r12
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // r8d
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+44h] [rbp-BCh]
  _BYTE *v20; // [rsp+48h] [rbp-B8h]
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h]
  int v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h]
  _BYTE v25[48]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[592]; // [rsp+A0h] [rbp-60h] BYREF
  int v27; // [rsp+2F0h] [rbp+1F0h] BYREF
  int *v28; // [rsp+2F8h] [rbp+1F8h]
  int v29; // [rsp+300h] [rbp+200h]
  int *v30; // [rsp+308h] [rbp+208h]
  int v31; // [rsp+310h] [rbp+210h]
  __int64 v32; // [rsp+318h] [rbp+218h]
  int v33; // [rsp+320h] [rbp+220h]
  __int64 v34; // [rsp+328h] [rbp+228h]
  int v35; // [rsp+330h] [rbp+230h]
  __int64 v36; // [rsp+338h] [rbp+238h]
  int v37; // [rsp+340h] [rbp+240h]
  __int64 v38; // [rsp+348h] [rbp+248h]
  int v39; // [rsp+350h] [rbp+250h]
  __int64 v40; // [rsp+358h] [rbp+258h]
  int v41; // [rsp+360h] [rbp+260h]
  __int64 v42; // [rsp+368h] [rbp+268h]
  int v43; // [rsp+370h] [rbp+270h]
  void *v44; // [rsp+378h] [rbp+278h]
  int v45; // [rsp+380h] [rbp+280h]
  int *v46; // [rsp+388h] [rbp+288h]
  _BYTE v47[160]; // [rsp+390h] [rbp+290h] BYREF

  if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 )
    v4 = *(_QWORD *)(a1 + 432);
  else
    v4 = 0LL;
  v16 = 0;
  v17 = 0LL;
  v5 = 62;
  if ( a2 != 2 )
    v5 = 63;
  result = KfdIsLayerEmpty(v5);
  if ( !(_DWORD)result )
  {
    memset(v26, 0, sizeof(v26));
    memset(v25, 0, 0x28uLL);
    if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || !InitializeEndpointContextFromParentContext(a1, v7) )
    {
      v9 = 0;
      v10 = *(_QWORD *)(a1 + 440);
      if ( (*(_BYTE *)(a1 + 32) & 0x10) != 0 )
        v9 = 16;
      v11 = &gAleNullSid;
      v22 = *(_QWORD *)(v10 + 16);
      v12 = *(unsigned __int16 *)(v10 + 10);
      v13 = *(_QWORD *)(a1 + 448);
      v21 = v12;
      v24 = v13 + 104;
      v23 = *(_DWORD *)(v13 + 48);
      if ( *(_QWORD *)(v13 + 160) )
        v11 = *(void **)(v13 + 160);
      v14 = *(_QWORD *)(v13 + 96);
      if ( !v14 || !WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 32LL), &v16) )
      {
        v31 = 0;
        v28 = &v21;
        v30 = &v23;
        v27 = 37;
        v29 = 38;
        if ( v4 )
          v32 = **(_QWORD **)(v4 + 16);
        else
          v32 = 0LL;
        v33 = 7;
        if ( v4 )
          v34 = *(int *)(v4 + 24);
        else
          v34 = 0LL;
        v36 = *(unsigned __int16 *)(a1 + 42);
        v38 = *(int *)(a1 + 24);
        v35 = 3;
        v37 = 2;
        v39 = 18;
        if ( v4 )
          v40 = *(_QWORD *)(v4 + 8) + 16LL;
        else
          v40 = 0LL;
        v42 = v9;
        v41 = 35;
        v46 = &v16;
        v43 = 44;
        v44 = v11;
        v45 = 45;
        WfpMarshalIncomingValues(a2, &v27, 10LL, v47);
        v18[0] = v5;
        v20 = v47;
        v19 = v15;
        AlepSetResourceReleaseMetadata(a1, v26);
        KfdClassify(v5, v18, v26, 0LL, 0LL, v25);
      }
    }
    return WfpAleFreeMarshaledFqbnValue(&v16, v8);
  }
  return result;
}
