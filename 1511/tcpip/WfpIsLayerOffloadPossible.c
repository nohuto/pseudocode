/*
 * XREFs of WfpIsLayerOffloadPossible @ 0x1C00B9850
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C004CA70 (WfpIsOffloadPossibleEx.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     DetermineDiscardLayerId @ 0x1C0053160 (DetermineDiscardLayerId.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005328C (WfpGetProfileIdFromInterface.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     CanAbortOffloadProcessing @ 0x1C00BA4AC (CanAbortOffloadProcessing.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C0136340 (WfpCheckIpsecOkOnCalloutMatch.c)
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
  char v13; // r14
  __int64 v15; // r15
  __int64 v17; // r14
  unsigned int *v18; // r12
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned int *v21; // rcx
  bool v22; // zf
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned int *v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rcx
  char v35; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v36; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 v37; // [rsp+58h] [rbp-A8h]
  __int64 v38; // [rsp+60h] [rbp-A0h]
  int v39; // [rsp+68h] [rbp-98h] BYREF
  __int64 v40; // [rsp+70h] [rbp-90h]
  _WORD v41[2]; // [rsp+78h] [rbp-88h] BYREF
  int v42; // [rsp+7Ch] [rbp-84h]
  int *v43; // [rsp+80h] [rbp-80h]
  _QWORD *v44; // [rsp+88h] [rbp-78h]
  __int64 v45; // [rsp+90h] [rbp-70h]
  int v46; // [rsp+98h] [rbp-68h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-60h]
  __int64 v48; // [rsp+A8h] [rbp-58h]
  _DWORD v49[148]; // [rsp+C0h] [rbp-40h] BYREF
  int v50; // [rsp+310h] [rbp+210h] BYREF
  __int64 v51; // [rsp+318h] [rbp+218h]
  int v52; // [rsp+320h] [rbp+220h]
  unsigned int *v53; // [rsp+328h] [rbp+228h]
  int v54; // [rsp+330h] [rbp+230h]
  unsigned int *v55; // [rsp+338h] [rbp+238h]
  int v56; // [rsp+340h] [rbp+240h]
  __int64 v57; // [rsp+348h] [rbp+248h]
  int v58; // [rsp+350h] [rbp+250h]
  __int64 v59; // [rsp+358h] [rbp+258h]
  int v60; // [rsp+360h] [rbp+260h]
  int v61; // [rsp+368h] [rbp+268h]
  int v62; // [rsp+370h] [rbp+270h]
  __int64 v63; // [rsp+378h] [rbp+278h]
  int v64; // [rsp+380h] [rbp+280h]
  int v65; // [rsp+388h] [rbp+288h]
  int v66; // [rsp+390h] [rbp+290h]
  BOOL v67; // [rsp+398h] [rbp+298h]
  int v68; // [rsp+3A0h] [rbp+2A0h]
  BOOL v69; // [rsp+3A8h] [rbp+2A8h]
  int v70; // [rsp+3B0h] [rbp+2B0h]
  BOOL v71; // [rsp+3B8h] [rbp+2B8h]
  int v72; // [rsp+3C0h] [rbp+2C0h]
  int v73; // [rsp+3C8h] [rbp+2C8h]
  int v74; // [rsp+3D0h] [rbp+2D0h]
  int ProfileIdFromInterface; // [rsp+3D8h] [rbp+2D8h]
  int v76; // [rsp+3E0h] [rbp+2E0h]
  int *v77; // [rsp+3E8h] [rbp+2E8h]
  int v78; // [rsp+3F0h] [rbp+2F0h]
  int *v79; // [rsp+3F8h] [rbp+2F8h]

  v13 = 1;
  v39 = 0;
  v40 = 0LL;
  v37 = a1;
  v44 = a7;
  v38 = a8;
  v45 = a10;
  v35 = 1;
  v15 = DetermineDiscardLayerId(a2, (__int16 *)&v36);
  if ( v15 )
  {
    v13 = 0;
    v35 = 0;
    v15 = 0LL;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(a2) || v13 && !(unsigned int)KfdIsLayerEmpty(v36) )
  {
    v47 = 0LL;
    v48 = 0LL;
    v46 = 4097;
    memset(v49, 0, sizeof(v49));
    v17 = *a7;
    v18 = (unsigned int *)a7[2];
    v49[1] |= 2u;
    v41[0] = a2;
    v42 = a3;
    v43 = &v50;
    if ( a10 )
    {
      v40 = *(_QWORD *)(a10 + 240);
      v39 = *(_DWORD *)(a10 + 232);
    }
    if ( a2 <= 0xEu )
    {
      if ( a2 == 14 )
      {
        v50 = 1;
        LOWORD(v59) = __ROR2__(a5, 8);
        LOWORD(v61) = __ROR2__(a6, 8);
        LOBYTE(v51) = 6;
        v58 = 2;
        v60 = 2;
        LOBYTE(v57) = *(_BYTE *)(v17 + 24);
        v56 = 1;
        v20 = *(_QWORD *)(v17 + 8);
        v65 = 0;
        v67 = 0;
        v71 = 0;
        v73 = 0;
        v63 = v20 + 16;
        v62 = 4;
        v64 = 3;
        v66 = 3;
        v70 = 3;
        v72 = 3;
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(*(_QWORD *)(v17 + 8), a6, v17, v38, 0LL);
        v74 = 3;
        v21 = **(unsigned int ***)(v17 + 16);
        v52 = 11;
        v54 = 11;
        v53 = v21;
        v55 = v18;
        goto LABEL_18;
      }
      if ( a2 )
      {
        switch ( a2 )
        {
          case 2u:
            v22 = *(_BYTE *)(a12 + 1) == 0;
            v58 = 3;
            LODWORD(v59) = 0;
            LODWORD(v63) = !v22;
            v60 = 3;
            v61 = 0;
            v64 = 3;
            v65 = 0;
            v66 = 3;
            v67 = 0;
            v62 = 3;
            LOBYTE(v55) = *(_BYTE *)(v17 + 24);
            v54 = 1;
            v26 = *(_QWORD *)(v17 + 8);
            v56 = 4;
            v57 = v26 + 16;
            v27 = **(_QWORD **)(v17 + 16);
            v50 = 11;
            v52 = 11;
            v51 = v27;
            v53 = v18;
            break;
          case 4u:
            LOBYTE(v53) = *(_BYTE *)(v17 + 24);
            v52 = 1;
            v25 = *(_QWORD *)(v17 + 8) + 16LL;
            v56 = 4;
            v22 = *(_BYTE *)(a12 + 1) == 0;
            v57 = v25;
            v58 = 3;
            LODWORD(v63) = !v22;
            LODWORD(v59) = 0;
            v60 = 3;
            v61 = 0;
            v64 = 3;
            v65 = 0;
            v66 = 3;
            v67 = 0;
            v62 = 3;
            LODWORD(v51) = _byteswap_ulong(***(_DWORD ***)(v17 + 16));
            v50 = 3;
            LODWORD(v55) = _byteswap_ulong(*v18);
            v54 = 3;
            break;
          case 6u:
            LOBYTE(v53) = *(_BYTE *)(v17 + 24);
            v52 = 1;
            v23 = *(_QWORD *)(v17 + 8) + 16LL;
            v56 = 4;
            v22 = *(_BYTE *)(a12 + 1) == 0;
            v57 = v23;
            v58 = 3;
            LODWORD(v63) = !v22;
            LODWORD(v59) = 0;
            v60 = 3;
            v61 = 0;
            v64 = 3;
            v65 = 0;
            v66 = 3;
            v67 = 0;
            v62 = 3;
            v24 = **(_QWORD **)(v17 + 16);
            v50 = 11;
            v54 = 11;
            v51 = v24;
            v55 = v18;
            break;
          default:
            v50 = 1;
            LOWORD(v59) = __ROR2__(a5, 8);
            LOWORD(v61) = __ROR2__(a6, 8);
            LOBYTE(v51) = 6;
            v58 = 2;
            v60 = 2;
            LOBYTE(v57) = *(_BYTE *)(v17 + 24);
            v56 = 1;
            v19 = *(_QWORD *)(v17 + 8);
            v65 = 0;
            v67 = 0;
            v71 = 0;
            v73 = 0;
            v63 = v19 + 16;
            v62 = 4;
            v64 = 3;
            v66 = 3;
            v70 = 3;
            v72 = 3;
            ProfileIdFromInterface = WfpGetProfileIdFromInterface(*(_QWORD *)(v17 + 8), a6, v17, v38, 0LL);
            v74 = 3;
            LODWORD(v53) = _byteswap_ulong(***(_DWORD ***)(v17 + 16));
            v52 = 3;
            LODWORD(v55) = _byteswap_ulong(*v18);
            v54 = 3;
LABEL_18:
            v68 = 3;
            v22 = *(_BYTE *)(a12 + 1) == 0;
            v76 = 12;
            v69 = !v22;
            v77 = &v39;
            break;
        }
      }
      else
      {
        LOBYTE(v55) = *(_BYTE *)(v17 + 24);
        v54 = 1;
        v28 = *(_QWORD *)(v17 + 8) + 16LL;
        v56 = 4;
        v22 = *(_BYTE *)(a12 + 1) == 0;
        v57 = v28;
        v58 = 3;
        LODWORD(v63) = !v22;
        LODWORD(v59) = 0;
        v60 = 3;
        v61 = 0;
        v64 = 3;
        v65 = 0;
        v66 = 3;
        v67 = 0;
        v62 = 3;
        LODWORD(v51) = _byteswap_ulong(***(_DWORD ***)(v17 + 16));
        v50 = 3;
        LODWORD(v53) = _byteswap_ulong(*v18);
        v52 = 3;
      }
LABEL_33:
      v33 = KfdClassify(a2, v41, v49, 0LL, 0LL, &v46);
      if ( !v33 )
      {
        if ( v46 == 4097 )
          goto LABEL_56;
        if ( v47 == 1 )
        {
          if ( *(_BYTE *)(a12 + 1) )
            goto LABEL_56;
          if ( a2 > 0xCu )
          {
            if ( a2 != 14 && a2 != 16 && a2 != 18 && (unsigned int)a2 - 70 <= 1 )
              goto LABEL_56;
          }
          else if ( a2 != 12 && (!a2 || a2 == 2 || a2 == 4 || a2 == 6) )
          {
            goto LABEL_56;
          }
          v15 = WfpCheckIpsecOkOnCalloutMatch(v37, 6, a5, a6, (__int64)v44, a9, v45);
          if ( v15 )
            goto LABEL_57;
          if ( (unsigned int)CanAbortOffloadProcessing(a12, 1LL) )
            return v15;
        }
        if ( !v35 || (unsigned int)KfdIsLayerEmpty(v36) )
          goto LABEL_6;
        v33 = KfdClassify(v36, v41, v49, 0LL, 0LL, &v46);
        if ( !v33 )
        {
          if ( v46 != 4097 && v47 != 1 )
            goto LABEL_6;
LABEL_56:
          *(_BYTE *)(a12 + 3) &= 0xF0u;
          goto LABEL_6;
        }
      }
      v15 = WfpReportSysErrorAsNtStatus(v34, (int)"KfdClassify", v33);
      goto LABEL_6;
    }
    if ( a2 == 16 )
    {
      v50 = 1;
      LOWORD(v59) = __ROR2__(a5, 8);
      LOWORD(v61) = __ROR2__(a6, 8);
      LOBYTE(v51) = 6;
      v58 = 2;
      v60 = 2;
      LOBYTE(v55) = *(_BYTE *)(v17 + 24);
      v54 = 1;
      v32 = *(_QWORD *)(v17 + 8);
      v65 = 0;
      v67 = 0;
      v73 = 0;
      ProfileIdFromInterface = 0;
      v63 = v32 + 16;
      v62 = 4;
      v64 = 3;
      v66 = 3;
      v72 = 3;
      v74 = 3;
      LODWORD(v77) = WfpGetProfileIdFromInterface(*(_QWORD *)(v17 + 8), a6, v17, v38, 0LL);
      v76 = 3;
      v68 = 1;
      LOBYTE(v69) = 1;
      LODWORD(v53) = _byteswap_ulong(***(_DWORD ***)(v17 + 16));
      v52 = 3;
      LODWORD(v57) = _byteswap_ulong(*v18);
      v56 = 3;
    }
    else
    {
      if ( a2 != 18 )
      {
        if ( a2 == 70 )
        {
          LODWORD(v51) = _byteswap_ulong(***(_DWORD ***)(v17 + 16));
          v50 = 3;
          LODWORD(v53) = _byteswap_ulong(*v18);
          v52 = 3;
        }
        else
        {
          v51 = **(_QWORD **)(v17 + 16);
          v50 = 11;
          v52 = 11;
          v53 = v18;
        }
        v54 = 2;
        LOWORD(v55) = __ROR2__(a5, 8);
        LOWORD(v57) = __ROR2__(a6, 8);
        v56 = 2;
        v29 = *(_QWORD *)(v17 + 8) + 16LL;
        v58 = 4;
        v22 = *(_BYTE *)(a12 + 1) == 0;
        v59 = v29;
        v65 = a11;
        v60 = 3;
        v67 = !v22;
        v61 = 0;
        v62 = 3;
        LODWORD(v63) = 0;
        v64 = 3;
        v66 = 3;
        v68 = 3;
        v69 = 0;
        v71 = 0;
        goto LABEL_32;
      }
      v50 = 1;
      LOWORD(v59) = __ROR2__(a5, 8);
      LOWORD(v61) = __ROR2__(a6, 8);
      LOBYTE(v51) = 6;
      v58 = 2;
      v60 = 2;
      LOBYTE(v55) = *(_BYTE *)(v17 + 24);
      v54 = 1;
      v30 = *(_QWORD *)(v17 + 8);
      v65 = 0;
      v67 = 0;
      v73 = 0;
      ProfileIdFromInterface = 0;
      v63 = v30 + 16;
      v62 = 4;
      v64 = 3;
      v66 = 3;
      v72 = 3;
      v74 = 3;
      LODWORD(v77) = WfpGetProfileIdFromInterface(*(_QWORD *)(v17 + 8), a6, v17, v38, 0LL);
      v76 = 3;
      v68 = 1;
      LOBYTE(v69) = 1;
      v31 = **(unsigned int ***)(v17 + 16);
      v52 = 11;
      v56 = 11;
      v53 = v31;
      v57 = (__int64)v18;
    }
    v78 = 12;
    v71 = *(_BYTE *)(a12 + 1) != 0;
    v79 = &v39;
LABEL_32:
    v70 = 3;
    goto LABEL_33;
  }
LABEL_6:
  if ( v15 )
  {
LABEL_57:
    *(_BYTE *)(a12 + 3) &= 0xF0u;
    WfpReportError(v15, (int)"WfpIsLayerOffloadPossible");
  }
  return v15;
}
