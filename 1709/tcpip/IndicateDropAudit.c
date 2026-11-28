/*
 * XREFs of IndicateDropAudit @ 0x1C007BA60
 * Callers:
 *     ShimIndicateDiscardNoClassify @ 0x1C0065FA8 (ShimIndicateDiscardNoClassify.c)
 *     ShimIndicateDiscard @ 0x1C006703C (ShimIndicateDiscard.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0079DE0 (WfpAlepAuthorizeReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C007C9C8 (WfpInTransportShimV4Discard.c)
 *     WfpIndicateSendControl @ 0x1C0096394 (WfpIndicateSendControl.c)
 *     IndicateDropAuditNoDiscard @ 0x1C014879C (IndicateDropAuditNoDiscard.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C014B2E0 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     GetEnterpriseContext @ 0x1C009E318 (GetEnterpriseContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     ConvertFieldToUnicodeString @ 0x1C0147D40 (ConvertFieldToUnicodeString.c)
 *     SrpGetEnterpriseContext @ 0x1C01AF66C (SrpGetEnterpriseContext.c)
 */

void __fastcall IndicateDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // edi
  __int64 v10; // rax
  int v11; // eax
  unsigned __int16 v12; // r11
  unsigned __int16 v13; // r8
  unsigned __int16 v14; // si
  unsigned __int16 v15; // r9
  unsigned __int16 v16; // dx
  unsigned __int16 v17; // r10
  __int64 v18; // rcx
  int v19; // edx
  int v20; // eax
  __int64 v21; // rcx
  int v22; // edx
  int v23; // eax
  __int64 v24; // rcx
  int v25; // edx
  int v26; // eax
  _DWORD *v27; // rcx
  int v28; // eax
  __int128 *v29; // rcx
  int v30; // eax
  _DWORD *v31; // rcx
  int v32; // edx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rdx
  int v37; // r8d
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // r9d
  int v43; // eax
  int v44; // r8d
  int v45; // eax
  int v46; // eax
  int v47; // ecx
  unsigned __int16 v48; // ax
  __int64 v49; // rax
  __int128 v50; // xmm0
  __int128 v51; // xmm0
  int EnterpriseContext; // eax
  int v53; // edx
  int v54; // edx
  int v55; // edx
  __int64 v56; // rcx
  __int64 v57; // rcx
  int v58; // edx
  int v59; // r8d
  int v60; // r9d
  int v61; // r8d
  __int64 v62; // rdx
  unsigned __int16 v63; // [rsp+20h] [rbp-E0h]
  char v64; // [rsp+24h] [rbp-DCh]
  __int64 v65; // [rsp+28h] [rbp-D8h]
  __int64 v66; // [rsp+30h] [rbp-D0h]
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v68; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v69; // [rsp+50h] [rbp-B0h]
  __int64 v70; // [rsp+58h] [rbp-A8h]
  _OWORD v71[49]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = 0;
  LODWORD(v71[0]) = 0;
  memset((char *)v71 + 8, 0, 0x300uLL);
  v10 = *(_QWORD *)(a3 + 560);
  P = 0LL;
  v64 = 0;
  if ( v10 )
  {
    if ( *(_QWORD *)(v10 + 496) == -104LL )
    {
      EnterpriseContext = SrpGetEnterpriseContext(0LL, &P);
    }
    else
    {
      v69 = *(_QWORD *)(v10 + 496) + 104LL;
      v70 = 0LL;
      v68 = 0LL;
      EnterpriseContext = GetEnterpriseContext(&v68, &P);
    }
    if ( !EnterpriseContext )
    {
      if ( P != (PVOID)-16LL )
        *(_QWORD *)&v71[46] = *((_QWORD *)P + 3);
      *((_QWORD *)&v71[46] + 1) = *((_QWORD *)P + 1);
    }
  }
  if ( *(_DWORD *)a4 == 2 )
  {
    v11 = -1;
    if ( !*(_DWORD *)(a4 + 4) )
      v11 = 5152;
    LODWORD(v71[18]) = v11;
  }
  else if ( *(_DWORD *)a4 <= 1u || !LODWORD(v71[18]) )
  {
    return;
  }
  switch ( a1 )
  {
    case 0x2Cu:
    case 0x2Eu:
LABEL_10:
      v12 = 2;
      break;
    case 0xDu:
LABEL_9:
      v12 = 1;
      break;
    case 0x20u:
LABEL_146:
      v12 = 0;
      break;
    default:
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 6u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0x14u:
        case 0x16u:
        case 0x22u:
        case 0x46u:
        case 0x47u:
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
        case 0x52u:
        case 0x56u:
          goto LABEL_146;
        case 0xCu:
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x12u:
        case 0x18u:
        case 0x1Au:
        case 0x1Cu:
        case 0x1Eu:
          goto LABEL_9;
        case 0x24u:
        case 0x28u:
        case 0x2Au:
        case 0x30u:
        case 0x32u:
        case 0x34u:
        case 0x36u:
        case 0x3Eu:
        case 0x3Fu:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
        case 0x44u:
        case 0x45u:
          goto LABEL_10;
        case 0x26u:
          v12 = 2;
          goto LABEL_11;
        default:
          __fastfail(0x25u);
      }
  }
LABEL_11:
  v13 = 3;
  switch ( a1 )
  {
    case 0x2Cu:
    case 0x2Eu:
LABEL_15:
      v14 = 6;
      break;
    case 0xDu:
LABEL_14:
      v14 = 2;
      break;
    case 0x20u:
LABEL_148:
      v14 = 1;
      break;
    default:
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0x22u:
        case 0x46u:
        case 0x47u:
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
          goto LABEL_148;
        case 4u:
        case 6u:
        case 0xCu:
        case 0xEu:
        case 0xFu:
        case 0x14u:
        case 0x16u:
        case 0x18u:
        case 0x1Au:
          goto LABEL_14;
        case 0x10u:
        case 0x12u:
        case 0x1Cu:
        case 0x1Eu:
          v14 = 3;
          goto LABEL_16;
        case 0x24u:
        case 0x26u:
        case 0x28u:
        case 0x2Au:
        case 0x3Eu:
        case 0x3Fu:
        case 0x44u:
        case 0x45u:
          v14 = -1;
          goto LABEL_16;
        case 0x30u:
        case 0x32u:
        case 0x36u:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
          goto LABEL_15;
        case 0x34u:
          v14 = 6;
          goto LABEL_16;
        default:
          __fastfail(0x25u);
      }
  }
LABEL_16:
  v15 = 5;
  switch ( a1 )
  {
    case 0x2Cu:
    case 0x2Eu:
LABEL_20:
      v16 = 5;
      break;
    case 0xDu:
LABEL_19:
      v16 = 0;
      break;
    case 0x20u:
LABEL_150:
      v16 = -1;
      break;
    default:
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 6u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0x14u:
        case 0x16u:
        case 0x22u:
        case 0x28u:
        case 0x2Au:
        case 0x46u:
        case 0x47u:
          goto LABEL_150;
        case 0xCu:
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x12u:
        case 0x18u:
        case 0x1Au:
        case 0x1Cu:
        case 0x1Eu:
          goto LABEL_19;
        case 0x24u:
        case 0x30u:
        case 0x32u:
        case 0x34u:
        case 0x36u:
        case 0x3Eu:
        case 0x3Fu:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
        case 0x44u:
        case 0x45u:
          goto LABEL_20;
        case 0x26u:
          v16 = 5;
          goto LABEL_21;
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
          v16 = 2;
          goto LABEL_21;
        default:
          __fastfail(0x25u);
      }
  }
LABEL_21:
  if ( a1 == 44 || a1 == 46 || a1 == 13 )
  {
LABEL_24:
    v15 = 4;
  }
  else
  {
    if ( a1 != 32 )
    {
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 6u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0x22u:
          break;
        case 0xCu:
          goto LABEL_24;
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x12u:
        case 0x18u:
        case 0x1Au:
        case 0x24u:
        case 0x26u:
        case 0x28u:
        case 0x2Au:
        case 0x30u:
        case 0x32u:
        case 0x34u:
        case 0x36u:
        case 0x3Eu:
        case 0x3Fu:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
        case 0x44u:
        case 0x45u:
          v15 = 4;
          goto LABEL_25;
        case 0x14u:
        case 0x16u:
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
          v15 = 3;
          goto LABEL_25;
        case 0x1Cu:
        case 0x1Eu:
          goto LABEL_25;
        case 0x46u:
        case 0x47u:
          v15 = 2;
          goto LABEL_25;
        case 0x54u:
        case 0x58u:
          v15 = 0;
          goto LABEL_25;
        default:
          __fastfail(0x25u);
      }
    }
    v15 = -1;
  }
LABEL_25:
  v17 = 7;
  v63 = 7;
  switch ( a1 )
  {
    case 0x2Cu:
    case 0x2Eu:
LABEL_29:
      v13 = 7;
      break;
    case 0xDu:
LABEL_28:
      v13 = 5;
      break;
    case 0x20u:
LABEL_154:
      v13 = -1;
      break;
    default:
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 6u:
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0x22u:
        case 0x24u:
        case 0x26u:
        case 0x28u:
        case 0x2Au:
        case 0x3Eu:
        case 0x3Fu:
        case 0x44u:
        case 0x45u:
          goto LABEL_154;
        case 0xCu:
        case 0xEu:
        case 0xFu:
        case 0x10u:
        case 0x12u:
        case 0x18u:
        case 0x1Au:
          goto LABEL_28;
        case 0x14u:
        case 0x16u:
        case 0x4Au:
        case 0x4Bu:
        case 0x4Cu:
        case 0x4Du:
          v13 = 4;
          goto LABEL_30;
        case 0x1Cu:
        case 0x1Eu:
          v13 = 6;
          goto LABEL_30;
        case 0x30u:
        case 0x32u:
        case 0x34u:
        case 0x36u:
        case 0x40u:
          goto LABEL_29;
        case 0x41u:
          v13 = 7;
          goto LABEL_30;
        case 0x42u:
        case 0x43u:
          v13 = 8;
          goto LABEL_30;
        case 0x46u:
        case 0x47u:
          goto LABEL_30;
        case 0x55u:
        case 0x59u:
          v13 = 0;
          goto LABEL_30;
        default:
          __fastfail(0x25u);
      }
  }
LABEL_30:
  switch ( a1 )
  {
    case 0x2Cu:
    case 0x2Eu:
      v17 = 11;
      break;
    case 0xDu:
LABEL_33:
      v17 = 9;
      break;
    case 0x20u:
LABEL_156:
      v17 = 10;
      break;
    default:
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 6u:
        case 0x14u:
        case 0x16u:
        case 0x28u:
        case 0x2Au:
        case 0x44u:
        case 0x45u:
          v17 = 6;
          break;
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
        case 0xCu:
        case 0xEu:
        case 0xFu:
        case 0x40u:
        case 0x41u:
        case 0x42u:
        case 0x43u:
          goto LABEL_33;
        case 0x10u:
        case 0x12u:
        case 0x18u:
        case 0x1Au:
        case 0x22u:
          goto LABEL_156;
        case 0x1Cu:
        case 0x1Eu:
          v17 = 18;
          break;
        case 0x24u:
        case 0x26u:
        case 0x46u:
        case 0x47u:
          v17 = 8;
          break;
        case 0x30u:
        case 0x32u:
        case 0x4Au:
        case 0x4Bu:
          v17 = 12;
          break;
        case 0x34u:
        case 0x36u:
        case 0x4Cu:
        case 0x4Du:
          v17 = 15;
          break;
        case 0x3Eu:
        case 0x3Fu:
          goto LABEL_35;
        default:
          v17 = -1;
          break;
      }
      break;
  }
LABEL_35:
  if ( (__int16)a1 >= 72 )
  {
    switch ( a1 )
    {
      case 'H':
        break;
      case 'I':
      case 'J':
      case 'K':
      case 'L':
      case 'M':
        v63 = 7;
        break;
      default:
        goto LABEL_36;
    }
  }
  else
  {
LABEL_36:
    v63 = -1;
  }
  if ( v16 == 0xFFFF )
  {
    if ( a1 == 32 )
    {
      v20 = 1;
      goto LABEL_40;
    }
    switch ( a1 )
    {
      case 0x14u:
      case 0x16u:
      case 0x28u:
      case 0x2Au:
      case 0x46u:
      case 0x47u:
        v20 = 6;
        goto LABEL_40;
      case 0x22u:
        LODWORD(v71[17]) = 58;
        break;
      default:
        goto LABEL_226;
    }
  }
  else
  {
    v18 = *(_QWORD *)(a2 + 8) + 16LL * v16;
    v19 = *(_DWORD *)v18;
    if ( *(_DWORD *)v18 == 1 )
    {
      v20 = *(unsigned __int8 *)(v18 + 8);
LABEL_40:
      LODWORD(v71[17]) = v20;
      goto LABEL_41;
    }
    if ( v19 )
    {
      v53 = v19 - 2;
      if ( !v53 )
      {
        v20 = *(unsigned __int16 *)(v18 + 8);
        goto LABEL_40;
      }
      if ( v53 == 1 )
      {
        v20 = *(_DWORD *)(v18 + 8);
        goto LABEL_40;
      }
      *(_QWORD *)&v71[17] = *(_QWORD *)(v18 + 8);
    }
    else
    {
LABEL_226:
      LODWORD(v71[17]) = 0;
    }
  }
LABEL_41:
  if ( v15 == 0xFFFF )
    goto LABEL_160;
  v21 = *(_QWORD *)(a2 + 8) + 16LL * v15;
  v22 = *(_DWORD *)v21;
  if ( *(_DWORD *)v21 != 2 )
  {
    if ( v22 )
    {
      v54 = v22 - 1;
      if ( v54 )
      {
        if ( v54 != 2 )
        {
          v66 = *(_QWORD *)(v21 + 8);
          goto LABEL_45;
        }
        v23 = *(_DWORD *)(v21 + 8);
      }
      else
      {
        LOWORD(v23) = *(unsigned __int8 *)(v21 + 8);
      }
      goto LABEL_44;
    }
LABEL_160:
    LOWORD(v66) = 0;
    goto LABEL_45;
  }
  LOWORD(v23) = *(_WORD *)(v21 + 8);
LABEL_44:
  LOWORD(v66) = v23;
LABEL_45:
  if ( v13 == 0xFFFF )
    goto LABEL_161;
  v24 = *(_QWORD *)(a2 + 8) + 16LL * v13;
  v25 = *(_DWORD *)v24;
  if ( *(_DWORD *)v24 == 2 )
  {
    LOWORD(v26) = *(_WORD *)(v24 + 8);
LABEL_48:
    LOWORD(v65) = v26;
    goto LABEL_49;
  }
  if ( !v25 )
  {
LABEL_161:
    LOWORD(v65) = 0;
  }
  else
  {
    v55 = v25 - 1;
    if ( !v55 )
    {
      LOWORD(v26) = *(unsigned __int8 *)(v24 + 8);
      goto LABEL_48;
    }
    if ( v55 == 2 )
    {
      v26 = *(_DWORD *)(v24 + 8);
      goto LABEL_48;
    }
    v65 = *(_QWORD *)(v24 + 8);
  }
LABEL_49:
  LODWORD(v68) = 0;
  *((_QWORD *)&v68 + 1) = 0LL;
  v27 = (_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL * v12);
  v28 = *v27;
  if ( *v27 == 3 )
  {
    WORD5(v71[0]) = __ROR2__(v66, 8);
    WORD4(v71[0]) = 2;
    HIDWORD(v71[0]) = _byteswap_ulong(v27[2]);
  }
  else if ( v28 )
  {
    if ( v28 == 11 )
    {
      WORD4(v71[0]) = 23;
      v50 = *(_OWORD *)*((_QWORD *)v27 + 1);
      WORD5(v71[0]) = __ROR2__(v66, 8);
      v71[1] = v50;
    }
    else
    {
      WORD4(v71[0]) = 33;
      v56 = *((_QWORD *)v27 + 1);
      *(_DWORD *)((char *)v71 + 10) = *(_DWORD *)v56;
      HIWORD(v71[0]) = *(_WORD *)(v56 + 4);
    }
  }
  else
  {
    switch ( a1 )
    {
      case 0u:
      case 4u:
      case 8u:
      case 0xCu:
      case 0x10u:
      case 0x14u:
      case 0x18u:
      case 0x1Cu:
      case 0x20u:
      case 0x24u:
      case 0x28u:
      case 0x2Cu:
      case 0x30u:
      case 0x34u:
      case 0x3Eu:
      case 0x40u:
      case 0x42u:
      case 0x44u:
      case 0x46u:
        WORD4(v71[0]) = 2;
        break;
      default:
        WORD4(v71[0]) = 23;
        break;
    }
  }
  LODWORD(v68) = 0;
  *((_QWORD *)&v68 + 1) = 0LL;
  if ( v14 == 0xFFFF )
    v29 = &v68;
  else
    v29 = (__int128 *)(*(_QWORD *)(a2 + 8) + 16LL * v14);
  v30 = *(_DWORD *)v29;
  if ( *(_DWORD *)v29 == 3 )
  {
    WORD5(v71[8]) = __ROR2__(v65, 8);
    WORD4(v71[8]) = 2;
    HIDWORD(v71[8]) = _byteswap_ulong(*((_DWORD *)v29 + 2));
  }
  else if ( v30 )
  {
    if ( v30 == 11 )
    {
      WORD4(v71[8]) = 23;
      v51 = *(_OWORD *)*((_QWORD *)v29 + 1);
      WORD5(v71[8]) = __ROR2__(v65, 8);
      v71[9] = v51;
    }
    else
    {
      WORD4(v71[8]) = 33;
      v57 = *((_QWORD *)v29 + 1);
      *(_DWORD *)((char *)&v71[8] + 10) = *(_DWORD *)v57;
      HIWORD(v71[8]) = *(_WORD *)(v57 + 4);
    }
  }
  else
  {
    switch ( a1 )
    {
      case 0u:
      case 4u:
      case 8u:
      case 0xCu:
      case 0x10u:
      case 0x14u:
      case 0x18u:
      case 0x1Cu:
      case 0x20u:
      case 0x24u:
      case 0x28u:
      case 0x2Cu:
      case 0x30u:
      case 0x34u:
      case 0x3Eu:
      case 0x40u:
      case 0x42u:
      case 0x44u:
      case 0x46u:
        WORD4(v71[8]) = 2;
        break;
      default:
        WORD4(v71[8]) = 23;
        break;
    }
  }
  if ( v17 != 0xFFFF )
  {
    v31 = (_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL * v17);
    v32 = *v31;
    if ( *v31 == 3 )
    {
      LODWORD(v33) = v31[2];
    }
    else
    {
      if ( !v32 )
      {
        v64 = 0;
        goto LABEL_59;
      }
      v58 = v32 - 1;
      if ( v58 )
      {
        if ( v58 == 1 )
          LOWORD(v33) = *((_WORD *)v31 + 4);
        else
          v33 = *((_QWORD *)v31 + 1);
      }
      else
      {
        LOBYTE(v33) = *((_BYTE *)v31 + 8);
      }
    }
    v64 = v33;
  }
LABEL_59:
  if ( a1 == 44 || a1 >= 0x24u && (a1 < 0x38u || (unsigned int)a1 - 62 <= 7) )
  {
    if ( a1 != 44 && a1 != 46 )
    {
      switch ( a1 )
      {
        case '$':
        case '&':
        case '(':
        case '*':
        case '0':
        case '2':
        case '4':
        case '6':
        case '>':
        case '?':
        case '@':
        case 'A':
        case 'B':
        case 'C':
        case 'D':
        case 'E':
          break;
        default:
          __fastfail(0x25u);
      }
    }
    *((_QWORD *)&v71[18] + 1) = 0LL;
    *(_QWORD *)&v71[19] = 0LL;
    RtlInitUnicodeString(
      (PUNICODE_STRING)((char *)&v71[18] + 8),
      *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 8LL));
  }
  if ( a1 == 44 || a1 >= 0x24u && (a1 < 0x38u || (unsigned int)a1 - 62 <= 7) )
  {
    if ( a1 != 44 && a1 != 46 )
    {
      switch ( a1 )
      {
        case '$':
        case '&':
        case '(':
        case '*':
        case '0':
        case '2':
        case '4':
        case '6':
        case '>':
        case '?':
        case '@':
        case 'A':
        case 'B':
        case 'C':
        case 'D':
        case 'E':
          break;
        default:
          __fastfail(0x25u);
      }
    }
    v34 = *(_QWORD *)(a2 + 8);
    *((_QWORD *)&v71[19] + 1) = 0LL;
    *((_QWORD *)&v71[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(v34 + 24) + 8LL) + 8LL);
  }
  if ( a1 != 44 && a1 != 46 && a1 != 48 && a1 != 50 )
  {
    *(_QWORD *)&v71[24] = 0LL;
    DWORD2(v71[24]) = 0;
    if ( a1 != 13 )
    {
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
          goto LABEL_74;
        case 4u:
          goto LABEL_92;
        default:
          __fastfail(0x25u);
      }
    }
    goto LABEL_74;
  }
  if ( a1 == 44 || a1 == 46 )
    v35 = 464LL;
  else
    v35 = 448LL;
  v36 = *(_QWORD *)(a2 + 8);
  v37 = *(_DWORD *)(v35 + v36);
  v38 = v35 + v36;
  if ( v37 == 3 )
  {
    v39 = *(_DWORD *)(v38 + 8);
  }
  else
  {
    if ( !v37 )
    {
      LODWORD(v71[24]) = 0;
      goto LABEL_80;
    }
    v59 = v37 - 1;
    if ( v59 )
    {
      if ( v59 != 1 )
      {
        *(_QWORD *)&v71[24] = *(_QWORD *)(v38 + 8);
        goto LABEL_80;
      }
      v39 = *(unsigned __int16 *)(v38 + 8);
    }
    else
    {
      v39 = *(unsigned __int8 *)(v38 + 8);
    }
  }
  LODWORD(v71[24]) = v39;
LABEL_80:
  v40 = 432LL;
  if ( a1 == 44 || a1 == 46 )
    v41 = 432LL;
  else
    v41 = 416LL;
  v42 = *(_DWORD *)(v41 + v36);
  if ( v42 == 3 )
  {
    v43 = *(_DWORD *)(v41 + v36 + 8);
  }
  else
  {
    if ( !v42 )
    {
      DWORD1(v71[24]) = 0;
      goto LABEL_85;
    }
    v60 = v42 - 1;
    if ( v60 )
    {
      if ( v60 != 1 )
      {
        *(_QWORD *)((char *)&v71[24] + 4) = *(_QWORD *)(v41 + v36 + 8);
        goto LABEL_85;
      }
      v43 = *(unsigned __int16 *)(v41 + v36 + 8);
    }
    else
    {
      v43 = *(unsigned __int8 *)(v41 + v36 + 8);
    }
  }
  DWORD1(v71[24]) = v43;
LABEL_85:
  if ( a1 == 44 || a1 == 46 )
    v40 = 448LL;
  v44 = *(_DWORD *)(v40 + v36);
  if ( v44 == 3 )
  {
    v45 = *(_DWORD *)(v40 + v36 + 8);
LABEL_89:
    DWORD2(v71[24]) = v45;
    goto LABEL_90;
  }
  if ( v44 )
  {
    v61 = v44 - 1;
    if ( !v61 )
    {
      v45 = *(unsigned __int8 *)(v40 + v36 + 8);
      goto LABEL_89;
    }
    if ( v61 == 1 )
    {
      v45 = *(unsigned __int16 *)(v40 + v36 + 8);
      goto LABEL_89;
    }
    *((_QWORD *)&v71[24] + 1) = *(_QWORD *)(v40 + v36 + 8);
  }
  else
  {
    DWORD2(v71[24]) = 0;
  }
LABEL_90:
  v46 = *(_DWORD *)(a3 + 140);
  if ( v46 != 1 )
  {
    if ( !v46 )
LABEL_92:
      HIDWORD(v71[24]) = 14593;
    goto LABEL_93;
  }
LABEL_74:
  HIDWORD(v71[24]) = 14592;
LABEL_93:
  if ( (a1 == 48 || a1 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
    ConvertFieldToUnicodeString(35LL, a2, &v71[47]);
  DWORD1(v71[21]) = *(_DWORD *)(a3 + 280);
  *((_QWORD *)&v71[17] + 1) = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  WORD4(v71[21]) = 16;
  *(_QWORD *)&v71[23] = a5;
  *((_QWORD *)&v71[16] + 1) = a1;
  LODWORD(v71[0]) = 1;
  if ( (v64 & 1) != 0 )
    LODWORD(v71[25]) = 1;
  if ( v63 != 0xFFFF )
  {
    v62 = *(_QWORD *)(a2 + 8) + 16LL * v63;
    *(_QWORD *)&v71[43] = *(_QWORD *)(*(_QWORD *)(v62 + 8) + 8LL);
    WORD4(v71[42]) = **(_WORD **)(v62 + 8);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v71[22] = *(_QWORD *)(a3 + 64);
  v47 = *(_DWORD *)(a3 + 224);
  if ( (v47 & 4) != 0 )
    DWORD2(v71[43]) = *(_DWORD *)(a3 + 240);
  if ( (v47 & 0x20) != 0 )
    HIDWORD(v71[43]) = *(_DWORD *)(a3 + 248);
  if ( LODWORD(v71[18]) == 5152 )
    KfdAuditEvent(v71);
  DWORD2(v71[22]) = 0;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
  {
    switch ( a1 )
    {
      case 0u:
      case 1u:
      case 2u:
      case 3u:
        if ( a1 != 44 && a1 != 46 && a1 != 13 )
        {
          switch ( a1 )
          {
            case 0u:
            case 1u:
            case 2u:
            case 3u:
            case 0x10u:
            case 0x12u:
            case 0x20u:
            case 0x22u:
              v48 = 2;
              goto LABEL_113;
            case 4u:
            case 6u:
            case 0x14u:
            case 0x16u:
              v48 = 1;
              goto LABEL_113;
            case 8u:
            case 9u:
            case 0xAu:
            case 0xBu:
            case 0x46u:
            case 0x47u:
            case 0x48u:
            case 0x49u:
            case 0x4Au:
            case 0x4Bu:
            case 0x4Cu:
            case 0x4Du:
              goto LABEL_118;
            case 0xCu:
            case 0xEu:
            case 0xFu:
            case 0x18u:
            case 0x1Au:
            case 0x24u:
            case 0x26u:
            case 0x28u:
            case 0x2Au:
            case 0x30u:
            case 0x32u:
            case 0x34u:
            case 0x36u:
            case 0x3Eu:
            case 0x3Fu:
            case 0x40u:
            case 0x41u:
            case 0x42u:
            case 0x43u:
            case 0x44u:
            case 0x45u:
              break;
            case 0x1Cu:
            case 0x1Eu:
              v48 = 4;
              goto LABEL_113;
            default:
              __fastfail(0x25u);
          }
        }
        v48 = 3;
LABEL_113:
        v49 = *(_QWORD *)(a2 + 8) + 16LL * v48;
        if ( *(_BYTE *)(v49 + 8) == 3 )
          v8 = 1;
        DWORD2(v71[22]) = v8;
        if ( *(_BYTE *)(v49 + 8) == 4 )
          v8 = 2;
        DWORD2(v71[22]) = v8;
        break;
      case 4u:
        break;
      default:
        __fastfail(0x25u);
    }
  }
LABEL_118:
  switch ( a1 )
  {
    case '0':
    case '2':
      *((_QWORD *)&v71[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
      break;
    case ',':
      *((_QWORD *)&v71[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
      break;
    case '.':
      *((_QWORD *)&v71[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
      break;
  }
  LOBYTE(v71[44]) = 1;
  KfdDiagnoseEvent(v71);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
