/*
 * XREFs of WfpAlepAuthorizePromiscuousMode @ 0x1C00A74B4
 * Callers:
 *     WfpAleAuthorizePromiscuousMode @ 0x1C00A7374 (WfpAleAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C001AA94 (WfpAleQueryEndpointHandle.c)
 *     WfpAleClassify @ 0x1C005753C (WfpAleClassify.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall WfpAlepAuthorizePromiscuousMode(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        _BYTE *a6,
        __int64 a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 EndpointHandle; // rax
  __int64 v28; // rbx
  __int64 v30; // rax
  int v31; // edx
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // eax
  __int64 v35; // rcx
  unsigned __int16 v36[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v37[12]; // [rsp+34h] [rbp-CCh]
  int v38; // [rsp+40h] [rbp-C0h] BYREF
  void *v39; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v40[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v41; // [rsp+68h] [rbp-98h] BYREF
  __int64 v42; // [rsp+70h] [rbp-90h]
  int v43; // [rsp+78h] [rbp-88h] BYREF
  __int64 v44; // [rsp+80h] [rbp-80h]
  int v45; // [rsp+88h] [rbp-78h] BYREF
  __int64 v46; // [rsp+90h] [rbp-70h]
  _QWORD v47[74]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v48[36]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v38 = 0;
  v39 = 0LL;
  *(_QWORD *)v37 = 0LL;
  memset(v48, 0, sizeof(v48));
  v11 = *(_QWORD *)(a1 + 496);
  v12 = *(_QWORD *)(a1 + 488);
  *(_DWORD *)v37 = *a3;
  *(_QWORD *)&v37[4] = v48;
  v36[0] = a2;
  v42 = *(_QWORD *)(v12 + 16);
  v41 = *(unsigned __int16 *)(v12 + 10);
  v13 = 2LL * a3[1];
  LODWORD(v48[v13]) = 12;
  v48[v13 + 1] = &v41;
  v44 = v11 + 104;
  v14 = &gAleNullSid;
  v43 = *(_DWORD *)(v11 + 48);
  if ( *(_QWORD *)(v11 + 160) )
    v14 = *(void **)(v11 + 160);
  v15 = 2LL * a3[14];
  LODWORD(v48[v15]) = 13;
  v48[v15 + 1] = v14;
  v16 = *(_QWORD *)(v11 + 96);
  if ( !v16 || (v28 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 32LL), &v38)) == 0 )
  {
    v17 = *(_DWORD *)(a1 + 32);
    v18 = 2LL * a3[15];
    LODWORD(v48[v18]) = 12;
    v48[v18 + 1] = &v38;
    v19 = 2LL * a3[2];
    LODWORD(v48[v19]) = 16;
    v48[v19 + 1] = &v43;
    v20 = 2LL * a3[7];
    v21 = 2LL * a3[11];
    LODWORD(v48[v20]) = 3;
    LODWORD(v48[v20 + 1]) = a4;
    v22 = 0;
    if ( (v17 & 0x10) != 0 )
      v22 = 16;
    LODWORD(v48[v21]) = 3;
    LODWORD(v48[v21 + 1]) = v22;
    if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 && (v30 = *(_QWORD *)(a1 + 480)) != 0 )
    {
      v31 = 0;
      v32 = 2LL * a3[12];
      LODWORD(v48[2 * a3[12]]) = 3;
      v33 = *(_QWORD *)(v30 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v33 + 40) + 20LL) != 131 )
        v31 = *(_DWORD *)(v33 + 48);
      LODWORD(v48[v32 + 1]) = v31;
    }
    else
    {
      LODWORD(v48[2 * a3[12]]) = 0;
    }
    if ( (v17 & 0x2000) != 0 )
    {
      v34 = *(_DWORD *)(a1 + 516);
      v35 = 2LL * a3[13];
      LODWORD(v48[v35]) = 3;
      LODWORD(v48[v35 + 1]) = v34;
    }
    v23 = *(_DWORD *)(a1 + 620);
    v24 = 2LL * a3[16];
    v40[0] = a1;
    LODWORD(v48[v24]) = 3;
    LODWORD(v48[v24 + 1]) = v23;
    v40[1] = 1LL;
    v40[2] = 0LL;
    memset(v47, 0, sizeof(v47));
    if ( *(_DWORD *)(a1 + 688) == 1 )
      HIDWORD(v47[0]) |= 0x80000u;
    v25 = *(_QWORD *)(a1 + 488);
    v47[1] = v40;
    LODWORD(v47[0]) |= 0xA0u;
    v26 = *(_QWORD *)(v25 + 32);
    LODWORD(v47[0]) |= 0x4000u;
    v47[8] = v26;
    v47[13] = a5;
    v46 = *(_QWORD *)(v25 + 16);
    v45 = *(unsigned __int16 *)(v25 + 10);
    LODWORD(v47[0]) |= 0x18u;
    v47[6] = &v45;
    v47[7] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
    LODWORD(v47[0]) |= 0x8000u;
    EndpointHandle = WfpAleQueryEndpointHandle(a1);
    LODWORD(v47[0]) |= 0x800u;
    v47[14] = EndpointHandle;
    LODWORD(v47[10]) = *(_DWORD *)(a1 + 620);
    v28 = WfpAleClassify(v36, (__int64)v47, 0LL, 0, a6, a7);
    if ( *(_WORD *)(a1 + 40) == 2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
    else
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
  }
  if ( v39 )
    WfpPoolFree(&v39);
  if ( v28 )
    WfpReportError(v28, (int)"WfpAlepAuthorizePromiscuousMode");
  return v28;
}
