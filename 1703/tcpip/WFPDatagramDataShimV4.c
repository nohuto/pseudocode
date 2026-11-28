/*
 * XREFs of WFPDatagramDataShimV4 @ 0x1C00BE7E4
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0016CB0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall WFPDatagramDataShimV4(
        int a1,
        __int16 a2,
        __int16 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        int a6,
        __int64 a7,
        unsigned int *a8,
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
  unsigned int v20; // edi
  int v21; // esi
  int v22; // r11d
  __int64 v23; // rax
  bool v24; // zf
  unsigned int **v25; // rax
  int v26; // r8d
  int v27; // r8d
  int **v28; // r9
  int v29; // eax
  int v30; // ecx
  int v31; // eax
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  __int64 v35; // rsi
  int v36; // eax
  __int64 v37; // rcx
  __int64 v39; // rax
  int v40; // eax
  int v41; // eax
  char v42; // cl
  int v43; // eax
  int v48; // [rsp+44h] [rbp-C4h]
  __int64 v49; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v50; // [rsp+50h] [rbp-B8h]
  __int64 v51; // [rsp+58h] [rbp-B0h]
  _WORD v52[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v53; // [rsp+64h] [rbp-A4h]
  _QWORD *v54; // [rsp+68h] [rbp-A0h]
  __int64 v55; // [rsp+70h] [rbp-98h]
  _QWORD v56[74]; // [rsp+78h] [rbp-90h] BYREF
  int v57; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int64 v58; // [rsp+2D0h] [rbp+1C8h]
  __int64 v59; // [rsp+2D8h] [rbp+1D0h]
  int v60; // [rsp+2E4h] [rbp+1DCh]
  int v61; // [rsp+2E8h] [rbp+1E0h]
  _QWORD v62[28]; // [rsp+2F8h] [rbp+1F0h] BYREF

  v50 = a14;
  v51 = a7;
  v55 = a18;
  v48 = 0;
  v49 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(24LL) )
    return 1LL;
  v57 = 4097;
  v58 = 0LL;
  v59 = 0LL;
  v20 = 0;
  v61 = 0;
  memset(v56, 0, sizeof(v56));
  if ( a16 && *(_DWORD *)(a16 + 688) == 1 )
  {
    v21 = HIDWORD(v56[0]) | 0x80000;
    HIDWORD(v56[0]) |= 0x80000u;
  }
  else
  {
    v21 = HIDWORD(v56[0]);
  }
  v53 = 14;
  v52[0] = 24;
  v54 = v62;
  memset(v62, 0, sizeof(v62));
  v22 = a1;
  LOWORD(v62[9]) = __ROR2__(a2, 8);
  LOWORD(v62[11]) = __ROR2__(a3, 8);
  LOBYTE(v62[7]) = *(_BYTE *)(v51 + 24);
  v23 = *(_QWORD *)(v51 + 8) + 16LL;
  LODWORD(v62[8]) = 2;
  v24 = *(_DWORD *)(v51 + 24) == 1;
  v62[13] = v23;
  v25 = *(unsigned int ***)(v51 + 16);
  v26 = v56[0];
  LODWORD(v62[10]) = 2;
  LODWORD(v62[0]) = 1;
  LOBYTE(v62[1]) = a1;
  LODWORD(v62[6]) = 1;
  LODWORD(v62[12]) = 4;
  LODWORD(v25) = _byteswap_ulong(**v25);
  LODWORD(v62[2]) = 3;
  LODWORD(v62[4]) = 3;
  LODWORD(v62[3]) = (_DWORD)v25;
  LODWORD(v62[5]) = _byteswap_ulong(*a8);
  if ( v24 )
  {
    v26 = LODWORD(v56[0]) | 0x40;
    LODWORD(v56[0]) |= 0x40u;
    HIDWORD(v56[0]) = v21 | 1;
  }
  if ( a20 )
    v56[48] = a20 + 32;
  if ( a17 )
  {
    if ( KfdAleAcquireFlowHandleForFlow(a16, a17, &v49) )
      goto LABEL_44;
    v42 = *(_BYTE *)(a17 + 501);
    v43 = HIDWORD(v56[0]);
    v48 = 1;
    if ( v42 == 1 )
    {
      v43 = HIDWORD(v56[0]) | 0x40;
      HIDWORD(v56[0]) |= 0x40u;
    }
    v26 = v56[0];
    v22 = a1;
    if ( v42 == 2 )
      HIDWORD(v56[0]) = v43 | 0x80;
  }
  else
  {
    if ( !v55 )
      goto LABEL_10;
    if ( KfdAleAcquireFlowHandleForFlow(a16, v55, &v49) )
    {
LABEL_44:
      v35 = v50;
      goto LABEL_45;
    }
    v26 = v56[0];
    v22 = a1;
    v48 = 1;
  }
LABEL_10:
  v27 = v26 | 0xC02;
  v56[4] = v49;
  v28 = *(int ***)(v51 + 8);
  LODWORD(v56[0]) = v27;
  HIDWORD(v56[5]) = a10;
  LODWORD(v56[10]) = **v28;
  if ( a15 == 1 )
  {
    v27 |= 4u;
    LODWORD(v56[0]) = v27;
    LODWORD(v56[5]) = a9;
  }
  if ( a19 )
  {
    v27 |= 0x8000u;
    v56[14] = *(_QWORD *)a19;
    v39 = *(_QWORD *)(a19 + 48);
    LODWORD(v56[0]) = v27;
    if ( v39 )
    {
      v27 |= 0x4000000u;
      v56[24] = v39;
      LODWORD(v56[0]) = v27;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v27 |= 0x20000u;
      LODWORD(v56[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v56[0]) = v27;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v27 |= 0x10000u;
      v56[16] = *(_QWORD *)(a19 + 16);
      v40 = *(_DWORD *)(a19 + 24);
      LODWORD(v56[0]) = v27;
      LODWORD(v56[17]) = v40;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v27 |= 0x800000u;
      v56[18] = *(_QWORD *)(a19 + 32);
      v41 = *(_DWORD *)(a19 + 40);
      LODWORD(v56[0]) = v27;
      LODWORD(v56[19]) = v41;
    }
  }
  v29 = *(_DWORD *)(a16 + 32);
  LODWORD(v62[20]) = 3;
  v30 = (a13 != 0) | 0x10;
  if ( (v29 & 0x10) == 0 )
    v30 = a13 != 0;
  LODWORD(v62[21]) = v30;
  if ( v22 == 1 )
  {
    LODWORD(v62[8]) = 2;
    LOWORD(v62[9]) = a4;
    LODWORD(v62[10]) = 2;
    LOWORD(v62[11]) = a5;
    if ( a4 <= 0x12u )
    {
      v31 = 418049;
      if ( _bittest(&v31, a4) )
      {
        LODWORD(v56[0]) = v27 | 0x8000000;
        LODWORD(v56[25]) = a6;
      }
    }
  }
  LODWORD(v62[15]) = a11;
  LODWORD(v62[17]) = a12;
  LODWORD(v62[18]) = 3;
  LODWORD(v62[14]) = 3;
  LODWORD(v62[16]) = 3;
  LODWORD(v62[19]) = a15;
  v32 = v28[5][5];
  LODWORD(v62[22]) = 3;
  LODWORD(v62[23]) = v32;
  v33 = v28[5][6];
  LODWORD(v62[24]) = 3;
  LODWORD(v62[25]) = v33;
  v34 = **v28;
  LODWORD(v62[26]) = 3;
  v35 = v50;
  LODWORD(v62[27]) = v34;
  v36 = KfdClassify(24LL, v52, v56, v50, 0LL, &v57);
  if ( v36 )
  {
    WfpReportSysErrorAsNtStatus(v37, (int)"KfdClassify", v36);
  }
  else
  {
    if ( v57 == 4097 )
    {
      if ( shimDebug )
        __debugbreak();
      v20 = 2 * (v60 & 1);
    }
    else
    {
      v20 = 1;
    }
    if ( v20 )
      goto LABEL_25;
  }
LABEL_45:
  WfpShimIndicateDiscardGeneral(24LL, (int)v52, (int)v56, v35, 0, (__int64)&v57);
LABEL_25:
  if ( v48 )
    KfdAleReleaseFlowHandleForFlow(a16);
  return v20;
}
