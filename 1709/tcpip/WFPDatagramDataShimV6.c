/*
 * XREFs of WFPDatagramDataShimV6 @ 0x1C0142218
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0042650 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall WFPDatagramDataShimV6(
        int a1,
        __int16 a2,
        __int16 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9,
        int a10,
        int a11,
        int a12,
        char a13,
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  unsigned int v21; // edi
  int v22; // esi
  __int64 v23; // rdx
  int v24; // r11d
  int v25; // r8d
  __int64 v26; // rax
  __int64 *v27; // rax
  __int64 v28; // rcx
  char v29; // cl
  int v30; // eax
  int v31; // r8d
  int **v32; // r9
  __int64 v33; // rax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  __int64 v41; // rsi
  int v42; // eax
  __int64 v43; // rcx
  int v48; // [rsp+44h] [rbp-C4h]
  __int64 v49; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v50; // [rsp+58h] [rbp-B0h]
  _WORD v51[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v52; // [rsp+64h] [rbp-A4h]
  _QWORD *v53; // [rsp+68h] [rbp-A0h]
  __int64 v54; // [rsp+70h] [rbp-98h]
  _QWORD v55[74]; // [rsp+78h] [rbp-90h] BYREF
  int v56; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int64 v57; // [rsp+2D0h] [rbp+1C8h]
  __int64 v58; // [rsp+2D8h] [rbp+1D0h]
  int v59; // [rsp+2E4h] [rbp+1DCh]
  int v60; // [rsp+2E8h] [rbp+1E0h]
  _QWORD v61[28]; // [rsp+2F8h] [rbp+1F0h] BYREF

  v50 = a14;
  v54 = a18;
  if ( (unsigned int)KfdIsLayerEmpty(26LL) )
    return 1LL;
  v56 = 4097;
  v57 = 0LL;
  v58 = 0LL;
  v21 = 0;
  v60 = 0;
  v48 = 0;
  v49 = 0LL;
  memset(v55, 0, sizeof(v55));
  if ( a16 && *(_DWORD *)(a16 + 688) == 1 )
  {
    v22 = HIDWORD(v55[0]) | 0x80000;
    HIDWORD(v55[0]) |= 0x80000u;
  }
  else
  {
    v22 = HIDWORD(v55[0]);
  }
  v52 = 14;
  v51[0] = 26;
  v53 = v61;
  memset(v61, 0, sizeof(v61));
  v23 = a7;
  v24 = a1;
  v25 = v55[0];
  LOWORD(v61[9]) = __ROR2__(a2, 8);
  LOWORD(v61[11]) = __ROR2__(a3, 8);
  LOBYTE(v61[7]) = *(_BYTE *)(a7 + 24);
  v26 = *(_QWORD *)(a7 + 8) + 16LL;
  LODWORD(v61[0]) = 1;
  v61[13] = v26;
  v27 = *(__int64 **)(a7 + 16);
  LOBYTE(v61[1]) = a1;
  LODWORD(v61[8]) = 2;
  LODWORD(v61[10]) = 2;
  LODWORD(v61[6]) = 1;
  LODWORD(v61[12]) = 4;
  v28 = *v27;
  LODWORD(v61[2]) = 11;
  LODWORD(v61[4]) = 11;
  v61[5] = a8;
  v61[3] = v28;
  if ( *(_DWORD *)(a7 + 24) == 1 )
  {
    v25 = LODWORD(v55[0]) | 0x40;
    LODWORD(v55[0]) |= 0x40u;
    HIDWORD(v55[0]) = v22 | 1;
  }
  if ( a20 )
    v55[48] = a20 + 32;
  if ( !a17 )
  {
    if ( !v54 )
      goto LABEL_20;
    if ( !KfdAleAcquireFlowHandleForFlow(a16, v54, &v49) )
    {
      v25 = v55[0];
      v23 = a7;
      v24 = a1;
      v48 = 1;
      goto LABEL_20;
    }
LABEL_43:
    v41 = v50;
    goto LABEL_44;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, &v49) )
    goto LABEL_43;
  v29 = *(_BYTE *)(a17 + 501);
  v30 = HIDWORD(v55[0]);
  v48 = 1;
  if ( v29 == 1 )
  {
    v30 = HIDWORD(v55[0]) | 0x40;
    HIDWORD(v55[0]) |= 0x40u;
  }
  v25 = v55[0];
  v23 = a7;
  v24 = a1;
  if ( v29 == 2 )
    HIDWORD(v55[0]) = v30 | 0x80;
LABEL_20:
  v31 = v25 | 0xC02;
  LODWORD(v55[0]) = v31;
  v55[4] = v49;
  if ( a15 == 1 )
  {
    v31 |= 4u;
    LODWORD(v55[0]) = v31;
    LODWORD(v55[5]) = a9;
  }
  v32 = *(int ***)(v23 + 8);
  HIDWORD(v55[5]) = a10;
  LODWORD(v55[10]) = **v32;
  if ( a19 )
  {
    v31 |= 0x8000u;
    v55[14] = *(_QWORD *)a19;
    v33 = *(_QWORD *)(a19 + 48);
    LODWORD(v55[0]) = v31;
    if ( v33 )
    {
      v31 |= 0x4000000u;
      v55[24] = v33;
      LODWORD(v55[0]) = v31;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v31 |= 0x20000u;
      LODWORD(v55[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v55[0]) = v31;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v31 |= 0x10000u;
      v55[16] = *(_QWORD *)(a19 + 16);
      v34 = *(_DWORD *)(a19 + 24);
      LODWORD(v55[0]) = v31;
      LODWORD(v55[17]) = v34;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v31 |= 0x800000u;
      v55[18] = *(_QWORD *)(a19 + 32);
      v35 = *(_DWORD *)(a19 + 40);
      LODWORD(v55[0]) = v31;
      LODWORD(v55[19]) = v35;
    }
  }
  v36 = *(_DWORD *)(a16 + 32);
  LODWORD(v61[20]) = 3;
  v37 = (a13 != 0) | 0x10;
  if ( (v36 & 0x10) == 0 )
    v37 = a13 != 0;
  LODWORD(v61[21]) = v37;
  if ( v24 == 58 )
  {
    LOWORD(v61[9]) = a4;
    LODWORD(v61[8]) = 2;
    LODWORD(v61[10]) = 2;
    LOWORD(v61[11]) = a5;
    if ( (unsigned __int8)(a4 + 0x80) <= 1u )
    {
      LODWORD(v55[0]) = v31 | 0x8000000;
      LODWORD(v55[25]) = a6;
    }
  }
  LODWORD(v61[15]) = a11;
  LODWORD(v61[17]) = a12;
  LODWORD(v61[18]) = 3;
  LODWORD(v61[14]) = 3;
  LODWORD(v61[16]) = 3;
  LODWORD(v61[19]) = a15;
  v38 = v32[5][5];
  LODWORD(v61[22]) = 3;
  LODWORD(v61[23]) = v38;
  v39 = v32[5][6];
  LODWORD(v61[24]) = 3;
  LODWORD(v61[25]) = v39;
  v40 = **v32;
  LODWORD(v61[26]) = 3;
  v41 = v50;
  LODWORD(v61[27]) = v40;
  v42 = KfdClassify(26LL, v51, v55, v50, 0LL, &v56);
  if ( v42 )
  {
    WfpReportSysErrorAsNtStatus(v43, (int)"KfdClassify", v42);
  }
  else
  {
    if ( v56 == 4097 )
      v21 = 2 * (v59 & 1);
    else
      v21 = 1;
    if ( v21 )
      goto LABEL_45;
  }
LABEL_44:
  WfpShimIndicateDiscardGeneral(26LL, (int)v51, (int)v55, v41, 0, (__int64)&v56);
LABEL_45:
  if ( v48 )
    KfdAleReleaseFlowHandleForFlow(a16);
  return v21;
}
