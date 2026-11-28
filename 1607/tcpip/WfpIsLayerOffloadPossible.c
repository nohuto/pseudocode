/*
 * XREFs of WfpIsLayerOffloadPossible @ 0x1C00C1030
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C003B1C0 (WfpIsOffloadPossibleEx.c)
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C001E538 (WfpGetProfileIdFromInterface.c)
 *     DetermineDiscardLayerId @ 0x1C00795EC (DetermineDiscardLayerId.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     CanAbortOffloadProcessing @ 0x1C00C23B4 (CanAbortOffloadProcessing.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013BDB8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C013E5D4 (WfpCheckIpsecOkOnCalloutMatch.c)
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
  char v13; // r15
  __int64 v15; // r14
  __int64 v16; // r15
  unsigned int *v17; // r12
  char *v18; // rbx
  __int64 v19; // rax
  bool v20; // zf
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // rcx
  char v36; // r9
  int v37; // eax
  char v39; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v40; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 v41; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v42; // [rsp+5Ah] [rbp-A6h]
  __int64 v43; // [rsp+60h] [rbp-A0h]
  int v44; // [rsp+68h] [rbp-98h] BYREF
  PVOID v45; // [rsp+70h] [rbp-90h] BYREF
  _WORD v46[2]; // [rsp+78h] [rbp-88h] BYREF
  int v47; // [rsp+7Ch] [rbp-84h]
  char *v48; // [rsp+80h] [rbp-80h]
  __int64 v49; // [rsp+88h] [rbp-78h]
  _QWORD *v50; // [rsp+90h] [rbp-70h]
  int v51; // [rsp+98h] [rbp-68h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-60h]
  __int64 v53; // [rsp+A8h] [rbp-58h]
  _DWORD v54[148]; // [rsp+C0h] [rbp-40h] BYREF
  char v55; // [rsp+310h] [rbp+210h] BYREF
  int v56; // [rsp+320h] [rbp+220h]
  unsigned __int32 v57; // [rsp+328h] [rbp+228h]
  int v58; // [rsp+330h] [rbp+230h]
  unsigned __int32 v59; // [rsp+338h] [rbp+238h]

  v13 = 1;
  v44 = 0;
  v43 = a8;
  v41 = a2;
  v42 = a1;
  v45 = 0LL;
  v50 = a7;
  v49 = a10;
  v39 = 1;
  v15 = DetermineDiscardLayerId(a2, (__int16 *)&v40);
  if ( v15 )
  {
    v13 = 0;
    v39 = 0;
    v15 = 0LL;
  }
  if ( (unsigned int)KfdIsLayerEmpty(a2) && (!v13 || (unsigned int)KfdIsLayerEmpty(v40)) )
  {
LABEL_46:
    if ( !v15 )
      goto LABEL_48;
    goto LABEL_47;
  }
  v51 = 4097;
  v52 = 0LL;
  v53 = 0LL;
  memset(v54, 0, sizeof(v54));
  v16 = *a7;
  v17 = (unsigned int *)a7[2];
  v54[1] |= 2u;
  v48 = &v55;
  v46[0] = a2;
  v47 = a3;
  v15 = WfpAleCopySecurityRealmIdFromEndpoint(a10, &v44);
  if ( v15 )
    goto LABEL_47;
  v18 = v48;
  if ( a2 > 0xEu )
  {
    if ( a2 == 16 )
    {
      *(_DWORD *)v48 = 1;
      *((_WORD *)v18 + 36) = __ROR2__(a5, 8);
      v18[8] = 6;
      *((_WORD *)v18 + 44) = __ROR2__(a6, 8);
      *((_DWORD *)v18 + 16) = 2;
      *((_DWORD *)v18 + 20) = 2;
      v18[40] = *(_BYTE *)(v16 + 24);
      *((_DWORD *)v18 + 8) = 1;
      v33 = *(_QWORD *)(v16 + 8);
      *((_DWORD *)v18 + 30) = 0;
      *((_DWORD *)v18 + 34) = 0;
      *((_DWORD *)v18 + 46) = 0;
      *((_DWORD *)v18 + 50) = 0;
      *((_QWORD *)v18 + 13) = v33 + 16;
      *((_DWORD *)v18 + 24) = 4;
      *((_DWORD *)v18 + 28) = 3;
      *((_DWORD *)v18 + 32) = 3;
      *((_DWORD *)v18 + 44) = 3;
      *((_DWORD *)v18 + 48) = 3;
      *((_DWORD *)v18 + 54) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v43, 0LL);
      *((_DWORD *)v18 + 52) = 3;
      *((_DWORD *)v18 + 36) = 1;
      v18[152] = 1;
      *((_DWORD *)v18 + 6) = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
      *((_DWORD *)v18 + 4) = 3;
      *((_DWORD *)v18 + 14) = _byteswap_ulong(*v17);
      *((_DWORD *)v18 + 12) = 3;
    }
    else
    {
      if ( a2 != 18 )
      {
        v29 = **(unsigned int ***)(v16 + 16);
        if ( a2 == 70 )
        {
          *((_DWORD *)v48 + 2) = _byteswap_ulong(*v29);
          *(_DWORD *)v18 = 3;
          *((_DWORD *)v18 + 6) = _byteswap_ulong(*v17);
          *((_DWORD *)v18 + 4) = 3;
        }
        else
        {
          *((_QWORD *)v48 + 1) = v29;
          *(_DWORD *)v18 = 11;
          *((_DWORD *)v18 + 4) = 11;
          *((_QWORD *)v18 + 3) = v17;
        }
        *((_DWORD *)v18 + 8) = 2;
        *((_WORD *)v18 + 20) = __ROR2__(a5, 8);
        *((_WORD *)v18 + 28) = __ROR2__(a6, 8);
        *((_DWORD *)v18 + 12) = 2;
        v30 = *(_QWORD *)(v16 + 8) + 16LL;
        *((_DWORD *)v18 + 16) = 4;
        *((_QWORD *)v18 + 9) = v30;
        *((_DWORD *)v18 + 30) = a11;
        *((_DWORD *)v18 + 20) = 3;
        *((_DWORD *)v18 + 22) = 0;
        *((_DWORD *)v18 + 24) = 3;
        *((_DWORD *)v18 + 26) = 0;
        *((_DWORD *)v18 + 28) = 3;
        v20 = *(_BYTE *)(a12 + 1) == 0;
        *((_DWORD *)v18 + 32) = 3;
        *((_DWORD *)v18 + 36) = 3;
        *((_DWORD *)v18 + 34) = !v20;
        *((_DWORD *)v18 + 38) = 0;
        *((_DWORD *)v18 + 42) = 0;
        goto LABEL_29;
      }
      *(_DWORD *)v48 = 1;
      *((_WORD *)v18 + 36) = __ROR2__(a5, 8);
      *((_WORD *)v18 + 44) = __ROR2__(a6, 8);
      v18[8] = 6;
      *((_DWORD *)v18 + 16) = 2;
      *((_DWORD *)v18 + 20) = 2;
      v18[40] = *(_BYTE *)(v16 + 24);
      *((_DWORD *)v18 + 8) = 1;
      v31 = *(_QWORD *)(v16 + 8);
      *((_DWORD *)v18 + 30) = 0;
      *((_DWORD *)v18 + 34) = 0;
      *((_DWORD *)v18 + 46) = 0;
      *((_DWORD *)v18 + 50) = 0;
      *((_QWORD *)v18 + 13) = v31 + 16;
      *((_DWORD *)v18 + 24) = 4;
      *((_DWORD *)v18 + 28) = 3;
      *((_DWORD *)v18 + 32) = 3;
      *((_DWORD *)v18 + 44) = 3;
      *((_DWORD *)v18 + 48) = 3;
      *((_DWORD *)v18 + 54) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v43, 0LL);
      *((_DWORD *)v18 + 52) = 3;
      *((_DWORD *)v18 + 36) = 1;
      v18[152] = 1;
      v32 = **(_QWORD **)(v16 + 16);
      *((_DWORD *)v18 + 4) = 11;
      *((_DWORD *)v18 + 12) = 11;
      *((_QWORD *)v18 + 3) = v32;
      *((_QWORD *)v18 + 7) = v17;
    }
    v20 = *(_BYTE *)(a12 + 1) == 0;
    *((_DWORD *)v18 + 56) = 12;
    *((_DWORD *)v18 + 42) = !v20;
    *((_QWORD *)v18 + 29) = &v44;
LABEL_29:
    *((_DWORD *)v18 + 40) = 3;
    goto LABEL_30;
  }
  if ( a2 == 14 )
  {
    *(_DWORD *)v48 = 1;
    *((_WORD *)v18 + 36) = __ROR2__(a5, 8);
    v18[8] = 6;
    *((_WORD *)v18 + 44) = __ROR2__(a6, 8);
    *((_DWORD *)v18 + 16) = 2;
    *((_DWORD *)v18 + 20) = 2;
    v18[56] = *(_BYTE *)(v16 + 24);
    *((_DWORD *)v18 + 12) = 1;
    v27 = *(_QWORD *)(v16 + 8);
    *((_DWORD *)v18 + 30) = 0;
    *((_DWORD *)v18 + 34) = 0;
    *((_DWORD *)v18 + 42) = 0;
    *((_DWORD *)v18 + 46) = 0;
    *((_QWORD *)v18 + 13) = v27 + 16;
    *((_DWORD *)v18 + 24) = 4;
    *((_DWORD *)v18 + 28) = 3;
    *((_DWORD *)v18 + 32) = 3;
    *((_DWORD *)v18 + 40) = 3;
    *((_DWORD *)v18 + 44) = 3;
    *((_DWORD *)v18 + 50) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v43, 0LL);
    *((_DWORD *)v18 + 48) = 3;
    v28 = **(_QWORD **)(v16 + 16);
    *((_DWORD *)v18 + 4) = 11;
    *((_DWORD *)v18 + 8) = 11;
    *((_QWORD *)v18 + 3) = v28;
    *((_QWORD *)v18 + 5) = v17;
    goto LABEL_14;
  }
  if ( a2 )
  {
    switch ( a2 )
    {
      case 2u:
        *((_DWORD *)v48 + 16) = 3;
        *((_DWORD *)v18 + 18) = 0;
        *((_DWORD *)v18 + 20) = 3;
        *((_DWORD *)v18 + 22) = 0;
        *((_DWORD *)v18 + 28) = 3;
        *((_DWORD *)v18 + 30) = 0;
        *((_DWORD *)v18 + 32) = 3;
        *((_DWORD *)v18 + 34) = 0;
        v20 = *(_BYTE *)(a12 + 1) == 0;
        *((_DWORD *)v18 + 24) = 3;
        *((_DWORD *)v18 + 26) = !v20;
        v18[40] = *(_BYTE *)(v16 + 24);
        *((_DWORD *)v18 + 8) = 1;
        v24 = *(_QWORD *)(v16 + 8);
        *((_DWORD *)v18 + 12) = 4;
        *((_QWORD *)v18 + 7) = v24 + 16;
        v25 = **(_QWORD **)(v16 + 16);
        *(_DWORD *)v18 = 11;
        *((_DWORD *)v18 + 4) = 11;
        *((_QWORD *)v18 + 1) = v25;
        *((_QWORD *)v18 + 3) = v17;
        break;
      case 4u:
        v48[24] = *(_BYTE *)(v16 + 24);
        *((_DWORD *)v18 + 4) = 1;
        v23 = *(_QWORD *)(v16 + 8) + 16LL;
        *((_DWORD *)v18 + 12) = 4;
        *((_QWORD *)v18 + 7) = v23;
        *((_DWORD *)v18 + 16) = 3;
        *((_DWORD *)v18 + 18) = 0;
        *((_DWORD *)v18 + 20) = 3;
        *((_DWORD *)v18 + 22) = 0;
        *((_DWORD *)v18 + 28) = 3;
        *((_DWORD *)v18 + 30) = 0;
        *((_DWORD *)v18 + 32) = 3;
        *((_DWORD *)v18 + 34) = 0;
        v20 = *(_BYTE *)(a12 + 1) == 0;
        *((_DWORD *)v18 + 24) = 3;
        *((_DWORD *)v18 + 26) = !v20;
        *((_DWORD *)v18 + 2) = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
        *(_DWORD *)v18 = 3;
        *((_DWORD *)v18 + 10) = _byteswap_ulong(*v17);
        *((_DWORD *)v18 + 8) = 3;
        break;
      case 6u:
        v48[24] = *(_BYTE *)(v16 + 24);
        *((_DWORD *)v18 + 4) = 1;
        v21 = *(_QWORD *)(v16 + 8) + 16LL;
        *((_DWORD *)v18 + 12) = 4;
        *((_QWORD *)v18 + 7) = v21;
        *((_DWORD *)v18 + 16) = 3;
        *((_DWORD *)v18 + 18) = 0;
        *((_DWORD *)v18 + 20) = 3;
        *((_DWORD *)v18 + 22) = 0;
        *((_DWORD *)v18 + 28) = 3;
        *((_DWORD *)v18 + 30) = 0;
        *((_DWORD *)v18 + 32) = 3;
        *((_DWORD *)v18 + 34) = 0;
        v20 = *(_BYTE *)(a12 + 1) == 0;
        *((_DWORD *)v18 + 24) = 3;
        *((_DWORD *)v18 + 26) = !v20;
        v22 = **(_QWORD **)(v16 + 16);
        *(_DWORD *)v18 = 11;
        *((_DWORD *)v18 + 8) = 11;
        *((_QWORD *)v18 + 1) = v22;
        *((_QWORD *)v18 + 5) = v17;
        break;
      default:
        *(_DWORD *)v48 = 1;
        *((_WORD *)v18 + 36) = __ROR2__(a5, 8);
        *((_WORD *)v18 + 44) = __ROR2__(a6, 8);
        v18[8] = 6;
        *((_DWORD *)v18 + 16) = 2;
        *((_DWORD *)v18 + 20) = 2;
        v18[56] = *(_BYTE *)(v16 + 24);
        *((_DWORD *)v18 + 12) = 1;
        v19 = *(_QWORD *)(v16 + 8);
        *((_DWORD *)v18 + 30) = 0;
        *((_DWORD *)v18 + 34) = 0;
        *((_DWORD *)v18 + 42) = 0;
        *((_DWORD *)v18 + 46) = 0;
        *((_QWORD *)v18 + 13) = v19 + 16;
        *((_DWORD *)v18 + 24) = 4;
        *((_DWORD *)v18 + 28) = 3;
        *((_DWORD *)v18 + 32) = 3;
        *((_DWORD *)v18 + 40) = 3;
        *((_DWORD *)v18 + 44) = 3;
        *((_DWORD *)v18 + 50) = WfpGetProfileIdFromInterface(*(_QWORD *)(v16 + 8), a6, v16, v43, 0LL);
        *((_DWORD *)v18 + 48) = 3;
        v57 = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
        v56 = 3;
        v59 = _byteswap_ulong(*v17);
        v58 = 3;
LABEL_14:
        v20 = *(_BYTE *)(a12 + 1) == 0;
        *((_DWORD *)v18 + 36) = 3;
        *((_DWORD *)v18 + 52) = 12;
        *((_DWORD *)v18 + 38) = !v20;
        *((_QWORD *)v18 + 27) = &v44;
        break;
    }
  }
  else
  {
    v48[40] = *(_BYTE *)(v16 + 24);
    *((_DWORD *)v18 + 8) = 1;
    v26 = *(_QWORD *)(v16 + 8) + 16LL;
    *((_DWORD *)v18 + 12) = 4;
    *((_QWORD *)v18 + 7) = v26;
    *((_DWORD *)v18 + 16) = 3;
    *((_DWORD *)v18 + 18) = 0;
    *((_DWORD *)v18 + 20) = 3;
    *((_DWORD *)v18 + 22) = 0;
    *((_DWORD *)v18 + 28) = 3;
    *((_DWORD *)v18 + 30) = 0;
    *((_DWORD *)v18 + 32) = 3;
    *((_DWORD *)v18 + 34) = 0;
    v20 = *(_BYTE *)(a12 + 1) == 0;
    *((_DWORD *)v18 + 24) = 3;
    *((_DWORD *)v18 + 26) = !v20;
    *((_DWORD *)v18 + 2) = _byteswap_ulong(***(_DWORD ***)(v16 + 16));
    *(_DWORD *)v18 = 3;
    *((_DWORD *)v18 + 6) = _byteswap_ulong(*v17);
    *((_DWORD *)v18 + 4) = 3;
  }
LABEL_30:
  v34 = KfdClassify(v41, v46, v54, 0LL, 0LL, &v51);
  v36 = 0;
  if ( v34 )
  {
LABEL_31:
    v15 = WfpReportSysErrorAsNtStatus(v35, (int)"KfdClassify", v34);
    goto LABEL_46;
  }
  if ( v51 == 4097 )
    goto LABEL_47;
  if ( v52 == 1 )
  {
    if ( !*(_BYTE *)(a12 + 1) )
    {
      if ( a2 > 6u || (v37 = 85, !_bittest(&v37, a2)) )
      {
        if ( (unsigned int)a2 - 70 > 1 )
        {
          v15 = WfpCheckIpsecOkOnCalloutMatch(v42, 6, a5, a6, (__int64)v50, a9, v49);
          if ( !v15 )
          {
            if ( (unsigned int)CanAbortOffloadProcessing(a12, 1LL) )
              goto LABEL_48;
            goto LABEL_40;
          }
        }
      }
    }
LABEL_47:
    *(_BYTE *)(a12 + 3) &= 0xF0u;
    goto LABEL_48;
  }
LABEL_40:
  if ( v39 != v36 && !(unsigned int)KfdIsLayerEmpty(v40) )
  {
    v34 = KfdClassify(v40, v46, v54, 0LL, 0LL, &v51);
    if ( v34 )
      goto LABEL_31;
    if ( v51 == 4097 || v52 == 1 )
    {
      *(_BYTE *)(a12 + 3) &= 0xF0u;
      goto LABEL_46;
    }
  }
LABEL_48:
  WfpNamedPoolFree(0x52537049u, &v45);
  v45 = 0LL;
  v44 = 0;
  if ( v15 )
    WfpReportError(v15, (int)"WfpIsLayerOffloadPossible");
  return v15;
}
