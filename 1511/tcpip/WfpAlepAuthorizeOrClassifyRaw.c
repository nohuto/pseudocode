/*
 * XREFs of WfpAlepAuthorizeOrClassifyRaw @ 0x1C0083E68
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1C00AC09C (WfpAleAuthorizeRAW.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C0141274 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleClassify @ 0x1C0056EC4 (WfpAleClassify.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0057108 (WfpAleQueryEndpointHandle.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C00A2A44 (WfpAleFreeMarshaledFqbnValue.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C013D160 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S @ 0x1C013F73C (WPP_SF_S.c)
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
  _BYTE *v16; // r12
  __int64 v18; // r13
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
  __int64 v35; // r9
  int v36; // r8d
  int v37; // edx
  __int64 v38; // r9
  int v39; // ecx
  __int64 v40; // rax
  int v41; // edx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rbx
  int v46; // edx
  __int64 v47; // r8
  __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // rcx
  int v51; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v52; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v53[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v54; // [rsp+44h] [rbp-BCh]
  _OWORD *v55; // [rsp+48h] [rbp-B8h]
  _QWORD v56[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v57; // [rsp+68h] [rbp-98h] BYREF
  __int64 v58; // [rsp+70h] [rbp-90h]
  int v59; // [rsp+78h] [rbp-88h] BYREF
  __int64 v60; // [rsp+80h] [rbp-80h]
  int v61; // [rsp+88h] [rbp-78h] BYREF
  __int64 v62; // [rsp+90h] [rbp-70h]
  _QWORD v63[74]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v64[15]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v14 = a10;
  v16 = a13;
  v18 = a14;
  v51 = 0;
  v52 = 0LL;
  memset(v64, 0, sizeof(v64));
  v21 = *(_QWORD *)(a1 + 448);
  v22 = *(_QWORD *)(a1 + 440);
  v54 = *a3;
  v55 = v64;
  v53[0] = a2;
  v60 = *(_QWORD *)(v22 + 16);
  v59 = *(unsigned __int16 *)(v22 + 10);
  v23 = a3[1];
  LODWORD(v64[v23]) = 12;
  *((_QWORD *)&v64[v23] + 1) = &v59;
  v58 = v21 + 104;
  v57 = *(_DWORD *)(v21 + 48);
  v24 = a3[2];
  LODWORD(v64[v24]) = 16;
  *((_QWORD *)&v64[v24] + 1) = &v57;
  v25 = &gAleNullSid;
  if ( *(_QWORD *)(v21 + 160) )
    v25 = *(void **)(v21 + 160);
  v26 = a3[14];
  LODWORD(v64[v26]) = 13;
  *((_QWORD *)&v64[v26] + 1) = v25;
  v27 = *(_QWORD *)(v21 + 96);
  if ( !v27 || (v44 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 32LL), &v51)) == 0 )
  {
    v28 = 2LL * a3[15];
    *((_DWORD *)v64 + 2 * v28) = 12;
    *((_QWORD *)v64 + v28 + 1) = &v51;
    LOBYTE(v28) = *(_BYTE *)(a1 + 24);
    v29 = a3[6];
    LODWORD(v64[v29]) = 1;
    BYTE8(v64[v29]) = v28;
    v64[a3[3]] = *a5;
    v30 = a3[4];
    LODWORD(v64[v30]) = 1;
    BYTE8(v64[v30]) = a6;
    v31 = 2LL * a3[8];
    *((_DWORD *)v64 + 2 * v31) = 4;
    *((_QWORD *)v64 + v31 + 1) = &a7;
    LODWORD(v31) = a8;
    v32 = a3[9];
    LODWORD(v64[v32]) = 3;
    DWORD2(v64[v32]) = v31;
    LODWORD(v31) = a9;
    v33 = a3[10];
    LODWORD(v64[v33]) = 3;
    DWORD2(v64[v33]) = v31;
    if ( a4 )
    {
      v46 = 0;
      v47 = *(_QWORD *)(a4 + 8);
      v48 = a3[12];
      LODWORD(v64[a3[12]]) = 3;
      if ( *(_DWORD *)(*(_QWORD *)(v47 + 40) + 20LL) != 131 )
        v46 = *(_DWORD *)(v47 + 48);
      DWORD2(v64[v48]) = v46;
    }
    else
    {
      LODWORD(v64[a3[12]]) = 0;
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
    {
      v49 = *(_DWORD *)(a1 + 468);
      v50 = a3[13];
      LODWORD(v64[v50]) = 3;
      DWORD2(v64[v50]) = v49;
    }
    v56[0] = a1;
    v56[1] = 1LL;
    v56[2] = 0LL;
    memset(v63, 0, sizeof(v63));
    if ( *(_DWORD *)(a1 + 640) == 1 )
      HIDWORD(v63[0]) |= 0x80000u;
    v34 = *(_QWORD *)(a1 + 440);
    v35 = a3[11];
    LODWORD(v63[0]) |= 0xA0u;
    v36 = 0;
    v63[1] = v56;
    v37 = LODWORD(v63[0]) | 0x4000;
    v38 = v35;
    v63[8] = *(_QWORD *)(v34 + 32);
    v63[13] = v14;
    LODWORD(v63[0]) |= 0x4000u;
    v62 = *(_QWORD *)(v34 + 16);
    v61 = *(unsigned __int16 *)(v34 + 10);
    LODWORD(v64[v38]) = 3;
    if ( a1 != -136 )
    {
      v39 = *(_DWORD *)(a1 + 168);
      if ( (v39 & 1) != 0 )
        v36 = 2;
      if ( (v39 & 0x800) != 0 )
        v36 |= 0x10000u;
    }
    if ( a11 )
      v36 |= 4u;
    v63[6] = &v61;
    v40 = *(_QWORD *)(a1 + 448);
    v41 = v37 | 0x18;
    LODWORD(v63[0]) = v41;
    DWORD2(v64[v38]) = v36 | 0x10;
    v63[7] = *(_QWORD *)(v40 + 40);
    LODWORD(v63[0]) = v41 | 0x8000;
    v63[14] = WfpAleQueryEndpointHandle(a1);
    v42 = WfpAleClassify(v53, (__int64)v63, 0LL, 0, v16, v18);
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
          &WPP_a62706455bc2836408bb041005e6a63d_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL));
      }
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10u);
    }
  }
  WfpAleFreeMarshaledFqbnValue(&v51, v43);
  if ( v44 )
    WfpReportError(v44, (int)"WfpAlepAuthorizeOrClassifyRaw");
  return v44;
}
