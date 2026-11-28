/*
 * XREFs of WfpAlepAuthorizeOrClassifyRaw @ 0x1C007CCC4
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1C00ACE14 (WfpAleAuthorizeRAW.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C0149914 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     WfpAlePreClassify @ 0x1C0019580 (WfpAlePreClassify.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001AA94 (WfpAleQueryEndpointHandle.c)
 *     WfpAleClassify @ 0x1C005753C (WfpAleClassify.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S @ 0x1C0147834 (WPP_SF_S.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyRaw(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5,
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
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  void *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int128 v26; // xmm0
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r8
  int v39; // edx
  int v40; // eax
  int v41; // ecx
  int v42; // eax
  __int64 v43; // rax
  __int64 EndpointHandle; // rax
  int v46; // edx
  __int64 v47; // r8
  __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // rcx
  int v51; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v52[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v53; // [rsp+58h] [rbp-A8h] BYREF
  void *v54; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v55; // [rsp+68h] [rbp-98h]
  __int64 v56; // [rsp+70h] [rbp-90h]
  _BYTE *v57; // [rsp+78h] [rbp-88h]
  _QWORD v58[3]; // [rsp+80h] [rbp-80h] BYREF
  int v59; // [rsp+98h] [rbp-68h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-60h]
  int v61; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v62; // [rsp+B0h] [rbp-50h]
  int v63; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v64; // [rsp+C0h] [rbp-40h]
  _QWORD v65[74]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v66[18]; // [rsp+320h] [rbp+220h] BYREF

  v55 = a10;
  v57 = a13;
  v56 = a14;
  v54 = 0LL;
  memset((char *)v52 + 4, 0, 12);
  v53 = 0;
  LOWORD(v52[0]) = 0;
  v51 = a11 != 0 ? 0x400 : 0;
  v18 = WfpAlePreClassify(a1, v66, a5, 0LL, 0LL, 0LL, &v51);
  if ( !v18 )
  {
    memset(v66, 0, sizeof(v66));
    v19 = *(_QWORD *)(a1 + 496);
    v20 = *(_QWORD *)(a1 + 488);
    HIDWORD(v52[0]) = *a3;
    v52[1] = v66;
    LOWORD(v52[0]) = a2;
    v60 = *(_QWORD *)(v20 + 16);
    v59 = *(unsigned __int16 *)(v20 + 10);
    v21 = a3[1];
    LODWORD(v66[v21]) = 12;
    *((_QWORD *)&v66[v21] + 1) = &v59;
    v62 = v19 + 104;
    v61 = *(_DWORD *)(v19 + 48);
    v22 = a3[2];
    LODWORD(v66[v22]) = 16;
    *((_QWORD *)&v66[v22] + 1) = &v61;
    v23 = &gAleNullSid;
    if ( *(_QWORD *)(v19 + 160) )
      v23 = *(void **)(v19 + 160);
    v24 = a3[14];
    LODWORD(v66[v24]) = 13;
    *((_QWORD *)&v66[v24] + 1) = v23;
    v25 = *(_QWORD *)(v19 + 96);
    if ( !v25 || (v18 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v25 + 8) + 32LL), &v53)) == 0 )
    {
      v26 = *(_OWORD *)a5;
      v27 = 2LL * a3[15];
      *((_DWORD *)v66 + 2 * v27) = 12;
      *((_QWORD *)v66 + v27 + 1) = &v53;
      LOBYTE(v27) = *(_BYTE *)(a1 + 24);
      v28 = a3[6];
      LODWORD(v66[v28]) = 1;
      BYTE8(v66[v28]) = v27;
      v29 = a3[4];
      v66[a3[3]] = v26;
      LODWORD(v66[v29]) = 1;
      BYTE8(v66[v29]) = a6;
      v30 = 2LL * a3[8];
      *((_DWORD *)v66 + 2 * v30) = 4;
      *((_QWORD *)v66 + v30 + 1) = &a7;
      LODWORD(v30) = a8;
      v31 = a3[9];
      LODWORD(v66[v31]) = 3;
      DWORD2(v66[v31]) = v30;
      LODWORD(v30) = a9;
      v32 = a3[10];
      LODWORD(v66[v32]) = 3;
      DWORD2(v66[v32]) = v30;
      v33 = a3[17];
      LODWORD(v66[v33]) = 20;
      *((_QWORD *)&v66[v33] + 1) = a1 + 445;
      if ( a4 )
      {
        v46 = 0;
        v47 = *(_QWORD *)(a4 + 8);
        v48 = a3[12];
        LODWORD(v66[a3[12]]) = 3;
        if ( *(_DWORD *)(*(_QWORD *)(v47 + 40) + 20LL) != 131 )
          v46 = *(_DWORD *)(v47 + 48);
        DWORD2(v66[v48]) = v46;
      }
      else
      {
        LODWORD(v66[a3[12]]) = 0;
      }
      if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
      {
        v49 = *(_DWORD *)(a1 + 516);
        v50 = a3[13];
        LODWORD(v66[v50]) = 3;
        DWORD2(v66[v50]) = v49;
      }
      v34 = *(_DWORD *)(a1 + 620);
      v35 = a3[16];
      v58[0] = a1;
      LODWORD(v66[v35]) = 3;
      DWORD2(v66[v35]) = v34;
      v58[1] = 1LL;
      v58[2] = 0LL;
      memset(v65, 0, sizeof(v65));
      if ( *(_DWORD *)(a1 + 688) == 1 )
        HIDWORD(v65[0]) |= 0x80000u;
      v36 = *(_QWORD *)(a1 + 488);
      v37 = a3[11];
      v65[1] = v58;
      LODWORD(v65[0]) |= 0xA0u;
      v38 = v37;
      v39 = LODWORD(v65[0]) | 0x4000;
      v65[8] = *(_QWORD *)(v36 + 32);
      v65[13] = v55;
      LODWORD(v65[0]) |= 0x4000u;
      v64 = *(_QWORD *)(v36 + 16);
      v40 = *(unsigned __int16 *)(v36 + 10);
      v41 = 0;
      v63 = v40;
      LODWORD(v66[v38]) = 3;
      if ( a1 != -136 )
      {
        v42 = *(_DWORD *)(a1 + 168);
        if ( (v42 & 1) != 0 )
          v41 = 2;
        if ( (v42 & 0x800) != 0 )
          v41 |= 0x10000u;
      }
      if ( a11 )
        v41 |= 4u;
      v65[6] = &v63;
      v43 = *(_QWORD *)(a1 + 496);
      DWORD2(v66[v38]) = v41 | 0x10;
      LODWORD(v65[0]) = v39 | 0x18;
      v65[7] = *(_QWORD *)(v43 + 40);
      LODWORD(v65[0]) = v39 | 0x8018;
      EndpointHandle = WfpAleQueryEndpointHandle(a1);
      LODWORD(v65[0]) |= 0x800u;
      v65[14] = EndpointHandle;
      LODWORD(v65[10]) = *(_DWORD *)(a1 + 620);
      v18 = WfpAleClassify((unsigned __int16 *)v52, (__int64)v65, 0LL, 0, v57, v56);
      if ( *(_WORD *)(a1 + 40) == 2 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
      else
        _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
      if ( !v18 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16LL,
            &WPP_8a907e2626de3205e36fa6da9309fb00_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL));
        }
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10u);
      }
    }
  }
  if ( v54 )
    WfpPoolFree(&v54);
  if ( v18 )
    WfpReportError(v18, (int)"WfpAlepAuthorizeOrClassifyRaw");
  return v18;
}
