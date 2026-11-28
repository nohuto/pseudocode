/*
 * XREFs of WfpAlepAuthorizePromiscuousMode @ 0x1C00A24AC
 * Callers:
 *     WfpAleAuthorizePromiscuousMode @ 0x1C00A2370 (WfpAleAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleClassify @ 0x1C0056EC4 (WfpAleClassify.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0057108 (WfpAleQueryEndpointHandle.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C00A2A44 (WfpAleFreeMarshaledFqbnValue.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C013D160 (WfpAleMarshalFqbnValue.c)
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
  __int64 v17; // rax
  int v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // ecx
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rbx
  __int64 v29; // rax
  int v30; // edx
  __int64 v31; // rcx
  __int64 v32; // r8
  int v33; // eax
  __int64 v34; // rcx
  int v35; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v37[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v38; // [rsp+44h] [rbp-BCh]
  _QWORD *v39; // [rsp+48h] [rbp-B8h]
  _QWORD v40[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v41; // [rsp+68h] [rbp-98h] BYREF
  __int64 v42; // [rsp+70h] [rbp-90h]
  int v43; // [rsp+78h] [rbp-88h] BYREF
  __int64 v44; // [rsp+80h] [rbp-80h]
  int v45; // [rsp+88h] [rbp-78h] BYREF
  __int64 v46; // [rsp+90h] [rbp-70h]
  _QWORD v47[74]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v48[30]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v35 = 0;
  v36 = 0LL;
  memset(v48, 0, sizeof(v48));
  v11 = *(_QWORD *)(a1 + 448);
  v12 = *(_QWORD *)(a1 + 440);
  v38 = *a3;
  v39 = v48;
  v37[0] = a2;
  v44 = *(_QWORD *)(v12 + 16);
  v43 = *(unsigned __int16 *)(v12 + 10);
  v13 = 2LL * a3[1];
  LODWORD(v48[v13]) = 12;
  v48[v13 + 1] = &v43;
  v42 = v11 + 104;
  v14 = &gAleNullSid;
  v41 = *(_DWORD *)(v11 + 48);
  if ( *(_QWORD *)(v11 + 160) )
    v14 = *(void **)(v11 + 160);
  v15 = 2LL * a3[14];
  LODWORD(v48[v15]) = 13;
  v48[v15 + 1] = v14;
  v16 = *(_QWORD *)(v11 + 96);
  if ( !v16 || (v27 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 32LL), &v35)) == 0 )
  {
    v17 = 2LL * a3[15];
    v18 = *(_DWORD *)(a1 + 32);
    v19 = 2LL * a3[11];
    LODWORD(v48[v17]) = 12;
    v48[v17 + 1] = &v35;
    v20 = 2LL * a3[2];
    LODWORD(v48[v20]) = 16;
    v48[v20 + 1] = &v41;
    v21 = 0;
    v22 = 2LL * a3[7];
    LODWORD(v48[v22]) = 3;
    LODWORD(v48[v22 + 1]) = a4;
    LODWORD(v48[v19]) = 3;
    v23 = *(_DWORD *)(a1 + 36);
    if ( (v18 & 0x10) != 0 )
      v21 = 16;
    LODWORD(v48[v19 + 1]) = v21;
    if ( (v23 & 0x10) != 0 && (v29 = *(_QWORD *)(a1 + 432)) != 0 )
    {
      v30 = 0;
      v31 = 2LL * a3[12];
      LODWORD(v48[2 * a3[12]]) = 3;
      v32 = *(_QWORD *)(v29 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v32 + 40) + 20LL) != 131 )
        v30 = *(_DWORD *)(v32 + 48);
      LODWORD(v48[v31 + 1]) = v30;
    }
    else
    {
      LODWORD(v48[2 * a3[12]]) = 0;
    }
    if ( (v18 & 0x2000) != 0 )
    {
      v33 = *(_DWORD *)(a1 + 468);
      v34 = 2LL * a3[13];
      LODWORD(v48[v34]) = 3;
      LODWORD(v48[v34 + 1]) = v33;
    }
    v40[0] = a1;
    v40[1] = 1LL;
    v40[2] = 0LL;
    memset(v47, 0, sizeof(v47));
    if ( *(_DWORD *)(a1 + 640) == 1 )
      HIDWORD(v47[0]) |= 0x80000u;
    v24 = *(_QWORD *)(a1 + 440);
    v47[1] = v40;
    LODWORD(v47[0]) |= 0xA0u;
    v25 = *(_QWORD *)(v24 + 32);
    LODWORD(v47[0]) |= 0x4000u;
    v47[8] = v25;
    v47[13] = a5;
    v46 = *(_QWORD *)(v24 + 16);
    v45 = *(unsigned __int16 *)(v24 + 10);
    LODWORD(v47[0]) |= 0x18u;
    v47[6] = &v45;
    v47[7] = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
    LODWORD(v47[0]) |= 0x8000u;
    v47[14] = WfpAleQueryEndpointHandle(a1);
    v27 = WfpAleClassify(v37, (__int64)v47, 0LL, 0, a6, a7);
    if ( *(_WORD *)(a1 + 40) == 2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
    else
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
  }
  WfpAleFreeMarshaledFqbnValue(&v35, v26);
  if ( v27 )
    WfpReportError(v27, (int)"WfpAlepAuthorizePromiscuousMode");
  return v27;
}
