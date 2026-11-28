/*
 * XREFs of WfpAlepAuthorizePromiscuousMode @ 0x1C008E9BC
 * Callers:
 *     WfpAleAuthorizePromiscuousMode @ 0x1C008E880 (WfpAleAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C0017844 (WfpAleQueryEndpointHandle.c)
 *     WfpAleClassify @ 0x1C0077DB4 (WfpAleClassify.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C008EF58 (WfpAleFreeMarshaledFqbnValue.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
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
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 v28; // rax
  int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // rcx
  unsigned __int16 v34[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v35[12]; // [rsp+34h] [rbp-CCh]
  int v36; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+48h] [rbp-B8h]
  _QWORD v38[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v39; // [rsp+68h] [rbp-98h] BYREF
  __int64 v40; // [rsp+70h] [rbp-90h]
  int v41; // [rsp+78h] [rbp-88h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h]
  int v43; // [rsp+88h] [rbp-78h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h]
  _QWORD v45[74]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v46[30]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v36 = 0;
  v37 = 0LL;
  *(_QWORD *)v35 = 0LL;
  memset(v46, 0, sizeof(v46));
  v11 = *(_QWORD *)(a1 + 448);
  v12 = *(_QWORD *)(a1 + 440);
  *(_DWORD *)v35 = *a3;
  *(_QWORD *)&v35[4] = v46;
  v34[0] = a2;
  v40 = *(_QWORD *)(v12 + 16);
  v39 = *(unsigned __int16 *)(v12 + 10);
  v13 = 2LL * a3[1];
  LODWORD(v46[v13]) = 12;
  v46[v13 + 1] = &v39;
  v42 = v11 + 104;
  v14 = &gAleNullSid;
  v41 = *(_DWORD *)(v11 + 48);
  if ( *(_QWORD *)(v11 + 160) )
    v14 = *(void **)(v11 + 160);
  v15 = 2LL * a3[14];
  LODWORD(v46[v15]) = 13;
  v46[v15 + 1] = v14;
  v16 = *(_QWORD *)(v11 + 96);
  if ( !v16 || (v26 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 32LL), &v36)) == 0 )
  {
    v17 = *(_DWORD *)(a1 + 32);
    v18 = 2LL * a3[15];
    LODWORD(v46[v18]) = 12;
    v46[v18 + 1] = &v36;
    v19 = 2LL * a3[2];
    LODWORD(v46[v19]) = 16;
    v46[v19 + 1] = &v41;
    v20 = 2LL * a3[7];
    v21 = 2LL * a3[11];
    LODWORD(v46[v20]) = 3;
    LODWORD(v46[v20 + 1]) = a4;
    v22 = 0;
    if ( (v17 & 0x10) != 0 )
      v22 = 16;
    LODWORD(v46[v21]) = 3;
    LODWORD(v46[v21 + 1]) = v22;
    if ( (*(_DWORD *)(a1 + 36) & 0x10) != 0 && (v28 = *(_QWORD *)(a1 + 432)) != 0 )
    {
      v29 = 0;
      v30 = 2LL * a3[12];
      LODWORD(v46[2 * a3[12]]) = 3;
      v31 = *(_QWORD *)(v28 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v31 + 40) + 20LL) != 131 )
        v29 = *(_DWORD *)(v31 + 48);
      LODWORD(v46[v30 + 1]) = v29;
    }
    else
    {
      LODWORD(v46[2 * a3[12]]) = 0;
    }
    if ( (v17 & 0x2000) != 0 )
    {
      v32 = *(_DWORD *)(a1 + 468);
      v33 = 2LL * a3[13];
      LODWORD(v46[v33]) = 3;
      LODWORD(v46[v33 + 1]) = v32;
    }
    v38[0] = a1;
    v38[1] = 1LL;
    v38[2] = 0LL;
    memset(v45, 0, sizeof(v45));
    if ( *(_DWORD *)(a1 + 640) == 1 )
      HIDWORD(v45[0]) |= 0x80000u;
    v23 = *(_QWORD *)(a1 + 440);
    v45[1] = v38;
    LODWORD(v45[0]) |= 0xA0u;
    v24 = *(_QWORD *)(v23 + 32);
    LODWORD(v45[0]) |= 0x4000u;
    v45[8] = v24;
    v45[13] = a5;
    v44 = *(_QWORD *)(v23 + 16);
    v43 = *(unsigned __int16 *)(v23 + 10);
    LODWORD(v45[0]) |= 0x18u;
    v45[6] = &v43;
    v45[7] = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
    LODWORD(v45[0]) |= 0x8000u;
    v45[14] = WfpAleQueryEndpointHandle(a1);
    v26 = WfpAleClassify(v34, (__int64)v45, 0LL, 0, a6, a7);
    if ( *(_WORD *)(a1 + 40) == 2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
    else
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
  }
  WfpAleFreeMarshaledFqbnValue(&v36, v25);
  if ( v26 )
    WfpReportError(v26, (int)"WfpAlepAuthorizePromiscuousMode");
  return v26;
}
