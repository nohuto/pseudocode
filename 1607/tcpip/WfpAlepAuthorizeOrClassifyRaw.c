/*
 * XREFs of WfpAlepAuthorizeOrClassifyRaw @ 0x1C007B234
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1C0096748 (WfpAleAuthorizeRAW.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C014A854 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C0017844 (WfpAleQueryEndpointHandle.c)
 *     WfpAleClassify @ 0x1C0077DB4 (WfpAleClassify.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C008EF58 (WfpAleFreeMarshaledFqbnValue.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S @ 0x1C0148914 (WPP_SF_S.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyRaw(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        char a6,
        char a7,
        int a8,
        int a9,
        __int64 a10,
        char a11,
        int a12,
        _BYTE *a13,
        __int64 a14)
{
  __int64 v14; // r15
  _BYTE *v15; // r12
  __int64 v17; // r13
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r8
  int v37; // edx
  int v38; // eax
  int v39; // ecx
  int v40; // eax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rbx
  int v46; // edx
  __int64 v47; // r8
  __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // rcx
  unsigned __int16 v51[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v52[12]; // [rsp+34h] [rbp-CCh]
  int v53; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v54; // [rsp+48h] [rbp-B8h]
  _QWORD v55[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v56; // [rsp+68h] [rbp-98h] BYREF
  __int64 v57; // [rsp+70h] [rbp-90h]
  int v58; // [rsp+78h] [rbp-88h] BYREF
  __int64 v59; // [rsp+80h] [rbp-80h]
  int v60; // [rsp+88h] [rbp-78h] BYREF
  __int64 v61; // [rsp+90h] [rbp-70h]
  _QWORD v62[74]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v63[15]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v14 = a10;
  v15 = a13;
  v17 = a14;
  v53 = 0;
  v54 = 0LL;
  *(_QWORD *)v52 = 0LL;
  memset(v63, 0, sizeof(v63));
  v21 = *(_QWORD *)(a1 + 448);
  v22 = *(_QWORD *)(a1 + 440);
  *(_DWORD *)v52 = *a3;
  *(_QWORD *)&v52[4] = v63;
  v51[0] = a2;
  v57 = *(_QWORD *)(v22 + 16);
  v56 = *(unsigned __int16 *)(v22 + 10);
  v23 = a3[1];
  LODWORD(v63[v23]) = 12;
  *((_QWORD *)&v63[v23] + 1) = &v56;
  v59 = v21 + 104;
  v58 = *(_DWORD *)(v21 + 48);
  v24 = a3[2];
  LODWORD(v63[v24]) = 16;
  *((_QWORD *)&v63[v24] + 1) = &v58;
  v25 = &gAleNullSid;
  if ( *(_QWORD *)(v21 + 160) )
    v25 = *(void **)(v21 + 160);
  v26 = a3[14];
  LODWORD(v63[v26]) = 13;
  *((_QWORD *)&v63[v26] + 1) = v25;
  v27 = *(_QWORD *)(v21 + 96);
  if ( !v27 || (v44 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 32LL), &v53)) == 0 )
  {
    v28 = 2LL * a3[15];
    *((_DWORD *)v63 + 2 * v28) = 12;
    *((_QWORD *)v63 + v28 + 1) = &v53;
    LOBYTE(v28) = *(_BYTE *)(a1 + 24);
    v29 = a3[6];
    LODWORD(v63[v29]) = 1;
    BYTE8(v63[v29]) = v28;
    v63[a3[3]] = *a5;
    v30 = a3[4];
    LODWORD(v63[v30]) = 1;
    BYTE8(v63[v30]) = a6;
    v31 = 2LL * a3[8];
    *((_DWORD *)v63 + 2 * v31) = 4;
    *((_QWORD *)v63 + v31 + 1) = &a7;
    LODWORD(v31) = a8;
    v32 = a3[9];
    LODWORD(v63[v32]) = 3;
    DWORD2(v63[v32]) = v31;
    LODWORD(v31) = a9;
    v33 = a3[10];
    LODWORD(v63[v33]) = 3;
    DWORD2(v63[v33]) = v31;
    if ( a4 )
    {
      v46 = 0;
      v47 = *(_QWORD *)(a4 + 8);
      v48 = a3[12];
      LODWORD(v63[a3[12]]) = 3;
      if ( *(_DWORD *)(*(_QWORD *)(v47 + 40) + 20LL) != 131 )
        v46 = *(_DWORD *)(v47 + 48);
      DWORD2(v63[v48]) = v46;
    }
    else
    {
      LODWORD(v63[a3[12]]) = 0;
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
    {
      v49 = *(_DWORD *)(a1 + 468);
      v50 = a3[13];
      LODWORD(v63[v50]) = 3;
      DWORD2(v63[v50]) = v49;
    }
    v55[0] = a1;
    v55[1] = 1LL;
    v55[2] = 0LL;
    memset(v62, 0, sizeof(v62));
    if ( *(_DWORD *)(a1 + 640) == 1 )
      HIDWORD(v62[0]) |= 0x80000u;
    v34 = *(_QWORD *)(a1 + 440);
    v35 = a3[11];
    v62[1] = v55;
    LODWORD(v62[0]) |= 0xA0u;
    v36 = v35;
    v37 = LODWORD(v62[0]) | 0x4000;
    v62[8] = *(_QWORD *)(v34 + 32);
    v62[13] = v14;
    LODWORD(v62[0]) |= 0x4000u;
    v61 = *(_QWORD *)(v34 + 16);
    v38 = *(unsigned __int16 *)(v34 + 10);
    v39 = 0;
    v60 = v38;
    LODWORD(v63[v36]) = 3;
    if ( a1 != -136 )
    {
      v40 = *(_DWORD *)(a1 + 168);
      if ( (v40 & 1) != 0 )
        v39 = 2;
      if ( (v40 & 0x800) != 0 )
        v39 |= 0x10000u;
    }
    if ( a11 )
      v39 |= 4u;
    v62[6] = &v60;
    v41 = *(_QWORD *)(a1 + 448);
    DWORD2(v63[v36]) = v39 | 0x10;
    LODWORD(v62[0]) = v37 | 0x18;
    v62[7] = *(_QWORD *)(v41 + 40);
    LODWORD(v62[0]) = v37 | 0x8018;
    v62[14] = WfpAleQueryEndpointHandle(a1);
    v42 = WfpAleClassify(v51, (__int64)v62, 0LL, 0, v15, v17);
    v44 = v42;
    if ( *(_WORD *)(a1 + 40) == 2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
    else
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
    if ( !v42 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          16LL,
          &WPP_17d663cb189536c6a7e75c53ee2b3c62_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL));
      }
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10u);
    }
  }
  WfpAleFreeMarshaledFqbnValue(&v53, v43);
  if ( v44 )
    WfpReportError(v44, "WfpAlepAuthorizeOrClassifyRaw");
  return v44;
}
