/*
 * XREFs of WfpIsLayerOffloadPossible @ 0x1C00B7E20
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C004F1A0 (WfpIsOffloadPossibleEx.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     DetermineDiscardLayerId @ 0x1C006724C (DetermineDiscardLayerId.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00968E4 (WfpGetProfileIdFromInterface.c)
 *     CanAbortOffloadProcessing @ 0x1C00BA064 (CanAbortOffloadProcessing.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0142A48 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C01469A0 (WfpCheckIpsecOkOnCalloutMatch.c)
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
  char v13; // di
  __int64 v15; // r15
  unsigned int *v17; // rdi
  __int64 v18; // r13
  char *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  char v23; // al
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int *v28; // rax
  bool v29; // zf
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rax
  unsigned int *v34; // rax
  unsigned int *v35; // rcx
  unsigned int *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  unsigned int *v41; // rax
  char v42; // al
  int v43; // eax
  __int64 v44; // rcx
  char v45; // r9
  char v46; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v47; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int *v48; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v49; // [rsp+60h] [rbp-A0h]
  __int64 v50; // [rsp+68h] [rbp-98h]
  int v51; // [rsp+70h] [rbp-90h] BYREF
  PVOID v52; // [rsp+78h] [rbp-88h] BYREF
  __int64 v53; // [rsp+80h] [rbp-80h]
  _WORD v54[2]; // [rsp+88h] [rbp-78h] BYREF
  int v55; // [rsp+8Ch] [rbp-74h]
  char *v56; // [rsp+90h] [rbp-70h]
  _QWORD *v57; // [rsp+98h] [rbp-68h]
  int v58; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-58h]
  __int64 v60; // [rsp+B0h] [rbp-50h]
  _DWORD v61[148]; // [rsp+D0h] [rbp-30h] BYREF
  char v62; // [rsp+320h] [rbp+220h] BYREF
  int v63; // [rsp+330h] [rbp+230h]
  unsigned __int32 v64; // [rsp+338h] [rbp+238h]
  int v65; // [rsp+340h] [rbp+240h]
  unsigned __int32 v66; // [rsp+348h] [rbp+248h]

  v13 = 1;
  v51 = 0;
  v50 = a8;
  v53 = a10;
  v49 = a1;
  v52 = 0LL;
  v57 = a7;
  v46 = 1;
  v15 = DetermineDiscardLayerId(a2, (__int16 *)&v47);
  if ( v15 )
  {
    v13 = 0;
    v46 = 0;
    v15 = 0LL;
  }
  if ( (unsigned int)KfdIsLayerEmpty(a2) && (!v13 || (unsigned int)KfdIsLayerEmpty(v47)) )
  {
LABEL_6:
    if ( !v15 )
      goto LABEL_7;
    goto LABEL_10;
  }
  v58 = 4097;
  v59 = 0LL;
  v60 = 0LL;
  memset(v61, 0, sizeof(v61));
  v17 = (unsigned int *)a7[2];
  v18 = *a7;
  v61[1] |= 2u;
  v56 = &v62;
  v48 = v17;
  v54[0] = a2;
  v55 = a3;
  v15 = WfpAleCopySecurityRealmIdFromEndpoint(v53, &v51);
  if ( v15 )
    goto LABEL_10;
  v19 = v56;
  if ( a2 > 0xEu )
  {
    if ( a2 == 16 )
    {
      *(_DWORD *)v56 = 1;
      *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
      v19[8] = 6;
      *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
      *((_DWORD *)v19 + 16) = 2;
      *((_DWORD *)v19 + 20) = 2;
      v19[40] = *(_BYTE *)(v18 + 24);
      *((_DWORD *)v19 + 8) = 1;
      v40 = *(_QWORD *)(v18 + 8);
      *((_DWORD *)v19 + 30) = 0;
      *((_DWORD *)v19 + 34) = 0;
      *((_DWORD *)v19 + 46) = 0;
      *((_DWORD *)v19 + 50) = 0;
      *((_QWORD *)v19 + 13) = v40 + 16;
      *((_DWORD *)v19 + 24) = 4;
      *((_DWORD *)v19 + 28) = 3;
      *((_DWORD *)v19 + 32) = 3;
      *((_DWORD *)v19 + 44) = 3;
      *((_DWORD *)v19 + 48) = 3;
      *((_DWORD *)v19 + 54) = WfpGetProfileIdFromInterface(*(_QWORD *)(v18 + 8), a6, v18, v50, 0LL);
      *((_DWORD *)v19 + 52) = 3;
      *((_DWORD *)v19 + 36) = 1;
      v19[152] = 1;
      *((_DWORD *)v19 + 6) = _byteswap_ulong(***(_DWORD ***)(v18 + 16));
      v41 = v48;
      *((_DWORD *)v19 + 4) = 3;
      *((_DWORD *)v19 + 14) = _byteswap_ulong(*v41);
      *((_DWORD *)v19 + 12) = 3;
    }
    else
    {
      if ( a2 != 18 )
      {
        v35 = **(unsigned int ***)(v18 + 16);
        if ( a2 == 70 )
        {
          *((_DWORD *)v56 + 2) = _byteswap_ulong(*v35);
          v36 = v48;
          *(_DWORD *)v19 = 3;
          *((_DWORD *)v19 + 6) = _byteswap_ulong(*v36);
          *((_DWORD *)v19 + 4) = 3;
        }
        else
        {
          *((_QWORD *)v56 + 3) = v17;
          *(_DWORD *)v19 = 11;
          *((_DWORD *)v19 + 4) = 11;
          *((_QWORD *)v19 + 1) = v35;
        }
        *((_DWORD *)v19 + 8) = 2;
        *((_DWORD *)v19 + 12) = 2;
        *((_WORD *)v19 + 20) = __ROR2__(a5, 8);
        *((_WORD *)v19 + 28) = __ROR2__(a6, 8);
        v37 = *(_QWORD *)(v18 + 8) + 16LL;
        *((_DWORD *)v19 + 16) = 4;
        *((_QWORD *)v19 + 9) = v37;
        *((_DWORD *)v19 + 30) = a11;
        *((_DWORD *)v19 + 20) = 3;
        *((_DWORD *)v19 + 22) = 0;
        *((_DWORD *)v19 + 24) = 3;
        *((_DWORD *)v19 + 26) = 0;
        *((_DWORD *)v19 + 28) = 3;
        LOBYTE(v37) = *(_BYTE *)(a12 + 1);
        *((_DWORD *)v19 + 32) = 3;
        *((_DWORD *)v19 + 36) = 3;
        *((_DWORD *)v19 + 38) = 0;
        *((_DWORD *)v19 + 34) = (_BYTE)v37 != 0;
        *((_DWORD *)v19 + 40) = 3;
        *((_DWORD *)v19 + 42) = 0;
        LODWORD(v37) = ***(_DWORD ***)(v18 + 8);
        *((_DWORD *)v19 + 44) = 3;
        *((_DWORD *)v19 + 46) = v37;
        goto LABEL_35;
      }
      *(_DWORD *)v56 = 1;
      *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
      v19[8] = 6;
      *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
      *((_DWORD *)v19 + 16) = 2;
      *((_DWORD *)v19 + 20) = 2;
      v19[40] = *(_BYTE *)(v18 + 24);
      *((_DWORD *)v19 + 8) = 1;
      v38 = *(_QWORD *)(v18 + 8);
      *((_DWORD *)v19 + 30) = 0;
      *((_DWORD *)v19 + 34) = 0;
      *((_DWORD *)v19 + 46) = 0;
      *((_DWORD *)v19 + 50) = 0;
      *((_QWORD *)v19 + 13) = v38 + 16;
      *((_DWORD *)v19 + 24) = 4;
      *((_DWORD *)v19 + 28) = 3;
      *((_DWORD *)v19 + 32) = 3;
      *((_DWORD *)v19 + 44) = 3;
      *((_DWORD *)v19 + 48) = 3;
      *((_DWORD *)v19 + 54) = WfpGetProfileIdFromInterface(*(_QWORD *)(v18 + 8), a6, v18, v50, 0LL);
      *((_DWORD *)v19 + 52) = 3;
      *((_DWORD *)v19 + 36) = 1;
      v19[152] = 1;
      v39 = **(_QWORD **)(v18 + 16);
      *((_DWORD *)v19 + 4) = 11;
      *((_DWORD *)v19 + 12) = 11;
      *((_QWORD *)v19 + 7) = v48;
      *((_QWORD *)v19 + 3) = v39;
    }
    v42 = *(_BYTE *)(a12 + 1);
    *((_DWORD *)v19 + 40) = 3;
    *((_DWORD *)v19 + 56) = 12;
    *((_DWORD *)v19 + 42) = v42 != 0;
    *((_QWORD *)v19 + 29) = &v51;
    *((_DWORD *)v19 + 62) = ***(_DWORD ***)(v18 + 8);
    *((_DWORD *)v19 + 60) = 3;
    goto LABEL_35;
  }
  if ( a2 == 14 )
  {
    *(_DWORD *)v56 = 1;
    *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
    v19[8] = 6;
    *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
    *((_DWORD *)v19 + 16) = 2;
    *((_DWORD *)v19 + 20) = 2;
    v19[56] = *(_BYTE *)(v18 + 24);
    *((_DWORD *)v19 + 12) = 1;
    v21 = *(_QWORD *)(v18 + 8);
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
    *((_DWORD *)v19 + 50) = WfpGetProfileIdFromInterface(*(_QWORD *)(v18 + 8), a6, v18, v50, 0LL);
    *((_DWORD *)v19 + 48) = 3;
    v22 = **(_QWORD **)(v18 + 16);
    *((_DWORD *)v19 + 4) = 11;
    *((_DWORD *)v19 + 8) = 11;
    *((_QWORD *)v19 + 5) = v48;
    *((_QWORD *)v19 + 3) = v22;
    goto LABEL_20;
  }
  if ( a2 )
  {
    switch ( a2 )
    {
      case 2u:
        *((_DWORD *)v56 + 16) = 3;
        *((_DWORD *)v19 + 18) = 0;
        *((_DWORD *)v19 + 20) = 3;
        *((_DWORD *)v19 + 22) = 0;
        *((_DWORD *)v19 + 28) = 3;
        *((_DWORD *)v19 + 30) = 0;
        *((_DWORD *)v19 + 32) = 3;
        *((_DWORD *)v19 + 34) = 0;
        v29 = *(_BYTE *)(a12 + 1) == 0;
        *((_DWORD *)v19 + 24) = 3;
        *((_DWORD *)v19 + 26) = !v29;
        v19[40] = *(_BYTE *)(v18 + 24);
        *((_DWORD *)v19 + 8) = 1;
        v30 = *(_QWORD *)(v18 + 8);
        *((_DWORD *)v19 + 12) = 4;
        *((_QWORD *)v19 + 7) = v30 + 16;
        v31 = **(_QWORD **)(v18 + 16);
        *(_DWORD *)v19 = 11;
        *((_DWORD *)v19 + 4) = 11;
        *((_QWORD *)v19 + 3) = v48;
        *((_QWORD *)v19 + 1) = v31;
        break;
      case 4u:
        v56[24] = *(_BYTE *)(v18 + 24);
        *((_DWORD *)v19 + 4) = 1;
        v27 = *(_QWORD *)(v18 + 8) + 16LL;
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
        LOBYTE(v27) = *(_BYTE *)(a12 + 1);
        *((_DWORD *)v19 + 24) = 3;
        *((_DWORD *)v19 + 26) = (_BYTE)v27 != 0;
        *((_DWORD *)v19 + 2) = _byteswap_ulong(***(_DWORD ***)(v18 + 16));
        v28 = v48;
        *(_DWORD *)v19 = 3;
        *((_DWORD *)v19 + 10) = _byteswap_ulong(*v28);
        *((_DWORD *)v19 + 8) = 3;
        break;
      case 6u:
        v56[24] = *(_BYTE *)(v18 + 24);
        *((_DWORD *)v19 + 4) = 1;
        v25 = *(_QWORD *)(v18 + 8) + 16LL;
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
        LOBYTE(v25) = *(_BYTE *)(a12 + 1);
        *((_DWORD *)v19 + 24) = 3;
        *((_DWORD *)v19 + 26) = (_BYTE)v25 != 0;
        v26 = **(_QWORD **)(v18 + 16);
        *(_DWORD *)v19 = 11;
        *((_DWORD *)v19 + 8) = 11;
        *((_QWORD *)v19 + 5) = v48;
        *((_QWORD *)v19 + 1) = v26;
        break;
      default:
        *(_DWORD *)v56 = 1;
        *((_WORD *)v19 + 36) = __ROR2__(a5, 8);
        *((_WORD *)v19 + 44) = __ROR2__(a6, 8);
        v19[8] = 6;
        *((_DWORD *)v19 + 16) = 2;
        *((_DWORD *)v19 + 20) = 2;
        v19[56] = *(_BYTE *)(v18 + 24);
        *((_DWORD *)v19 + 12) = 1;
        v20 = *(_QWORD *)(v18 + 8);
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
        *((_DWORD *)v19 + 50) = WfpGetProfileIdFromInterface(*(_QWORD *)(v18 + 8), a6, v18, v50, 0LL);
        *((_DWORD *)v19 + 48) = 3;
        v64 = _byteswap_ulong(***(_DWORD ***)(v18 + 16));
        v63 = 3;
        v66 = _byteswap_ulong(*v48);
        v65 = 3;
LABEL_20:
        v23 = *(_BYTE *)(a12 + 1);
        *((_DWORD *)v19 + 36) = 3;
        *((_DWORD *)v19 + 52) = 12;
        *((_DWORD *)v19 + 38) = v23 != 0;
        *((_QWORD *)v19 + 27) = &v51;
        v24 = ***(_DWORD ***)(v18 + 8);
        *((_DWORD *)v19 + 56) = 3;
        *((_DWORD *)v19 + 58) = v24;
        goto LABEL_35;
    }
  }
  else
  {
    v56[40] = *(_BYTE *)(v18 + 24);
    *((_DWORD *)v19 + 8) = 1;
    v33 = *(_QWORD *)(v18 + 8) + 16LL;
    *((_DWORD *)v19 + 12) = 4;
    *((_QWORD *)v19 + 7) = v33;
    *((_DWORD *)v19 + 16) = 3;
    *((_DWORD *)v19 + 18) = 0;
    *((_DWORD *)v19 + 20) = 3;
    *((_DWORD *)v19 + 22) = 0;
    *((_DWORD *)v19 + 28) = 3;
    *((_DWORD *)v19 + 30) = 0;
    *((_DWORD *)v19 + 32) = 3;
    *((_DWORD *)v19 + 34) = 0;
    LOBYTE(v33) = *(_BYTE *)(a12 + 1);
    *((_DWORD *)v19 + 24) = 3;
    *((_DWORD *)v19 + 26) = (_BYTE)v33 != 0;
    *((_DWORD *)v19 + 2) = _byteswap_ulong(***(_DWORD ***)(v18 + 16));
    v34 = v48;
    *(_DWORD *)v19 = 3;
    *((_DWORD *)v19 + 6) = _byteswap_ulong(*v34);
    *((_DWORD *)v19 + 4) = 3;
  }
  v32 = ***(_DWORD ***)(v18 + 8);
  *((_DWORD *)v19 + 36) = 3;
  *((_DWORD *)v19 + 38) = v32;
LABEL_35:
  v43 = KfdClassify(a2, v54, v61, 0LL, 0LL, &v58);
  v45 = 0;
  if ( v43 )
    goto LABEL_46;
  if ( v58 == 4097 )
    goto LABEL_10;
  if ( v59 != 1 )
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
  v15 = WfpCheckIpsecOkOnCalloutMatch(v49, 6, a5, a6, (__int64)v57, a9, v53);
  if ( v15 )
  {
LABEL_10:
    *(_BYTE *)(a12 + 3) &= 0xF0u;
    goto LABEL_7;
  }
  if ( (unsigned int)CanAbortOffloadProcessing(a12, 1LL) )
    goto LABEL_7;
LABEL_53:
  if ( v46 == v45 || (unsigned int)KfdIsLayerEmpty(v47) )
    goto LABEL_7;
  v43 = KfdClassify(v47, v54, v61, 0LL, 0LL, &v58);
  if ( v43 )
  {
LABEL_46:
    v15 = WfpReportSysErrorAsNtStatus(v44, (int)"KfdClassify", v43);
    goto LABEL_6;
  }
  if ( v58 == 4097 || v59 == 1 )
  {
    *(_BYTE *)(a12 + 3) &= 0xF0u;
    goto LABEL_6;
  }
LABEL_7:
  WfpNamedPoolFree(0x52537049u, &v52);
  v52 = 0LL;
  v51 = 0;
  if ( v15 )
    WfpReportError(v15, (int)"WfpIsLayerOffloadPossible");
  return v15;
}
