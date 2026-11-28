/*
 * XREFs of IndicateDropAudit @ 0x1C00346F8
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C00354C4 (WfpInTransportShimV4Discard.c)
 *     ShimIndicateDiscard @ 0x1C00793E4 (ShimIndicateDiscard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0079760 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C013FEFC (IndicateDropAuditNoDiscard.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C01427A8 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     LayerToProtocol @ 0x1C001DCDC (LayerToProtocol.c)
 *     GetEnterpriseContext @ 0x1C007AB48 (GetEnterpriseContext.c)
 *     SrpDeleteEnterpriseContext @ 0x1C007BAE8 (SrpDeleteEnterpriseContext.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     ConvertFieldToUnicodeString @ 0x1C013F768 (ConvertFieldToUnicodeString.c)
 *     LayerToAddressFamily @ 0x1C0140130 (LayerToAddressFamily.c)
 *     SrpGetEnterpriseContext @ 0x1C019517C (SrpGetEnterpriseContext.c)
 */

__int64 __fastcall IndicateDropAudit(signed __int16 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // r15
  int EnterpriseContext; // eax
  __int64 result; // rax
  int v15; // edi
  __int64 v16; // r9
  unsigned __int16 v17; // r11
  unsigned __int16 v18; // si
  unsigned __int16 v19; // r10
  __int64 v20; // r8
  unsigned __int16 v21; // ax
  __int64 v22; // rdx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  __int128 *v26; // rcx
  int v27; // eax
  __int16 v28; // r10
  __int128 *v29; // rcx
  int v30; // eax
  __int64 v31; // rdx
  int v32; // eax
  unsigned int v33; // ecx
  __int64 v34; // rax
  unsigned __int16 v35; // ax
  __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // eax
  unsigned __int16 v39; // r8
  unsigned __int16 v40; // ax
  __int64 v41; // rdx
  int v42; // eax
  __int64 v43; // rdx
  int v44; // eax
  int v45; // eax
  int v46; // eax
  __int64 v47; // rax
  __int64 v48; // rcx
  __int128 v49; // xmm0
  __int128 v50; // xmm0
  __int64 v51; // rax
  __int64 v52; // rcx
  __int16 v53; // ax
  __int64 v54; // rcx
  __int16 v55; // ax
  __int64 v56; // rdx
  __int64 v57; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v58; // [rsp+28h] [rbp-D8h]
  __int64 v59; // [rsp+30h] [rbp-D0h]
  __int128 v60; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v61; // [rsp+48h] [rbp-B8h]
  __int64 v62; // [rsp+50h] [rbp-B0h]
  unsigned int *v63; // [rsp+58h] [rbp-A8h]
  _OWORD v64[48]; // [rsp+60h] [rbp-A0h] BYREF

  v63 = a4;
  LODWORD(v64[0]) = 0;
  memset((char *)v64 + 8, 0, 0x2F8uLL);
  v10 = *(_QWORD *)(a3 + 560);
  LOWORD(v11) = 0;
  v57 = 0LL;
  v12 = 0LL;
  LODWORD(v59) = 0;
  if ( v10 )
  {
    v51 = *(_QWORD *)(v10 + 448) + 104LL;
    if ( v51 )
    {
      v62 = 0LL;
      v61 = v51;
      v60 = 0LL;
      EnterpriseContext = GetEnterpriseContext(&v60, &v57);
    }
    else
    {
      EnterpriseContext = SrpGetEnterpriseContext(v9, &v57);
    }
    v12 = v57;
    LOWORD(v11) = 0;
  }
  else
  {
    EnterpriseContext = -1073741811;
  }
  if ( !EnterpriseContext )
  {
    if ( v12 != -16 )
      *(_QWORD *)&v64[46] = *(_QWORD *)(v12 + 24);
    *((_QWORD *)&v64[46] + 1) = *(_QWORD *)(v12 + 8);
  }
  result = *a4;
  LOWORD(v15) = 1;
  if ( (int)result >= 0 )
  {
    if ( (int)result <= 1 )
    {
      LODWORD(v64[18]) = 0;
    }
    else if ( (_DWORD)result == 2 )
    {
      LODWORD(v64[18]) = a4[1] != 0 ? -1 : 5152;
      goto LABEL_8;
    }
  }
  if ( !LODWORD(v64[18]) )
    return result;
LABEL_8:
  LOWORD(v16) = 3;
  if ( a1 <= 42 )
  {
    if ( a1 == 42 )
      goto LABEL_10;
    if ( a1 > 20 )
    {
      if ( a1 > 32 )
      {
        if ( a1 != 34 )
          goto LABEL_10;
      }
      else if ( a1 != 32 && a1 != 22 )
      {
        goto LABEL_143;
      }
    }
    else if ( a1 != 20 )
    {
      if ( a1 > 11 )
      {
LABEL_143:
        v17 = 1;
        goto LABEL_11;
      }
      if ( a1 == 6 )
      {
        v17 = 0;
        goto LABEL_11;
      }
    }
    v17 = 0;
    goto LABEL_11;
  }
  if ( a1 < 68 )
  {
LABEL_10:
    v17 = 2;
    goto LABEL_11;
  }
  switch ( a1 )
  {
    case 'D':
      v17 = 2;
      break;
    case 'E':
      goto LABEL_10;
    case 'F':
    case 'G':
      v17 = 0;
      break;
    default:
      v17 = 0;
      break;
  }
LABEL_11:
  v18 = -1;
  if ( a1 <= 40 )
  {
    if ( a1 == 40 )
      goto LABEL_276;
    if ( a1 <= 20 )
    {
      if ( a1 != 20 )
      {
        if ( a1 <= 11 )
        {
          if ( a1 >= 10 || a1 < 4 )
            goto LABEL_17;
          if ( a1 != 4 )
          {
            if ( a1 == 6 )
              LOWORD(v15) = 2;
            goto LABEL_17;
          }
        }
        else if ( a1 >= 16 )
        {
          LOWORD(v15) = 3;
          goto LABEL_17;
        }
        LOWORD(v15) = 2;
        goto LABEL_17;
      }
LABEL_267:
      LOWORD(v15) = 2;
      goto LABEL_17;
    }
    if ( a1 != 28 )
    {
      if ( a1 == 32 )
        goto LABEL_17;
      if ( a1 == 22 || a1 == 24 || a1 == 26 )
        goto LABEL_267;
      if ( a1 != 30 )
      {
        if ( a1 == 34 )
          goto LABEL_17;
        goto LABEL_276;
      }
    }
    LOWORD(v15) = 3;
    goto LABEL_17;
  }
  if ( a1 <= 65 )
  {
    if ( a1 == 65 )
    {
LABEL_16:
      LOWORD(v15) = 6;
      goto LABEL_17;
    }
    if ( a1 > 50 )
    {
      if ( a1 == 52 || a1 == 54 || a1 > 63 )
        goto LABEL_16;
    }
    else if ( a1 != 42 )
    {
      goto LABEL_16;
    }
    goto LABEL_276;
  }
  if ( a1 <= 70 )
  {
    if ( a1 == 66 || a1 == 67 )
      goto LABEL_16;
    if ( a1 <= 69 )
LABEL_276:
      LOWORD(v15) = -1;
  }
LABEL_17:
  v19 = 5;
  if ( a1 > 44 )
  {
    if ( a1 <= 69 )
      goto LABEL_19;
    if ( a1 <= 71 )
      goto LABEL_205;
    LOWORD(v11) = 2;
  }
  else
  {
    if ( a1 == 44 )
    {
LABEL_19:
      LOWORD(v11) = 5;
      goto LABEL_20;
    }
    if ( a1 > 24 )
    {
      if ( a1 == 28 )
        goto LABEL_20;
      if ( a1 == 34 || a1 == 32 )
        goto LABEL_205;
      if ( a1 != 26 && a1 != 30 )
      {
        if ( a1 == 36 || a1 == 38 )
          goto LABEL_19;
        goto LABEL_205;
      }
    }
    else
    {
      if ( a1 == 24 )
        goto LABEL_20;
      if ( a1 <= 15 )
      {
        if ( a1 >= 12 )
          goto LABEL_20;
        goto LABEL_205;
      }
      if ( a1 != 16 && a1 != 18 )
LABEL_205:
        LOWORD(v11) = -1;
    }
  }
LABEL_20:
  if ( a1 > 44 )
  {
    if ( a1 > 66 )
    {
      if ( a1 == 67 )
        goto LABEL_22;
      if ( a1 != 68 )
      {
        if ( a1 == 69 )
          goto LABEL_22;
        if ( a1 == 70 || a1 == 71 )
          LOWORD(v16) = 2;
        goto LABEL_23;
      }
    }
    else if ( a1 == 66 || a1 == 46 || a1 == 48 || a1 == 50 || a1 == 52 )
    {
      goto LABEL_22;
    }
    LOWORD(v16) = 4;
    goto LABEL_23;
  }
  if ( a1 == 44 )
  {
LABEL_22:
    LOWORD(v16) = 4;
    goto LABEL_23;
  }
  if ( a1 > 24 )
  {
    if ( a1 == 28 )
    {
LABEL_207:
      LOWORD(v16) = 5;
      goto LABEL_23;
    }
    if ( a1 != 32 )
    {
      if ( a1 == 26 )
        goto LABEL_22;
      if ( a1 == 30 )
        goto LABEL_207;
      if ( a1 != 34 )
        goto LABEL_22;
    }
LABEL_227:
    LOWORD(v16) = -1;
    goto LABEL_23;
  }
  if ( a1 == 24 )
    goto LABEL_22;
  if ( a1 > 15 )
  {
    if ( a1 == 16 || a1 == 18 )
      goto LABEL_22;
  }
  else
  {
    if ( a1 < 14 )
    {
      if ( a1 >= 12 )
      {
        LOWORD(v16) = 4;
        goto LABEL_23;
      }
      goto LABEL_227;
    }
    LOWORD(v16) = 4;
  }
LABEL_23:
  v20 = 7LL;
  if ( a1 > 42 )
  {
    if ( a1 > 66 )
    {
      if ( a1 != 67 )
      {
        if ( a1 > 69 )
        {
          if ( a1 == 70 || a1 == 71 )
            v19 = 3;
          else
            v19 = 4;
          goto LABEL_28;
        }
        goto LABEL_230;
      }
    }
    else if ( a1 != 66 )
    {
      if ( a1 <= 52 || a1 == 54 || a1 > 63 )
      {
        v19 = 7;
LABEL_28:
        v21 = 18;
        goto LABEL_29;
      }
LABEL_230:
      v19 = -1;
      goto LABEL_28;
    }
    v19 = 8;
    goto LABEL_28;
  }
  if ( a1 == 42 )
    goto LABEL_230;
  if ( a1 > 24 )
  {
    switch ( a1 )
    {
      case 28:
        goto LABEL_209;
      case 26:
        goto LABEL_28;
      case 30:
LABEL_209:
        v19 = 6;
        goto LABEL_28;
    }
    goto LABEL_230;
  }
  if ( a1 == 24 )
    goto LABEL_28;
  if ( a1 <= 15 )
  {
    if ( a1 >= 12 )
      goto LABEL_28;
    goto LABEL_230;
  }
  v21 = 18;
  if ( a1 != 16 && a1 != 18 )
    v19 = 4;
LABEL_29:
  if ( a1 <= 42 )
  {
    if ( a1 == 42 )
      goto LABEL_331;
    if ( a1 <= 20 )
    {
      if ( a1 == 20 )
        goto LABEL_331;
      if ( a1 > 11 )
      {
        if ( a1 < 16 )
          goto LABEL_172;
        if ( a1 != 16 && a1 != 18 )
          goto LABEL_347;
        goto LABEL_232;
      }
      if ( a1 >= 10 )
        goto LABEL_172;
      if ( a1 < 0 )
        goto LABEL_347;
      if ( a1 <= 4 )
        goto LABEL_331;
      v21 = 6;
      if ( a1 != 6 )
      {
        if ( (unsigned int)(a1 - 8) > 1 )
          goto LABEL_347;
        goto LABEL_172;
      }
LABEL_213:
      v20 = v21;
      goto LABEL_36;
    }
    if ( a1 > 32 )
    {
      if ( a1 != 34 )
      {
        if ( a1 == 36 || a1 == 38 )
          goto LABEL_349;
        if ( a1 != 40 )
          goto LABEL_347;
        goto LABEL_331;
      }
    }
    else
    {
      switch ( a1 )
      {
        case 32:
          goto LABEL_232;
        case 28:
          goto LABEL_213;
        case 22:
          goto LABEL_331;
      }
      if ( a1 != 24 && a1 != 26 )
      {
        if ( a1 != 30 )
          goto LABEL_347;
        goto LABEL_213;
      }
    }
LABEL_232:
    v20 = 10LL;
    goto LABEL_36;
  }
  if ( a1 > 66 )
  {
    if ( a1 == 67 )
      goto LABEL_172;
    if ( a1 != 68 && a1 != 69 )
    {
      if ( a1 != 70 && a1 != 71 )
      {
        if ( a1 == 74 || a1 == 75 )
        {
          v20 = 12LL;
          goto LABEL_36;
        }
        if ( (unsigned int)(a1 - 76) < 2 )
          goto LABEL_334;
        goto LABEL_347;
      }
LABEL_349:
      v20 = 8LL;
      goto LABEL_36;
    }
LABEL_331:
    v20 = 6LL;
    goto LABEL_36;
  }
  if ( a1 == 66 )
    goto LABEL_172;
  if ( a1 > 54 )
  {
    if ( a1 == 62 || a1 == 63 )
      goto LABEL_36;
    if ( (unsigned int)(a1 - 64) > 1 )
      goto LABEL_347;
LABEL_172:
    v20 = 9LL;
    goto LABEL_36;
  }
  switch ( a1 )
  {
    case '6':
LABEL_334:
      v20 = 15LL;
      break;
    case ',':
    case '.':
      v20 = 11LL;
      break;
    case '0':
    case '2':
      v20 = 12LL;
      break;
    case '4':
      goto LABEL_334;
    default:
LABEL_347:
      v20 = v18;
      break;
  }
LABEL_36:
  if ( a1 == 72 || a1 == 73 || a1 == 74 || a1 == 75 || (unsigned int)(a1 - 76) < 2 )
    v18 = 7;
  if ( (_WORD)v11 == 0xFFFF )
  {
    v23 = LayerToProtocol(a1);
    goto LABEL_45;
  }
  v22 = *(_QWORD *)(a2 + 8) + 16LL * (unsigned __int16)v11;
  if ( *(_DWORD *)v22 )
  {
    switch ( *(_DWORD *)v22 )
    {
      case 1:
        v23 = *(unsigned __int8 *)(v22 + 8);
LABEL_45:
        LODWORD(v64[17]) = v23;
        goto LABEL_46;
      case 2:
        v23 = *(unsigned __int16 *)(v22 + 8);
        goto LABEL_45;
      case 3:
        v23 = *(_DWORD *)(v22 + 8);
        goto LABEL_45;
    }
    *(_QWORD *)&v64[17] = *(_QWORD *)(v22 + 8);
  }
  else
  {
    LODWORD(v64[17]) = 0;
  }
LABEL_46:
  if ( (_WORD)v16 == 0xFFFF )
  {
    v24 = 0;
  }
  else
  {
    v24 = 0;
    v22 = *(_QWORD *)(a2 + 8) + 16LL * (unsigned __int16)v16;
    if ( *(_DWORD *)v22 )
    {
      switch ( *(_DWORD *)v22 )
      {
        case 1:
          v25 = *(unsigned __int8 *)(v22 + 8);
          break;
        case 2:
          v25 = *(unsigned __int16 *)(v22 + 8);
          break;
        case 3:
          v25 = *(_DWORD *)(v22 + 8);
          break;
        default:
          v58 = *(_QWORD *)(v22 + 8);
          goto LABEL_52;
      }
      LODWORD(v58) = v25;
LABEL_52:
      v24 = 0;
      goto LABEL_53;
    }
  }
  LODWORD(v58) = 0;
LABEL_53:
  if ( v19 == 0xFFFF )
  {
LABEL_58:
    LODWORD(v57) = v24;
    goto LABEL_59;
  }
  v22 = *(_QWORD *)(a2 + 8) + 16LL * v19;
  if ( *(_DWORD *)v22 )
  {
    switch ( *(_DWORD *)v22 )
    {
      case 1:
        v24 = *(unsigned __int8 *)(v22 + 8);
        goto LABEL_58;
      case 2:
        v24 = *(unsigned __int16 *)(v22 + 8);
        goto LABEL_58;
      case 3:
        v24 = *(_DWORD *)(v22 + 8);
        goto LABEL_58;
    }
    v57 = *(_QWORD *)(v22 + 8);
  }
  else
  {
    LODWORD(v57) = 0;
  }
LABEL_59:
  LODWORD(v60) = 0;
  *((_QWORD *)&v60 + 1) = 0LL;
  if ( v17 == 0xFFFF )
    v26 = &v60;
  else
    v26 = (__int128 *)(*(_QWORD *)(a2 + 8) + 16LL * v17);
  v27 = *(_DWORD *)v26;
  v28 = 33;
  v16 = 23LL;
  if ( *(_DWORD *)v26 )
  {
    if ( v27 == 3 )
    {
      WORD4(v64[0]) = 2;
      WORD5(v64[0]) = __ROR2__(v58, 8);
      HIDWORD(v64[0]) = _byteswap_ulong(*((_DWORD *)v26 + 2));
    }
    else if ( v27 == 11 )
    {
      WORD4(v64[0]) = 23;
      v49 = *(_OWORD *)*((_QWORD *)v26 + 1);
      WORD5(v64[0]) = __ROR2__(v58, 8);
      v64[1] = v49;
    }
    else
    {
      WORD4(v64[0]) = 33;
      v52 = *((_QWORD *)v26 + 1);
      *(_DWORD *)((char *)v64 + 10) = *(_DWORD *)v52;
      HIWORD(v64[0]) = *(_WORD *)(v52 + 4);
    }
  }
  else
  {
    v53 = LayerToAddressFamily((unsigned __int16)a1, v22, v20, 23LL);
    WORD4(v64[0]) = 2;
    if ( v53 != 2 )
      WORD4(v64[0]) = v16;
  }
  v17 = -1;
  LODWORD(v60) = 0;
  *((_QWORD *)&v60 + 1) = 0LL;
  if ( (_WORD)v15 == 0xFFFF )
    v29 = &v60;
  else
    v29 = (__int128 *)(*(_QWORD *)(a2 + 8) + 16LL * (unsigned __int16)v15);
  v30 = *(_DWORD *)v29;
  if ( *(_DWORD *)v29 )
  {
    if ( v30 == 3 )
    {
      WORD4(v64[8]) = 2;
      WORD5(v64[8]) = __ROR2__(v57, 8);
      HIDWORD(v64[8]) = _byteswap_ulong(*((_DWORD *)v29 + 2));
    }
    else if ( v30 == 11 )
    {
      WORD4(v64[8]) = v16;
      v50 = *(_OWORD *)*((_QWORD *)v29 + 1);
      WORD5(v64[8]) = __ROR2__(v57, 8);
      v64[9] = v50;
    }
    else
    {
      WORD4(v64[8]) = v28;
      v54 = *((_QWORD *)v29 + 1);
      *(_DWORD *)((char *)&v64[8] + 10) = *(_DWORD *)v54;
      HIWORD(v64[8]) = *(_WORD *)(v54 + 4);
    }
  }
  else
  {
    v55 = LayerToAddressFamily((unsigned __int16)a1, 3LL, v20, v16);
    WORD4(v64[8]) = 2;
    if ( v55 != 2 )
      WORD4(v64[8]) = v16;
  }
  if ( v17 != (_WORD)v20 )
  {
    v31 = *(_QWORD *)(a2 + 8) + 16LL * (unsigned __int16)v20;
    if ( *(_DWORD *)v31 )
    {
      switch ( *(_DWORD *)v31 )
      {
        case 1:
          v32 = *(unsigned __int8 *)(v31 + 8);
          goto LABEL_75;
        case 2:
          v32 = *(unsigned __int16 *)(v31 + 8);
          goto LABEL_75;
        case 3:
          v32 = *(_DWORD *)(v31 + 8);
LABEL_75:
          LODWORD(v59) = v32;
          goto LABEL_76;
      }
      v59 = *(_QWORD *)(v31 + 8);
    }
    else
    {
      LODWORD(v59) = 0;
    }
  }
LABEL_76:
  v15 = (unsigned __int16)a1;
  if ( (unsigned __int16)a1 < 0x24u )
  {
LABEL_79:
    v33 = 7;
    goto LABEL_80;
  }
  if ( (unsigned __int16)a1 <= 0x37u || (v33 = 7, (unsigned int)(unsigned __int16)a1 - 62 <= 7) )
  {
    *((_QWORD *)&v64[18] + 1) = 0LL;
    *(_QWORD *)&v64[19] = 0LL;
    RtlInitUnicodeString(
      (PUNICODE_STRING)((char *)&v64[18] + 8),
      *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 8LL));
    goto LABEL_79;
  }
LABEL_80:
  while ( 2 )
  {
    if ( v15 < 36 || v15 > 55 && v15 - 62 > v33 )
    {
      v19 = 0;
    }
    else
    {
      v34 = *(_QWORD *)(a2 + 8);
      v19 = 0;
      *((_QWORD *)&v64[19] + 1) = 0LL;
      *((_QWORD *)&v64[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(v34 + 24) + 8LL) + 8LL);
    }
    v11 = 0x1C0000000uLL;
    if ( v15 != 44 && v15 != 46 && v15 != 48 && v15 != 50 )
    {
      *(_QWORD *)&v64[24] = 0LL;
      DWORD2(v64[24]) = 0;
      switch ( a1 )
      {
        case 0:
        case 1:
          HIDWORD(v64[24]) = 14594;
          break;
        default:
          goto LABEL_347;
      }
      goto LABEL_111;
    }
    v17 = 28;
    if ( a1 == 44 || a1 == 46 )
      v35 = 29;
    else
      v35 = 28;
    v36 = *(_QWORD *)(a2 + 8);
    v37 = v36 + 16LL * v35;
    switch ( *(_DWORD *)v37 )
    {
      case 0:
        LODWORD(v64[24]) = 0;
        goto LABEL_92;
      case 1:
        v38 = *(unsigned __int8 *)(v37 + 8);
        break;
      case 2:
        v38 = *(unsigned __int16 *)(v37 + 8);
        break;
      case 3:
        v38 = *(_DWORD *)(v37 + 8);
        break;
      default:
        *(_QWORD *)&v64[24] = *(_QWORD *)(v37 + 8);
        goto LABEL_92;
    }
    LODWORD(v64[24]) = v38;
LABEL_92:
    v39 = 27;
    if ( a1 == 44 || a1 == 46 )
      v40 = 27;
    else
      v40 = 26;
    v41 = v36 + 16LL * v40;
    switch ( *(_DWORD *)v41 )
    {
      case 0:
        DWORD1(v64[24]) = 0;
        goto LABEL_100;
      case 1:
        v42 = *(unsigned __int8 *)(v41 + 8);
        break;
      case 2:
        v42 = *(unsigned __int16 *)(v41 + 8);
        break;
      case 3:
        v42 = *(_DWORD *)(v41 + 8);
        break;
      default:
        *(_QWORD *)((char *)&v64[24] + 4) = *(_QWORD *)(v41 + 8);
        goto LABEL_100;
    }
    DWORD1(v64[24]) = v42;
LABEL_100:
    if ( a1 == 44 || a1 == 46 )
      v39 = 28;
    v43 = v36 + 16LL * v39;
    if ( *(_DWORD *)v43 )
    {
      switch ( *(_DWORD *)v43 )
      {
        case 1:
          v44 = *(unsigned __int8 *)(v43 + 8);
          goto LABEL_107;
        case 2:
          v44 = *(unsigned __int16 *)(v43 + 8);
          goto LABEL_107;
        case 3:
          v44 = *(_DWORD *)(v43 + 8);
LABEL_107:
          DWORD2(v64[24]) = v44;
          goto LABEL_108;
      }
      *((_QWORD *)&v64[24] + 1) = *(_QWORD *)(v43 + 8);
    }
    else
    {
      DWORD2(v64[24]) = 0;
    }
LABEL_108:
    v45 = *(_DWORD *)(a3 + 140);
    if ( v45 == 1 )
    {
      HIDWORD(v64[24]) = 14592;
    }
    else if ( !v45 )
    {
      HIDWORD(v64[24]) = 14593;
    }
LABEL_111:
    if ( (v15 == 48 || v15 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
      ConvertFieldToUnicodeString(35LL, a2, &v64[47]);
    DWORD1(v64[21]) = *(_DWORD *)(a3 + 280);
    v15 = (unsigned __int16)a1;
    *((_QWORD *)&v64[16] + 1) = (unsigned __int16)a1;
    *((_QWORD *)&v64[17] + 1) = *((_QWORD *)v63 + 1);
    *(_QWORD *)&v64[23] = a5;
    v46 = v64[25];
    if ( (v59 & 1) != 0 )
      v46 = 1;
    WORD4(v64[21]) = 16;
    LODWORD(v64[25]) = v46;
    LODWORD(v64[0]) = 1;
    if ( v18 != 0xFFFF )
    {
      v56 = *(_QWORD *)(a2 + 8) + 16LL * v18;
      *(_QWORD *)&v64[43] = *(_QWORD *)(*(_QWORD *)(v56 + 8) + 8LL);
      WORD4(v64[42]) = **(_WORD **)(v56 + 8);
    }
    LODWORD(v47) = *(_DWORD *)a3;
    if ( (*(_DWORD *)a3 & 0x20) != 0 )
    {
      v47 = *(_QWORD *)(a3 + 64);
      *(_QWORD *)&v64[22] = v47;
    }
    v33 = *(_DWORD *)(a3 + 224);
    LOWORD(v16) = 4;
    if ( (v33 & 4) != 0 )
    {
      LODWORD(v47) = *(_DWORD *)(a3 + 240);
      DWORD2(v64[43]) = v47;
    }
    if ( (v33 & 0x20) != 0 )
    {
      LODWORD(v47) = *(_DWORD *)(a3 + 248);
      HIDWORD(v64[43]) = v47;
    }
    if ( LODWORD(v64[18]) == 5152 )
    {
      LODWORD(v47) = KfdAuditEvent(v64);
      LOWORD(v16) = 4;
    }
    DWORD2(v64[22]) = 0;
    switch ( (int)v47 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
        switch ( a1 )
        {
          case '0':
          case '2':
            v48 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
            goto LABEL_130;
          case ',':
            v48 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
LABEL_130:
            *((_QWORD *)&v64[44] + 1) = v48;
            break;
          case '.':
            *((_QWORD *)&v64[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
            break;
        }
        LOBYTE(v64[44]) = 1;
        result = KfdDiagnoseEvent(v64);
        if ( v12 )
          result = SrpDeleteEnterpriseContext(v12);
        break;
      default:
        continue;
    }
    return result;
  }
}
