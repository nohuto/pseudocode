/*
 * XREFs of WFPDatagramDataShimV4 @ 0x1C0141CF8
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0042650 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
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
  unsigned int v21; // edi
  int v22; // esi
  int v23; // r11d
  __int64 v24; // rax
  bool v25; // zf
  unsigned int **v26; // rax
  int v27; // r8d
  char v28; // cl
  int v29; // eax
  int v30; // r8d
  int **v31; // r9
  __int64 v32; // rax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // ecx
  int v37; // eax
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  __int64 v41; // rsi
  int v42; // eax
  __int64 v43; // rcx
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
  v21 = 0;
  v61 = 0;
  memset(v56, 0, sizeof(v56));
  if ( a16 && *(_DWORD *)(a16 + 688) == 1 )
  {
    v22 = HIDWORD(v56[0]) | 0x80000;
    HIDWORD(v56[0]) |= 0x80000u;
  }
  else
  {
    v22 = HIDWORD(v56[0]);
  }
  v53 = 14;
  v52[0] = 24;
  v54 = v62;
  memset(v62, 0, sizeof(v62));
  v23 = a1;
  LOWORD(v62[9]) = __ROR2__(a2, 8);
  LOWORD(v62[11]) = __ROR2__(a3, 8);
  LOBYTE(v62[7]) = *(_BYTE *)(v51 + 24);
  v24 = *(_QWORD *)(v51 + 8) + 16LL;
  LODWORD(v62[8]) = 2;
  v25 = *(_DWORD *)(v51 + 24) == 1;
  v62[13] = v24;
  v26 = *(unsigned int ***)(v51 + 16);
  v27 = v56[0];
  LODWORD(v62[10]) = 2;
  LODWORD(v62[0]) = 1;
  LOBYTE(v62[1]) = a1;
  LODWORD(v62[6]) = 1;
  LODWORD(v62[12]) = 4;
  LODWORD(v26) = _byteswap_ulong(**v26);
  LODWORD(v62[2]) = 3;
  LODWORD(v62[4]) = 3;
  LODWORD(v62[3]) = (_DWORD)v26;
  LODWORD(v62[5]) = _byteswap_ulong(*a8);
  if ( v25 )
  {
    v27 = LODWORD(v56[0]) | 0x40;
    LODWORD(v56[0]) |= 0x40u;
    HIDWORD(v56[0]) = v22 | 1;
  }
  if ( a20 )
    v56[48] = a20 + 32;
  if ( !a17 )
  {
    if ( !v55 )
      goto LABEL_20;
    if ( !KfdAleAcquireFlowHandleForFlow(a16, v55, &v49) )
    {
      v27 = v56[0];
      v23 = a1;
      v48 = 1;
      goto LABEL_20;
    }
LABEL_46:
    v41 = v50;
    goto LABEL_47;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, &v49) )
    goto LABEL_46;
  v28 = *(_BYTE *)(a17 + 501);
  v29 = HIDWORD(v56[0]);
  v48 = 1;
  if ( v28 == 1 )
  {
    v29 = HIDWORD(v56[0]) | 0x40;
    HIDWORD(v56[0]) |= 0x40u;
  }
  v27 = v56[0];
  v23 = a1;
  if ( v28 == 2 )
    HIDWORD(v56[0]) = v29 | 0x80;
LABEL_20:
  v30 = v27 | 0xC02;
  v56[4] = v49;
  v31 = *(int ***)(v51 + 8);
  LODWORD(v56[0]) = v30;
  HIDWORD(v56[5]) = a10;
  LODWORD(v56[10]) = **v31;
  if ( a15 == 1 )
  {
    v30 |= 4u;
    LODWORD(v56[0]) = v30;
    LODWORD(v56[5]) = a9;
  }
  if ( a19 )
  {
    v30 |= 0x8000u;
    v56[14] = *(_QWORD *)a19;
    v32 = *(_QWORD *)(a19 + 48);
    LODWORD(v56[0]) = v30;
    if ( v32 )
    {
      v30 |= 0x4000000u;
      v56[24] = v32;
      LODWORD(v56[0]) = v30;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v30 |= 0x20000u;
      LODWORD(v56[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v56[0]) = v30;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v30 |= 0x10000u;
      v56[16] = *(_QWORD *)(a19 + 16);
      v33 = *(_DWORD *)(a19 + 24);
      LODWORD(v56[0]) = v30;
      LODWORD(v56[17]) = v33;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v30 |= 0x800000u;
      v56[18] = *(_QWORD *)(a19 + 32);
      v34 = *(_DWORD *)(a19 + 40);
      LODWORD(v56[0]) = v30;
      LODWORD(v56[19]) = v34;
    }
  }
  v35 = *(_DWORD *)(a16 + 32);
  LODWORD(v62[20]) = 3;
  v36 = (a13 != 0) | 0x10;
  if ( (v35 & 0x10) == 0 )
    v36 = a13 != 0;
  LODWORD(v62[21]) = v36;
  if ( v23 == 1 )
  {
    LODWORD(v62[8]) = 2;
    LOWORD(v62[9]) = a4;
    LODWORD(v62[10]) = 2;
    LOWORD(v62[11]) = a5;
    if ( a4 <= 0x12u )
    {
      v37 = 418049;
      if ( _bittest(&v37, a4) )
      {
        LODWORD(v56[0]) = v30 | 0x8000000;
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
  v38 = v31[5][5];
  LODWORD(v62[22]) = 3;
  LODWORD(v62[23]) = v38;
  v39 = v31[5][6];
  LODWORD(v62[24]) = 3;
  LODWORD(v62[25]) = v39;
  v40 = **v31;
  LODWORD(v62[26]) = 3;
  v41 = v50;
  LODWORD(v62[27]) = v40;
  v42 = KfdClassify(24LL, v52, v56, v50, 0LL, &v57);
  if ( v42 )
  {
    WfpReportSysErrorAsNtStatus(v43, (int)"KfdClassify", v42);
  }
  else
  {
    if ( v57 == 4097 )
    {
      if ( shimDebug )
        __debugbreak();
      v21 = 2 * (v60 & 1);
    }
    else
    {
      v21 = 1;
    }
    if ( v21 )
      goto LABEL_48;
  }
LABEL_47:
  WfpShimIndicateDiscardGeneral(24LL, (int)v52, (int)v56, v41, 0, (__int64)&v57);
LABEL_48:
  if ( v48 )
    KfdAleReleaseFlowHandleForFlow(a16);
  return v21;
}
