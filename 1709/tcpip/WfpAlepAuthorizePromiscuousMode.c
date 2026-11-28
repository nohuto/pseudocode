/*
 * XREFs of WfpAlepAuthorizePromiscuousMode @ 0x1C006602C
 * Callers:
 *     WfpAleAuthorizePromiscuousMode @ 0x1C001214C (WfpAleAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpAleClassify @ 0x1C0066338 (WfpAleClassify.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall WfpAlepAuthorizePromiscuousMode(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        __int64 a6,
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
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // edx
  __int64 EndpointHandle; // rax
  __int64 v27; // rbx
  __int64 v29; // rax
  int v30; // edx
  __int64 v31; // rcx
  __int64 v32; // r8
  int v33; // eax
  __int64 v34; // rcx
  __int16 v35; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v36[12]; // [rsp+34h] [rbp-CCh]
  int v37; // [rsp+40h] [rbp-C0h] BYREF
  void *v38; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v39[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+68h] [rbp-98h] BYREF
  __int64 v41; // [rsp+70h] [rbp-90h]
  int v42; // [rsp+78h] [rbp-88h] BYREF
  __int64 v43; // [rsp+80h] [rbp-80h]
  int v44; // [rsp+88h] [rbp-78h] BYREF
  __int64 v45; // [rsp+90h] [rbp-70h]
  _QWORD v46[74]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v47[36]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v37 = 0;
  v38 = 0LL;
  *(_QWORD *)v36 = 0LL;
  memset(v47, 0, sizeof(v47));
  v11 = *(_QWORD *)(a1 + 496);
  v12 = *(_QWORD *)(a1 + 488);
  *(_DWORD *)v36 = *a3;
  *(_QWORD *)&v36[4] = v47;
  v35 = a2;
  v41 = *(_QWORD *)(v12 + 16);
  v40 = *(unsigned __int16 *)(v12 + 10);
  v13 = 2LL * a3[1];
  LODWORD(v47[v13]) = 12;
  v47[v13 + 1] = &v40;
  v43 = v11 + 104;
  v14 = &gAleNullSid;
  v42 = *(_DWORD *)(v11 + 48);
  if ( *(_QWORD *)(v11 + 160) )
    v14 = *(void **)(v11 + 160);
  v15 = 2LL * a3[14];
  LODWORD(v47[v15]) = 13;
  v47[v15 + 1] = v14;
  v16 = *(_QWORD *)(v11 + 96);
  if ( !v16 || (v27 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 32LL), &v37)) == 0 )
  {
    v17 = *(_DWORD *)(a1 + 32);
    v18 = 2LL * a3[15];
    LODWORD(v47[v18]) = 12;
    v47[v18 + 1] = &v37;
    v19 = 2LL * a3[2];
    LODWORD(v47[v19]) = 16;
    v47[v19 + 1] = &v42;
    v20 = 2LL * a3[7];
    v21 = 2LL * a3[11];
    LODWORD(v47[v20]) = 3;
    LODWORD(v47[v20 + 1]) = a4;
    LODWORD(v47[v21]) = 3;
    LODWORD(v47[v21 + 1]) = v17 & 0x10;
    if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 && (v29 = *(_QWORD *)(a1 + 480)) != 0 )
    {
      v30 = 0;
      v31 = 2LL * a3[12];
      LODWORD(v47[2 * a3[12]]) = 3;
      v32 = *(_QWORD *)(v29 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v32 + 40) + 20LL) != 131 )
        v30 = *(_DWORD *)(v32 + 48);
      LODWORD(v47[v31 + 1]) = v30;
    }
    else
    {
      LODWORD(v47[2 * a3[12]]) = 0;
    }
    if ( (v17 & 0x2000) != 0 )
    {
      v33 = *(_DWORD *)(a1 + 516);
      v34 = 2LL * a3[13];
      LODWORD(v47[v34]) = 3;
      LODWORD(v47[v34 + 1]) = v33;
    }
    v22 = *(_DWORD *)(a1 + 620);
    v23 = 2LL * a3[16];
    v39[0] = a1;
    LODWORD(v47[v23]) = 3;
    LODWORD(v47[v23 + 1]) = v22;
    v39[1] = 1LL;
    v39[2] = 0LL;
    memset(v46, 0, sizeof(v46));
    if ( *(_DWORD *)(a1 + 688) == 1 )
      HIDWORD(v46[0]) |= 0x80000u;
    v46[1] = v39;
    v24 = *(_QWORD *)(a1 + 488);
    v25 = LODWORD(v46[0]) | 0x80;
    LODWORD(v46[0]) |= 0xA0u;
    v46[8] = *(_QWORD *)(v24 + 32);
    v46[13] = a5;
    LODWORD(v46[0]) = v25 | 0x4020;
    v45 = *(_QWORD *)(v24 + 16);
    v44 = *(unsigned __int16 *)(v24 + 10);
    v46[6] = &v44;
    LODWORD(v46[0]) = v25 | 0x4038;
    v46[7] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
    LODWORD(v46[0]) = v25 | 0xC038;
    EndpointHandle = WfpAleQueryEndpointHandle(a1);
    LODWORD(v46[0]) |= 0x800u;
    v46[14] = EndpointHandle;
    LODWORD(v46[10]) = *(_DWORD *)(a1 + 620);
    v27 = WfpAleClassify((unsigned int)&v35, (unsigned int)v46, 0, 0, a6, a7);
    if ( *(_WORD *)(a1 + 40) == 2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
    else
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
  }
  if ( v38 )
    WfpPoolFree(&v38);
  if ( v27 )
    WfpReportError(v27, "WfpAlepAuthorizePromiscuousMode");
  return v27;
}
