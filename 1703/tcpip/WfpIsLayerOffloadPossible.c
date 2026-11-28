/*
 * XREFs of WfpIsLayerOffloadPossible @ 0x1C00BE374
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C002E110 (WfpIsOffloadPossibleEx.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0059870 (WfpGetProfileIdFromInterface.c)
 *     DetermineDiscardLayerId @ 0x1C0059D8C (DetermineDiscardLayerId.c)
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     CanAbortOffloadProcessing @ 0x1C00BE4AC (CanAbortOffloadProcessing.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013A9A8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C013CF10 (WfpCheckIpsecOkOnCalloutMatch.c)
 */

__int64 __fastcall WfpIsLayerOffloadPossible(
        unsigned __int16 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12)
{
  char v13; // si
  __int64 v15; // r12
  __int64 v17; // r15
  unsigned int *v18; // r13
  char *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  bool v23; // zf
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rax
  unsigned int *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rcx
  char v39; // r9
  char v40; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v41; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 v42; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v43; // [rsp+5Ah] [rbp-A6h]
  __int64 v44; // [rsp+60h] [rbp-A0h]
  int v45; // [rsp+68h] [rbp-98h] BYREF
  PVOID v46; // [rsp+70h] [rbp-90h] BYREF
  __int64 v47; // [rsp+78h] [rbp-88h]
  _WORD v48[2]; // [rsp+80h] [rbp-80h] BYREF
  int v49; // [rsp+84h] [rbp-7Ch]
  char *v50; // [rsp+88h] [rbp-78h]
  _QWORD *v51; // [rsp+90h] [rbp-70h]
  int v52; // [rsp+98h] [rbp-68h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-60h]
  __int64 v54; // [rsp+A8h] [rbp-58h]
  _DWORD v55[148]; // [rsp+C0h] [rbp-40h] BYREF
  char v56; // [rsp+310h] [rbp+210h] BYREF
  int v57; // [rsp+320h] [rbp+220h]
  unsigned __int32 v58; // [rsp+328h] [rbp+228h]
  int v59; // [rsp+330h] [rbp+230h]
  unsigned __int32 v60; // [rsp+338h] [rbp+238h]

  v13 = 1;
  v45 = 0;
  v44 = a8;
  v47 = a10;
  v42 = a2;
  v43 = a1;
  v46 = 0LL;
  v51 = a7;
  v40 = 1;
  v15 = DetermineDiscardLayerId(a2, (__int16 *)&v41);
  if ( v15 )
  {
    v13 = 0;
    v40 = 0;
    v15 = 0LL;
  }
  if ( (unsigned int)KfdIsLayerEmpty(a2) && (!v13 || (unsigned int)KfdIsLayerEmpty(v41)) )
  {
LABEL_6:
    if ( !v15 )
      goto LABEL_7;
    goto LABEL_10;
  }
  v52 = 4097;
  v53 = 0LL;
  v54 = 0LL;
  memset(v55, 0, sizeof(v55));
  v17 = *a7;
  v18 = (unsigned int *)a7[2];
  v55[1] |= 2u;
  v50 = &v56;
  v48[0] = a2;
  v49 = a3;
  v15 = WfpAleCopySecurityRealmIdFromEndpoint(v47, &v45);
  if ( v15 )
    goto LABEL_10;
  v19 = v50;
  if ( a2 > 0xEu )
  {
    if ( a2 == 16 )
    {
      *(_DWORD *)v50 = 1;
      *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
      v19[8] = 6;
      *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
      *((_DWORD *)v19 + 16) = 2;
      *((_DWORD *)v19 + 20) = 2;
      v19[40] = *(_BYTE *)(v17 + 24);
      *((_DWORD *)v19 + 8) = 1;
      v36 = *(_QWORD *)(v17 + 8);
      *((_DWORD *)v19 + 30) = 0;
      *((_DWORD *)v19 + 34) = 0;
      *((_DWORD *)v19 + 46) = 0;
      *((_DWORD *)v19 + 50) = 0;
      *((_QWORD *)v19 + 13) = v36 + 16;
      *((_DWORD *)v19 + 24) = 4;
      *((_DWORD *)v19 + 28) = 3;
      *((_DWORD *)v19 + 32) = 3;
      *((_DWORD *)v19 + 44) = 3;
      *((_DWORD *)v19 + 48) = 3;
      *((_DWORD *)v19 + 54) = WfpGetProfileIdFromInterface(*(_QWORD *)(v17 + 8), a6, v17, v44, 0LL);
      *((_DWORD *)v19 + 52) = 3;
      *((_DWORD *)v19 + 36) = 1;
      v19[152] = 1;
      *((_DWORD *)v19 + 6) = _byteswap_ulong(***(_DWORD ***)(v17 + 16));
      *((_DWORD *)v19 + 4) = 3;
      *((_DWORD *)v19 + 14) = _byteswap_ulong(*v18);
      *((_DWORD *)v19 + 12) = 3;
    }
    else
    {
      if ( a2 != 18 )
      {
        v32 = **(unsigned int ***)(v17 + 16);
        if ( a2 == 70 )
        {
          *((_DWORD *)v50 + 2) = _byteswap_ulong(*v32);
          *(_DWORD *)v19 = 3;
          *((_DWORD *)v19 + 6) = _byteswap_ulong(*v18);
          *((_DWORD *)v19 + 4) = 3;
        }
        else
        {
          *((_QWORD *)v50 + 1) = v32;
          *(_DWORD *)v19 = 11;
          *((_DWORD *)v19 + 4) = 11;
          *((_QWORD *)v19 + 3) = v18;
        }
        *((_DWORD *)v19 + 8) = 2;
        *((_WORD *)v19 + 20) = __ROR2__(a5, 8);
        *((_WORD *)v19 + 28) = __ROR2__(a6, 8);
        *((_DWORD *)v19 + 12) = 2;
        v33 = *(_QWORD *)(v17 + 8) + 16LL;
        *((_DWORD *)v19 + 16) = 4;
        *((_QWORD *)v19 + 9) = v33;
        *((_DWORD *)v19 + 30) = a11;
        *((_DWORD *)v19 + 20) = 3;
        *((_DWORD *)v19 + 22) = 0;
        *((_DWORD *)v19 + 24) = 3;
        *((_DWORD *)v19 + 26) = 0;
        *((_DWORD *)v19 + 28) = 3;
        v23 = *(_BYTE *)(a12 + 1) == 0;
        *((_DWORD *)v19 + 32) = 3;
        *((_DWORD *)v19 + 36) = 3;
        *((_DWORD *)v19 + 34) = !v23;
        *((_DWORD *)v19 + 38) = 0;
        *((_DWORD *)v19 + 40) = 3;
        *((_DWORD *)v19 + 42) = 0;
        LODWORD(v33) = ***(_DWORD ***)(v17 + 8);
        *((_DWORD *)v19 + 44) = 3;
        *((_DWORD *)v19 + 46) = v33;
        goto LABEL_35;
      }
      *(_DWORD *)v50 = 1;
      *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
      *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
      v19[8] = 6;
      *((_DWORD *)v19 + 16) = 2;
      *((_DWORD *)v19 + 20) = 2;
      v19[40] = *(_BYTE *)(v17 + 24);
      *((_DWORD *)v19 + 8) = 1;
      v34 = *(_QWORD *)(v17 + 8);
      *((_DWORD *)v19 + 30) = 0;
      *((_DWORD *)v19 + 34) = 0;
      *((_DWORD *)v19 + 46) = 0;
      *((_DWORD *)v19 + 50) = 0;
      *((_QWORD *)v19 + 13) = v34 + 16;
      *((_DWORD *)v19 + 24) = 4;
      *((_DWORD *)v19 + 28) = 3;
      *((_DWORD *)v19 + 32) = 3;
      *((_DWORD *)v19 + 44) = 3;
      *((_DWORD *)v19 + 48) = 3;
      *((_DWORD *)v19 + 54) = WfpGetProfileIdFromInterface(*(_QWORD *)(v17 + 8), a6, v17, v44, 0LL);
      *((_DWORD *)v19 + 52) = 3;
      *((_DWORD *)v19 + 36) = 1;
      v19[152] = 1;
      v35 = **(_QWORD **)(v17 + 16);
      *((_DWORD *)v19 + 4) = 11;
      *((_DWORD *)v19 + 12) = 11;
      *((_QWORD *)v19 + 3) = v35;
      *((_QWORD *)v19 + 7) = v18;
    }
    v23 = *(_BYTE *)(a12 + 1) == 0;
    *((_DWORD *)v19 + 40) = 3;
    *((_DWORD *)v19 + 56) = 12;
    *((_DWORD *)v19 + 42) = !v23;
    *((_QWORD *)v19 + 29) = &v45;
    *((_DWORD *)v19 + 62) = ***(_DWORD ***)(v17 + 8);
    *((_DWORD *)v19 + 60) = 3;
    goto LABEL_35;
  }
  if ( a2 == 14 )
  {
    *(_DWORD *)v50 = 1;
    *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
    v19[8] = 6;
    *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
    *((_DWORD *)v19 + 16) = 2;
    *((_DWORD *)v19 + 20) = 2;
    v19[56] = *(_BYTE *)(v17 + 24);
    *((_DWORD *)v19 + 12) = 1;
    v21 = *(_QWORD *)(v17 + 8);
    *((_DWORD *)v19 + 30) = 0;
    *((_DWORD *)v19 + 34) = 0;
    *((_DWORD *)v19 + 42) = 0;
    *((_DWORD *)v19 + 46) = 0;
    *((_QWORD *)v19 + 13) = v21 + 16;
    *((_DWORD *)v19 + 24) = 4;
    *((_DWORD *)v19 + 28) = 3;
    *((_DWORD *)v19 + 32) = 3;
    *((_DWORD *)v19 + 40) = 3;
    *((_DWORD *)v19 + 44) = 3;
    *((_DWORD *)v19 + 50) = WfpGetProfileIdFromInterface(*(_QWORD *)(v17 + 8), a6, v17, v44, 0LL);
    *((_DWORD *)v19 + 48) = 3;
    v22 = **(_QWORD **)(v17 + 16);
    *((_DWORD *)v19 + 4) = 11;
    *((_DWORD *)v19 + 8) = 11;
    *((_QWORD *)v19 + 3) = v22;
    *((_QWORD *)v19 + 5) = v18;
    goto LABEL_20;
  }
  if ( a2 )
  {
    switch ( a2 )
    {
      case 2u:
        *((_DWORD *)v50 + 16) = 3;
        *((_DWORD *)v19 + 18) = 0;
        *((_DWORD *)v19 + 20) = 3;
        *((_DWORD *)v19 + 22) = 0;
        *((_DWORD *)v19 + 28) = 3;
        *((_DWORD *)v19 + 30) = 0;
        *((_DWORD *)v19 + 32) = 3;
        *((_DWORD *)v19 + 34) = 0;
        v23 = *(_BYTE *)(a12 + 1) == 0;
        *((_DWORD *)v19 + 24) = 3;
        *((_DWORD *)v19 + 26) = !v23;
        v19[40] = *(_BYTE *)(v17 + 24);
        *((_DWORD *)v19 + 8) = 1;
        v28 = *(_QWORD *)(v17 + 8);
        *((_DWORD *)v19 + 12) = 4;
        *((_QWORD *)v19 + 7) = v28 + 16;
        v29 = **(_QWORD **)(v17 + 16);
        *(_DWORD *)v19 = 11;
        *((_DWORD *)v19 + 4) = 11;
        *((_QWORD *)v19 + 1) = v29;
        *((_QWORD *)v19 + 3) = v18;
        break;
      case 4u:
        v50[24] = *(_BYTE *)(v17 + 24);
        *((_DWORD *)v19 + 4) = 1;
        v27 = *(_QWORD *)(v17 + 8) + 16LL;
        *((_DWORD *)v19 + 12) = 4;
        *((_QWORD *)v19 + 7) = v27;
        *((_DWORD *)v19 + 16) = 3;
        *((_DWORD *)v19 + 18) = 0;
        *((_DWORD *)v19 + 20) = 3;
        *((_DWORD *)v19 + 22) = 0;
        *((_DWORD *)v19 + 28) = 3;
        *((_DWORD *)v19 + 30) = 0;
        *((_DWORD *)v19 + 32) = 3;
        *((_DWORD *)v19 + 34) = 0;
        v23 = *(_BYTE *)(a12 + 1) == 0;
        *((_DWORD *)v19 + 24) = 3;
        *((_DWORD *)v19 + 26) = !v23;
        *((_DWORD *)v19 + 2) = _byteswap_ulong(***(_DWORD ***)(v17 + 16));
        *(_DWORD *)v19 = 3;
        *((_DWORD *)v19 + 10) = _byteswap_ulong(*v18);
        *((_DWORD *)v19 + 8) = 3;
        break;
      case 6u:
        v50[24] = *(_BYTE *)(v17 + 24);
        *((_DWORD *)v19 + 4) = 1;
        v25 = *(_QWORD *)(v17 + 8) + 16LL;
        *((_DWORD *)v19 + 12) = 4;
        *((_QWORD *)v19 + 7) = v25;
        *((_DWORD *)v19 + 16) = 3;
        *((_DWORD *)v19 + 18) = 0;
        *((_DWORD *)v19 + 20) = 3;
        *((_DWORD *)v19 + 22) = 0;
        *((_DWORD *)v19 + 28) = 3;
        *((_DWORD *)v19 + 30) = 0;
        *((_DWORD *)v19 + 32) = 3;
        *((_DWORD *)v19 + 34) = 0;
        v23 = *(_BYTE *)(a12 + 1) == 0;
        *((_DWORD *)v19 + 24) = 3;
        *((_DWORD *)v19 + 26) = !v23;
        v26 = **(_QWORD **)(v17 + 16);
        *(_DWORD *)v19 = 11;
        *((_DWORD *)v19 + 8) = 11;
        *((_QWORD *)v19 + 1) = v26;
        *((_QWORD *)v19 + 5) = v18;
        break;
      default:
        *(_DWORD *)v50 = 1;
        *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
        *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
        v19[8] = 6;
        *((_DWORD *)v19 + 16) = 2;
        *((_DWORD *)v19 + 20) = 2;
        v19[56] = *(_BYTE *)(v17 + 24);
        *((_DWORD *)v19 + 12) = 1;
        v20 = *(_QWORD *)(v17 + 8);
        *((_DWORD *)v19 + 30) = 0;
        *((_DWORD *)v19 + 34) = 0;
        *((_DWORD *)v19 + 42) = 0;
        *((_DWORD *)v19 + 46) = 0;
        *((_QWORD *)v19 + 13) = v20 + 16;
        *((_DWORD *)v19 + 24) = 4;
        *((_DWORD *)v19 + 28) = 3;
        *((_DWORD *)v19 + 32) = 3;
        *((_DWORD *)v19 + 40) = 3;
        *((_DWORD *)v19 + 44) = 3;
        *((_DWORD *)v19 + 50) = WfpGetProfileIdFromInterface(*(_QWORD *)(v17 + 8), a6, v17, v44, 0LL);
        *((_DWORD *)v19 + 48) = 3;
        v58 = _byteswap_ulong(***(_DWORD ***)(v17 + 16));
        v57 = 3;
        v60 = _byteswap_ulong(*v18);
        v59 = 3;
LABEL_20:
        v23 = *(_BYTE *)(a12 + 1) == 0;
        *((_DWORD *)v19 + 36) = 3;
        *((_DWORD *)v19 + 52) = 12;
        *((_DWORD *)v19 + 38) = !v23;
        *((_QWORD *)v19 + 27) = &v45;
        v24 = ***(_DWORD ***)(v17 + 8);
        *((_DWORD *)v19 + 56) = 3;
        *((_DWORD *)v19 + 58) = v24;
        goto LABEL_35;
    }
  }
  else
  {
    v50[40] = *(_BYTE *)(v17 + 24);
    *((_DWORD *)v19 + 8) = 1;
    v31 = *(_QWORD *)(v17 + 8) + 16LL;
    *((_DWORD *)v19 + 12) = 4;
    *((_QWORD *)v19 + 7) = v31;
    *((_DWORD *)v19 + 16) = 3;
    *((_DWORD *)v19 + 18) = 0;
    *((_DWORD *)v19 + 20) = 3;
    *((_DWORD *)v19 + 22) = 0;
    *((_DWORD *)v19 + 28) = 3;
    *((_DWORD *)v19 + 30) = 0;
    *((_DWORD *)v19 + 32) = 3;
    *((_DWORD *)v19 + 34) = 0;
    v23 = *(_BYTE *)(a12 + 1) == 0;
    *((_DWORD *)v19 + 24) = 3;
    *((_DWORD *)v19 + 26) = !v23;
    *((_DWORD *)v19 + 2) = _byteswap_ulong(***(_DWORD ***)(v17 + 16));
    *(_DWORD *)v19 = 3;
    *((_DWORD *)v19 + 6) = _byteswap_ulong(*v18);
    *((_DWORD *)v19 + 4) = 3;
  }
  v30 = ***(_DWORD ***)(v17 + 8);
  *((_DWORD *)v19 + 36) = 3;
  *((_DWORD *)v19 + 38) = v30;
LABEL_35:
  v37 = KfdClassify(v42, v48, v55, 0LL, 0LL, &v52);
  v39 = 0;
  if ( v37 )
    goto LABEL_46;
  if ( v52 == 4097 )
    goto LABEL_10;
  if ( v53 != 1 )
    goto LABEL_53;
  if ( *(_BYTE *)(a12 + 1) )
    goto LABEL_10;
  if ( a2 > 0xCu )
  {
    if ( a2 != 14 && a2 != 16 && a2 != 18 && (unsigned int)a2 - 70 <= 1 )
      goto LABEL_10;
  }
  else if ( a2 != 12 && (!a2 || a2 == 2 || a2 == 4 || a2 == 6) )
  {
    goto LABEL_10;
  }
  v15 = WfpCheckIpsecOkOnCalloutMatch(v43, 6, a5, a6, (__int64)v51, a9, v47);
  if ( v15 )
  {
LABEL_10:
    *(_BYTE *)(a12 + 3) &= 0xF0u;
    goto LABEL_7;
  }
  if ( (unsigned int)CanAbortOffloadProcessing(a12, 1LL) )
    goto LABEL_7;
LABEL_53:
  if ( v40 == v39 || (unsigned int)KfdIsLayerEmpty(v41) )
    goto LABEL_7;
  v37 = KfdClassify(v41, v48, v55, 0LL, 0LL, &v52);
  if ( v37 )
  {
LABEL_46:
    v15 = WfpReportSysErrorAsNtStatus(v38, (int)"KfdClassify", v37);
    goto LABEL_6;
  }
  if ( v52 == 4097 || v53 == 1 )
  {
    *(_BYTE *)(a12 + 3) &= 0xF0u;
    goto LABEL_6;
  }
LABEL_7:
  WfpNamedPoolFree(0x52537049u, &v46);
  v46 = 0LL;
  v45 = 0;
  if ( v15 )
    WfpReportError(v15, (int)"WfpIsLayerOffloadPossible");
  return v15;
}
