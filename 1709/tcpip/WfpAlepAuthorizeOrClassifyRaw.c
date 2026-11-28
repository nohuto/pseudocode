/*
 * XREFs of WfpAlepAuthorizeOrClassifyRaw @ 0x1C0063D1C
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1C0065044 (WfpAleAuthorizeRAW.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C0154308 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpAleClassify @ 0x1C0066338 (WfpAleClassify.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     WfpAlePreClassify @ 0x1C007B568 (WfpAlePreClassify.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S @ 0x1C0152200 (WPP_SF_S.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyRaw(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int128 *a5,
        char a6,
        char a7,
        int a8,
        int a9,
        __int64 a10,
        char a11,
        int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // r13
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  void *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int128 v27; // xmm0
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rdx
  int v38; // r8d
  __int64 v39; // rcx
  __int64 v40; // rdx
  int v41; // eax
  int v42; // ecx
  int v43; // eax
  __int64 EndpointHandle; // rax
  __int64 v45; // rax
  int v47; // edx
  __int64 v48; // r8
  __int64 v49; // rcx
  int v50; // eax
  __int64 v51; // rcx
  int v52; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v53[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v54; // [rsp+58h] [rbp-A8h] BYREF
  void *v55; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v56; // [rsp+68h] [rbp-98h]
  __int64 v57; // [rsp+70h] [rbp-90h]
  _QWORD v58[3]; // [rsp+78h] [rbp-88h] BYREF
  int v59; // [rsp+90h] [rbp-70h] BYREF
  __int64 v60; // [rsp+98h] [rbp-68h]
  int v61; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v62; // [rsp+A8h] [rbp-58h]
  int v63; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v64; // [rsp+B8h] [rbp-48h]
  _QWORD v65[74]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v66[18]; // [rsp+310h] [rbp+210h] BYREF

  v16 = a10;
  v57 = a13;
  v56 = a14;
  v54 = 0;
  v55 = 0LL;
  memset((char *)v53 + 4, 0, 12);
  LOWORD(v53[0]) = 0;
  v52 = a11 != 0 ? 0x400 : 0;
  v19 = WfpAlePreClassify(a1, (unsigned int)v66, (_DWORD)a5, 0, 0LL, 0LL, (__int64)&v52);
  if ( !v19 )
  {
    memset(v66, 0, sizeof(v66));
    v20 = *(_QWORD *)(a1 + 496);
    v21 = *(_QWORD *)(a1 + 488);
    HIDWORD(v53[0]) = *a3;
    v53[1] = v66;
    LOWORD(v53[0]) = a2;
    v60 = *(_QWORD *)(v21 + 16);
    v59 = *(unsigned __int16 *)(v21 + 10);
    v22 = a3[1];
    LODWORD(v66[v22]) = 12;
    *((_QWORD *)&v66[v22] + 1) = &v59;
    v62 = v20 + 104;
    v61 = *(_DWORD *)(v20 + 48);
    v23 = a3[2];
    LODWORD(v66[v23]) = 16;
    *((_QWORD *)&v66[v23] + 1) = &v61;
    v24 = &gAleNullSid;
    if ( *(_QWORD *)(v20 + 160) )
      v24 = *(void **)(v20 + 160);
    v25 = a3[14];
    LODWORD(v66[v25]) = 13;
    *((_QWORD *)&v66[v25] + 1) = v24;
    v26 = *(_QWORD *)(v20 + 96);
    if ( !v26 || (v19 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 32LL), &v54)) == 0 )
    {
      v27 = *a5;
      v28 = 2LL * a3[15];
      *((_DWORD *)v66 + 2 * v28) = 12;
      *((_QWORD *)v66 + v28 + 1) = &v54;
      LOBYTE(v28) = *(_BYTE *)(a1 + 24);
      v29 = a3[6];
      LODWORD(v66[v29]) = 1;
      BYTE8(v66[v29]) = v28;
      v30 = a3[4];
      v66[a3[3]] = v27;
      LODWORD(v66[v30]) = 1;
      BYTE8(v66[v30]) = a6;
      v31 = 2LL * a3[8];
      *((_DWORD *)v66 + 2 * v31) = 4;
      *((_QWORD *)v66 + v31 + 1) = &a7;
      LODWORD(v31) = a8;
      v32 = a3[9];
      LODWORD(v66[v32]) = 3;
      DWORD2(v66[v32]) = v31;
      LODWORD(v31) = a9;
      v33 = a3[10];
      LODWORD(v66[v33]) = 3;
      DWORD2(v66[v33]) = v31;
      v34 = a3[17];
      LODWORD(v66[v34]) = 20;
      *((_QWORD *)&v66[v34] + 1) = a1 + 445;
      if ( a4 )
      {
        v47 = 0;
        v48 = *(_QWORD *)(a4 + 8);
        v49 = a3[12];
        LODWORD(v66[a3[12]]) = 3;
        if ( *(_DWORD *)(*(_QWORD *)(v48 + 40) + 20LL) != 131 )
          v47 = *(_DWORD *)(v48 + 48);
        DWORD2(v66[v49]) = v47;
      }
      else
      {
        LODWORD(v66[a3[12]]) = 0;
      }
      if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
      {
        v50 = *(_DWORD *)(a1 + 516);
        v51 = a3[13];
        LODWORD(v66[v51]) = 3;
        DWORD2(v66[v51]) = v50;
      }
      v35 = *(_DWORD *)(a1 + 620);
      v36 = a3[16];
      v58[0] = a1;
      LODWORD(v66[v36]) = 3;
      DWORD2(v66[v36]) = v35;
      v58[1] = 1LL;
      v58[2] = 0LL;
      memset(v65, 0, sizeof(v65));
      if ( *(_DWORD *)(a1 + 688) == 1 )
        HIDWORD(v65[0]) |= 0x80000u;
      v37 = a3[11];
      v38 = LODWORD(v65[0]) | 0x80;
      v65[1] = v58;
      v39 = *(_QWORD *)(a1 + 488);
      LODWORD(v65[0]) |= 0xA0u;
      v40 = v37;
      v65[8] = *(_QWORD *)(v39 + 32);
      v65[13] = v16;
      LODWORD(v65[0]) = v38 | 0x4020;
      v64 = *(_QWORD *)(v39 + 16);
      v41 = *(unsigned __int16 *)(v39 + 10);
      v42 = 0;
      v63 = v41;
      LODWORD(v66[v40]) = 3;
      if ( a1 != -136 )
      {
        v42 = 2 * (*(_DWORD *)(a1 + 168) & 1);
        if ( (*(_DWORD *)(a1 + 168) & 0x800) != 0 )
          v42 |= 0x10000u;
      }
      v43 = v42 | 4;
      if ( !a11 )
        v43 = v42;
      DWORD2(v66[v40]) = v43 | 0x10;
      v65[6] = &v63;
      LODWORD(v65[0]) = v38 | 0x4038;
      v65[7] = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 40LL);
      LODWORD(v65[0]) = v38 | 0xC038;
      EndpointHandle = WfpAleQueryEndpointHandle(a1);
      LODWORD(v65[0]) |= 0x800u;
      v65[14] = EndpointHandle;
      LODWORD(v65[10]) = *(_DWORD *)(a1 + 620);
      v45 = WfpAleClassify((unsigned int)v53, (unsigned int)v65, 0, 0, v57, v56);
      v19 = v45;
      if ( *(_WORD *)(a1 + 40) == 2 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
      else
        _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
      if ( !v45 )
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
  if ( v55 )
    WfpPoolFree(&v55);
  if ( v19 )
    WfpReportError(v19, "WfpAlepAuthorizeOrClassifyRaw");
  return v19;
}
