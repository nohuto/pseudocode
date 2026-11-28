/*
 * XREFs of WFPDatagramDataShimV4 @ 0x1C00C4634
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C002DBE0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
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
  unsigned int v20; // r15d
  int v21; // edi
  int v22; // r10d
  __int64 v23; // rax
  bool v24; // zf
  unsigned int **v25; // rax
  int v26; // edx
  char v27; // cl
  int v28; // eax
  int v29; // edx
  __int64 v30; // r8
  __int64 v31; // rax
  int v32; // eax
  int v33; // eax
  int v34; // ecx
  int v35; // eax
  __int64 v36; // rdi
  int v37; // eax
  __int64 v38; // rcx
  int v44; // [rsp+44h] [rbp-C4h]
  __int64 v45; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v46; // [rsp+50h] [rbp-B8h]
  __int64 v47; // [rsp+58h] [rbp-B0h]
  _WORD v48[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v49; // [rsp+64h] [rbp-A4h]
  _QWORD *v50; // [rsp+68h] [rbp-A0h]
  __int64 v51; // [rsp+70h] [rbp-98h]
  _QWORD v52[74]; // [rsp+78h] [rbp-90h] BYREF
  int v53; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int64 v54; // [rsp+2D0h] [rbp+1C8h]
  __int64 v55; // [rsp+2D8h] [rbp+1D0h]
  char v56; // [rsp+2E4h] [rbp+1DCh]
  int v57; // [rsp+2E8h] [rbp+1E0h]
  _QWORD v58[26]; // [rsp+2F8h] [rbp+1F0h] BYREF

  v46 = a14;
  v47 = a7;
  v51 = a18;
  v44 = 0;
  v45 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(24LL) )
    return 1LL;
  v53 = 4097;
  v54 = 0LL;
  v55 = 0LL;
  v20 = 0;
  v57 = 0;
  memset(v52, 0, sizeof(v52));
  if ( a16 && *(_DWORD *)(a16 + 640) == 1 )
  {
    v21 = HIDWORD(v52[0]) | 0x80000;
    HIDWORD(v52[0]) |= 0x80000u;
  }
  else
  {
    v21 = HIDWORD(v52[0]);
  }
  v49 = 13;
  v48[0] = 24;
  v50 = v58;
  memset(v58, 0, sizeof(v58));
  v22 = a1;
  LOWORD(v58[9]) = __ROR2__(a2, 8);
  LOWORD(v58[11]) = __ROR2__(a3, 8);
  LOBYTE(v58[7]) = *(_BYTE *)(v47 + 24);
  v23 = *(_QWORD *)(v47 + 8) + 16LL;
  LODWORD(v58[8]) = 2;
  v24 = *(_DWORD *)(v47 + 24) == 1;
  v58[13] = v23;
  v25 = *(unsigned int ***)(v47 + 16);
  v26 = v52[0];
  LODWORD(v58[10]) = 2;
  LODWORD(v58[0]) = 1;
  LOBYTE(v58[1]) = a1;
  LODWORD(v58[6]) = 1;
  LODWORD(v58[12]) = 4;
  LODWORD(v58[3]) = _byteswap_ulong(**v25);
  LODWORD(v58[2]) = 3;
  LODWORD(v58[4]) = 3;
  LODWORD(v58[5]) = _byteswap_ulong(*a8);
  if ( v24 )
  {
    v26 = LODWORD(v52[0]) | 0x40;
    LODWORD(v52[0]) |= 0x40u;
    HIDWORD(v52[0]) = v21 | 1;
  }
  if ( a20 )
    v52[48] = a20 + 32;
  if ( !a17 )
  {
    if ( !v51 )
      goto LABEL_15;
    if ( !KfdAleAcquireFlowHandleForFlow(a16, v51, &v45) )
    {
      v26 = v52[0];
      v22 = a1;
      v44 = 1;
      goto LABEL_15;
    }
LABEL_44:
    v36 = v46;
    goto LABEL_37;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, &v45) )
    goto LABEL_44;
  v27 = *(_BYTE *)(a17 + 453);
  v28 = HIDWORD(v52[0]);
  v44 = 1;
  if ( v27 == 1 )
  {
    v28 = HIDWORD(v52[0]) | 0x40;
    HIDWORD(v52[0]) |= 0x40u;
  }
  v26 = v52[0];
  v22 = a1;
  if ( v27 == 2 )
    HIDWORD(v52[0]) = v28 | 0x80;
LABEL_15:
  v29 = v26 | 0xC02;
  v52[4] = v45;
  v30 = *(_QWORD *)(v47 + 8);
  LODWORD(v52[0]) = v29;
  HIDWORD(v52[5]) = a10;
  LODWORD(v52[10]) = **(_DWORD **)v30;
  if ( a15 == 1 )
  {
    v29 |= 4u;
    LODWORD(v52[0]) = v29;
    LODWORD(v52[5]) = a9;
  }
  if ( a19 )
  {
    v29 |= 0x8000u;
    v52[14] = *(_QWORD *)a19;
    v31 = *(_QWORD *)(a19 + 48);
    LODWORD(v52[0]) = v29;
    if ( v31 )
    {
      v29 |= 0x4000000u;
      v52[24] = v31;
      LODWORD(v52[0]) = v29;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v29 |= 0x20000u;
      LODWORD(v52[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v52[0]) = v29;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v29 |= 0x10000u;
      v52[16] = *(_QWORD *)(a19 + 16);
      v32 = *(_DWORD *)(a19 + 24);
      LODWORD(v52[0]) = v29;
      LODWORD(v52[17]) = v32;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v29 |= 0x800000u;
      v52[18] = *(_QWORD *)(a19 + 32);
      v33 = *(_DWORD *)(a19 + 40);
      LODWORD(v52[0]) = v29;
      LODWORD(v52[19]) = v33;
    }
  }
  v34 = a13 != 0;
  if ( (*(_DWORD *)(a16 + 32) & 0x10) != 0 )
    v34 |= 0x10u;
  LODWORD(v58[20]) = 3;
  LODWORD(v58[21]) = v34;
  if ( v22 == 1 )
  {
    LODWORD(v58[8]) = 2;
    LOWORD(v58[9]) = a4;
    LODWORD(v58[10]) = 2;
    LOWORD(v58[11]) = a5;
    if ( a4 <= 0x11u )
    {
      v35 = 155905;
      if ( _bittest(&v35, a4) )
      {
        LODWORD(v52[0]) = v29 | 0x8000000;
        LODWORD(v52[25]) = a6;
      }
    }
  }
  v36 = v46;
  LODWORD(v58[15]) = a11;
  LODWORD(v58[17]) = a12;
  LODWORD(v58[19]) = a15;
  LODWORD(v58[18]) = 3;
  LODWORD(v58[14]) = 3;
  LODWORD(v58[16]) = 3;
  LODWORD(v58[23]) = *(_DWORD *)(*(_QWORD *)(v30 + 40) + 20LL);
  LODWORD(v58[22]) = 3;
  LODWORD(v58[25]) = *(_DWORD *)(*(_QWORD *)(v30 + 40) + 24LL);
  LODWORD(v58[24]) = 3;
  v37 = KfdClassify(24LL, v48, v52, v46, 0LL, &v53);
  if ( v37 )
  {
    WfpReportSysErrorAsNtStatus(v38, (int)"KfdClassify", v37);
  }
  else
  {
    if ( v53 != 4097 )
    {
      v20 = 1;
      goto LABEL_38;
    }
    if ( shimDebug )
      __debugbreak();
    if ( (v56 & 1) != 0 )
    {
      v20 = 2;
      goto LABEL_38;
    }
  }
LABEL_37:
  WfpShimIndicateDiscardGeneral(24LL, (int)v48, (int)v52, v36, 0, (__int64)&v53);
LABEL_38:
  if ( v44 )
    KfdAleReleaseFlowHandleForFlow(a16);
  return v20;
}
