/*
 * XREFs of IndicateDropAudit @ 0x1C005D430
 * Callers:
 *     ShimIndicateDiscard @ 0x1C0059F8C (ShimIndicateDiscard.c)
 *     WfpInTransportShimV4Discard @ 0x1C005A3D0 (WfpInTransportShimV4Discard.c)
 *     WfpAlepAuthorizeReceive @ 0x1C005B490 (WfpAlepAuthorizeReceive.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C005F494 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C013EBD0 (IndicateDropAuditNoDiscard.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0141578 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     GetEnterpriseContext @ 0x1C005EDF8 (GetEnterpriseContext.c)
 *     ConvertFieldToUnicodeString @ 0x1C005F42C (ConvertFieldToUnicodeString.c)
 *     LayerToProtocol @ 0x1C005F470 (LayerToProtocol.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     LayerToAddressFamily @ 0x1C013EE08 (LayerToAddressFamily.c)
 *     SrpGetEnterpriseContext @ 0x1C019DFFC (SrpGetEnterpriseContext.c)
 */

void __fastcall IndicateDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // esi
  __int64 v10; // rax
  int v11; // eax
  unsigned __int16 v12; // di
  unsigned __int16 v13; // r11
  __int64 v14; // r8
  __int64 v15; // rdx
  unsigned __int16 v16; // r10
  unsigned __int16 v17; // r9
  unsigned int *v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // eax
  unsigned int *v21; // rcx
  unsigned int v22; // eax
  unsigned int *v23; // rcx
  unsigned int v24; // eax
  __int128 *v25; // rcx
  int v26; // eax
  unsigned int v27; // r9d
  __int64 v28; // r8
  __int16 v29; // r11
  __int128 *v30; // rcx
  int v31; // eax
  _DWORD *v32; // rcx
  int v33; // edx
  __int64 v34; // rax
  __int64 v35; // rax
  unsigned __int16 v36; // ax
  __int64 v37; // r8
  _DWORD *v38; // rcx
  int v39; // edx
  int v40; // eax
  unsigned __int16 v41; // dx
  unsigned __int16 v42; // ax
  _DWORD *v43; // rcx
  int v44; // r9d
  int v45; // eax
  _DWORD *v46; // rcx
  int v47; // edx
  int v48; // eax
  int v49; // eax
  int v50; // ecx
  unsigned __int16 v51; // ax
  __int64 v52; // rax
  __int128 v53; // xmm0
  __int128 v54; // xmm0
  int EnterpriseContext; // eax
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int16 v58; // r8
  int v59; // edx
  int v60; // edx
  int v61; // r9d
  int v62; // edx
  __int64 v63; // rdx
  unsigned __int16 v64; // [rsp+20h] [rbp-E0h]
  char v65; // [rsp+24h] [rbp-DCh]
  __int64 v66; // [rsp+28h] [rbp-D8h]
  __int64 v67; // [rsp+30h] [rbp-D0h]
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v69; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v70; // [rsp+50h] [rbp-B0h]
  __int64 v71; // [rsp+58h] [rbp-A8h]
  _OWORD v72[49]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = 0;
  LODWORD(v72[0]) = 0;
  memset((char *)v72 + 8, 0, 0x300uLL);
  v10 = *(_QWORD *)(a3 + 560);
  P = 0LL;
  v65 = 0;
  if ( v10 )
  {
    if ( *(_QWORD *)(v10 + 496) == -104LL )
    {
      EnterpriseContext = SrpGetEnterpriseContext(0LL, &P);
    }
    else
    {
      v70 = *(_QWORD *)(v10 + 496) + 104LL;
      v71 = 0LL;
      v69 = 0LL;
      EnterpriseContext = GetEnterpriseContext(&v69, &P);
    }
    if ( !EnterpriseContext )
    {
      if ( P != (PVOID)-16LL )
        *(_QWORD *)&v72[46] = *((_QWORD *)P + 3);
      *((_QWORD *)&v72[46] + 1) = *((_QWORD *)P + 1);
    }
  }
  if ( *(_DWORD *)a4 == 2 )
  {
    v11 = -1;
    if ( !*(_DWORD *)(a4 + 4) )
      v11 = 5152;
    LODWORD(v72[18]) = v11;
  }
  else if ( *(_DWORD *)a4 <= 1u || !LODWORD(v72[18]) )
  {
    return;
  }
  v12 = 1;
  if ( a1 != 44 && a1 != 46 )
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
      case 0x14u:
      case 0x16u:
      case 0x20u:
      case 0x22u:
      case 0x46u:
      case 0x47u:
      case 0x4Au:
      case 0x4Bu:
      case 0x4Cu:
      case 0x4Du:
      case 0x52u:
      case 0x56u:
        v13 = 0;
        goto LABEL_8;
      case 0xCu:
      case 0xDu:
      case 0xEu:
      case 0xFu:
      case 0x10u:
      case 0x12u:
      case 0x18u:
      case 0x1Au:
      case 0x1Cu:
      case 0x1Eu:
        v13 = 1;
        goto LABEL_8;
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
        break;
      case 0x26u:
        v13 = 2;
        goto LABEL_8;
      default:
        __fastfail(0x25u);
    }
  }
  v13 = 2;
LABEL_8:
  v14 = 3LL;
  v15 = 0xFFFFFFFFLL;
  v16 = 6;
  if ( a1 != 44 && a1 != 46 )
  {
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
      case 0x20u:
      case 0x22u:
      case 0x46u:
      case 0x47u:
      case 0x4Au:
      case 0x4Bu:
      case 0x4Cu:
      case 0x4Du:
        goto LABEL_10;
      case 4u:
      case 6u:
      case 0xCu:
      case 0xDu:
      case 0xEu:
      case 0xFu:
      case 0x14u:
      case 0x16u:
      case 0x18u:
      case 0x1Au:
        v12 = 2;
        goto LABEL_10;
      case 0x10u:
      case 0x12u:
      case 0x1Cu:
      case 0x1Eu:
        v12 = 3;
        goto LABEL_10;
      case 0x24u:
      case 0x26u:
      case 0x28u:
      case 0x2Au:
      case 0x3Eu:
      case 0x3Fu:
      case 0x44u:
      case 0x45u:
        v12 = -1;
        goto LABEL_10;
      case 0x30u:
      case 0x32u:
      case 0x36u:
      case 0x40u:
      case 0x41u:
      case 0x42u:
      case 0x43u:
        break;
      case 0x34u:
        v12 = 6;
        goto LABEL_10;
      default:
        __fastfail(0x25u);
    }
  }
  v12 = 6;
LABEL_10:
  if ( a1 != 44 && a1 != 46 )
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
      case 0x14u:
      case 0x16u:
      case 0x20u:
      case 0x22u:
      case 0x28u:
      case 0x2Au:
      case 0x46u:
      case 0x47u:
        goto LABEL_12;
      case 0xCu:
      case 0xDu:
      case 0xEu:
      case 0xFu:
      case 0x10u:
      case 0x12u:
      case 0x18u:
      case 0x1Au:
      case 0x1Cu:
      case 0x1Eu:
        v15 = 0LL;
        goto LABEL_12;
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
        break;
      case 0x26u:
        v15 = 5LL;
        goto LABEL_12;
      case 0x4Au:
      case 0x4Bu:
      case 0x4Cu:
      case 0x4Du:
        v15 = 2LL;
        goto LABEL_12;
      default:
        __fastfail(0x25u);
    }
  }
  v15 = 5LL;
LABEL_12:
  if ( a1 == 44 || a1 == 46 )
  {
    v14 = 4LL;
  }
  else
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
      case 0x20u:
      case 0x22u:
        v14 = 0xFFFFFFFFLL;
        break;
      case 0xCu:
      case 0xDu:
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
        v14 = 4LL;
        break;
      case 0x14u:
      case 0x16u:
      case 0x4Au:
      case 0x4Bu:
      case 0x4Cu:
      case 0x4Du:
        break;
      case 0x1Cu:
      case 0x1Eu:
        v14 = 5LL;
        break;
      case 0x46u:
      case 0x47u:
        v14 = 2LL;
        break;
      case 0x54u:
      case 0x58u:
        v14 = 0LL;
        break;
      default:
        __fastfail(0x25u);
    }
  }
  v17 = 7;
  v64 = 7;
  if ( a1 == 44 )
    goto LABEL_15;
  if ( a1 != 46 )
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
      case 0x20u:
      case 0x22u:
      case 0x24u:
      case 0x26u:
      case 0x28u:
      case 0x2Au:
      case 0x3Eu:
      case 0x3Fu:
      case 0x44u:
      case 0x45u:
        v17 = -1;
        break;
      case 0xCu:
      case 0xDu:
      case 0xEu:
      case 0xFu:
      case 0x10u:
      case 0x12u:
      case 0x18u:
      case 0x1Au:
        v17 = 5;
        break;
      case 0x14u:
      case 0x16u:
      case 0x4Au:
      case 0x4Bu:
      case 0x4Cu:
      case 0x4Du:
        v17 = 4;
        break;
      case 0x1Cu:
      case 0x1Eu:
        v17 = 6;
        break;
      case 0x30u:
      case 0x32u:
      case 0x34u:
      case 0x36u:
      case 0x40u:
      case 0x41u:
        break;
      case 0x42u:
      case 0x43u:
        v17 = 8;
        break;
      case 0x46u:
      case 0x47u:
        v17 = 3;
        break;
      case 0x55u:
      case 0x59u:
        v17 = 0;
        break;
      default:
        __fastfail(0x25u);
    }
  }
  if ( a1 == 46 )
  {
LABEL_15:
    v16 = 11;
  }
  else
  {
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
        break;
      case 8u:
      case 9u:
      case 0xAu:
      case 0xBu:
      case 0xCu:
      case 0xDu:
      case 0xEu:
      case 0xFu:
      case 0x40u:
      case 0x41u:
      case 0x42u:
      case 0x43u:
        v16 = 9;
        break;
      case 0x10u:
      case 0x12u:
      case 0x18u:
      case 0x1Au:
      case 0x20u:
      case 0x22u:
        v16 = 10;
        break;
      case 0x1Cu:
      case 0x1Eu:
        v16 = 18;
        break;
      case 0x24u:
      case 0x26u:
      case 0x46u:
      case 0x47u:
        v16 = 8;
        break;
      case 0x30u:
      case 0x32u:
      case 0x4Au:
      case 0x4Bu:
        v16 = 12;
        break;
      case 0x34u:
      case 0x36u:
      case 0x4Cu:
      case 0x4Du:
        v16 = 15;
        break;
      case 0x3Eu:
      case 0x3Fu:
        v16 = 7;
        break;
      default:
        v16 = -1;
        break;
    }
  }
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
        v64 = 7;
        break;
      default:
        goto LABEL_17;
    }
  }
  else
  {
LABEL_17:
    v64 = -1;
  }
  if ( (_WORD)v15 == 0xFFFF )
  {
    v20 = LayerToProtocol(a1, v15, v14);
    goto LABEL_21;
  }
  v18 = (unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL * (unsigned __int16)v15);
  v19 = *v18;
  if ( (_DWORD)v19 == 1 )
  {
    v20 = *((unsigned __int8 *)v18 + 8);
LABEL_21:
    LODWORD(v72[17]) = v20;
    goto LABEL_22;
  }
  if ( (_DWORD)v19 )
  {
    v19 = (unsigned int)(v19 - 2);
    if ( !(_DWORD)v19 )
    {
      v20 = *((unsigned __int16 *)v18 + 4);
      goto LABEL_21;
    }
    if ( (_DWORD)v19 == 1 )
    {
      v20 = v18[2];
      goto LABEL_21;
    }
    *(_QWORD *)&v72[17] = *((_QWORD *)v18 + 1);
  }
  else
  {
    LODWORD(v72[17]) = 0;
  }
LABEL_22:
  if ( (_WORD)v14 == 0xFFFF )
    goto LABEL_172;
  v21 = (unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL * (unsigned __int16)v14);
  v19 = *v21;
  if ( (_DWORD)v19 != 2 )
  {
    if ( (_DWORD)v19 )
    {
      v19 = (unsigned int)(v19 - 1);
      if ( (_DWORD)v19 )
      {
        if ( (_DWORD)v19 != 2 )
        {
          v67 = *((_QWORD *)v21 + 1);
          goto LABEL_26;
        }
        v22 = v21[2];
      }
      else
      {
        LOWORD(v22) = *((unsigned __int8 *)v21 + 8);
      }
      goto LABEL_25;
    }
LABEL_172:
    LOWORD(v67) = 0;
    goto LABEL_26;
  }
  LOWORD(v22) = *((_WORD *)v21 + 4);
LABEL_25:
  LOWORD(v67) = v22;
LABEL_26:
  if ( v17 == 0xFFFF )
    goto LABEL_173;
  v23 = (unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL * v17);
  v19 = *v23;
  if ( (_DWORD)v19 == 2 )
  {
    LOWORD(v24) = *((_WORD *)v23 + 4);
LABEL_29:
    LOWORD(v66) = v24;
    goto LABEL_30;
  }
  if ( !(_DWORD)v19 )
  {
LABEL_173:
    LOWORD(v66) = 0;
  }
  else
  {
    v19 = (unsigned int)(v19 - 1);
    if ( !(_DWORD)v19 )
    {
      LOWORD(v24) = *((unsigned __int8 *)v23 + 8);
      goto LABEL_29;
    }
    if ( (_DWORD)v19 == 2 )
    {
      v24 = v23[2];
      goto LABEL_29;
    }
    v66 = *((_QWORD *)v23 + 1);
  }
LABEL_30:
  LODWORD(v69) = 0;
  *((_QWORD *)&v69 + 1) = 0LL;
  if ( v13 == 0xFFFF )
    v25 = &v69;
  else
    v25 = (__int128 *)(*(_QWORD *)(a2 + 8) + 16LL * v13);
  v26 = *(_DWORD *)v25;
  v27 = 33;
  v28 = 23LL;
  if ( *(_DWORD *)v25 == 3 )
  {
    WORD5(v72[0]) = __ROR2__(v67, 8);
    WORD4(v72[0]) = 2;
    HIDWORD(v72[0]) = _byteswap_ulong(*((_DWORD *)v25 + 2));
  }
  else if ( v26 )
  {
    if ( v26 == 11 )
    {
      WORD4(v72[0]) = 23;
      v53 = *(_OWORD *)*((_QWORD *)v25 + 1);
      WORD5(v72[0]) = __ROR2__(v67, 8);
      v72[1] = v53;
    }
    else
    {
      WORD4(v72[0]) = 33;
      v56 = *((_QWORD *)v25 + 1);
      *(_DWORD *)((char *)v72 + 10) = *(_DWORD *)v56;
      HIWORD(v72[0]) = *(_WORD *)(v56 + 4);
    }
  }
  else if ( (unsigned __int16)LayerToAddressFamily(a1, v19, 23LL) == 2 )
  {
    WORD4(v72[0]) = 2;
  }
  else
  {
    WORD4(v72[0]) = v28;
  }
  LODWORD(v69) = 0;
  v29 = -1;
  *((_QWORD *)&v69 + 1) = 0LL;
  if ( v12 == 0xFFFF )
    v30 = &v69;
  else
    v30 = (__int128 *)(*(_QWORD *)(a2 + 8) + 16LL * v12);
  v31 = *(_DWORD *)v30;
  if ( *(_DWORD *)v30 == 3 )
  {
    WORD5(v72[8]) = __ROR2__(v66, 8);
    WORD4(v72[8]) = 2;
    HIDWORD(v72[8]) = _byteswap_ulong(*((_DWORD *)v30 + 2));
  }
  else if ( v31 )
  {
    if ( v31 == 11 )
    {
      WORD4(v72[8]) = v28;
      v54 = *(_OWORD *)*((_QWORD *)v30 + 1);
      WORD5(v72[8]) = __ROR2__(v66, 8);
      v72[9] = v54;
    }
    else
    {
      WORD4(v72[8]) = v27;
      v57 = *((_QWORD *)v30 + 1);
      *(_DWORD *)((char *)&v72[8] + 10) = *(_DWORD *)v57;
      HIWORD(v72[8]) = *(_WORD *)(v57 + 4);
    }
  }
  else if ( (unsigned __int16)LayerToAddressFamily(a1, 2LL, v28) == 2 )
  {
    WORD4(v72[8]) = 2;
  }
  else
  {
    WORD4(v72[8]) = v58;
  }
  if ( v29 != v16 )
  {
    v32 = (_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL * v16);
    v33 = *v32;
    if ( *v32 == 3 )
    {
      LODWORD(v34) = v32[2];
    }
    else
    {
      if ( !v33 )
      {
        v65 = 0;
        goto LABEL_42;
      }
      v59 = v33 - 1;
      if ( v59 )
      {
        if ( v59 == 1 )
          LOWORD(v34) = *((_WORD *)v32 + 4);
        else
          v34 = *((_QWORD *)v32 + 1);
      }
      else
      {
        LOBYTE(v34) = *((_BYTE *)v32 + 8);
      }
    }
    v65 = v34;
  }
LABEL_42:
  if ( a1 == 44 || a1 == 46 || a1 >= 0x24u && (a1 <= 0x37u || (unsigned int)a1 - 62 <= 7) )
  {
    if ( a1 != 44 && a1 != 46 )
    {
      if ( (__int16)a1 - 36 <= v27 )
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
            goto LABEL_44;
          case '%':
          case '\'':
          case ')':
          case '+':
          case ',':
          case '-':
          case '.':
          case '/':
          case '1':
          case '3':
          case '5':
          case '7':
          case '8':
          case '9':
          case ':':
          case ';':
          case '<':
          case '=':
            break;
        }
      }
      __fastfail(0x25u);
    }
LABEL_44:
    *((_QWORD *)&v72[18] + 1) = 0LL;
    *(_QWORD *)&v72[19] = 0LL;
    RtlInitUnicodeString(
      (PUNICODE_STRING)((char *)&v72[18] + 8),
      *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 8LL));
  }
  if ( a1 == 44 || a1 == 46 || a1 >= 0x24u && (a1 <= 0x37u || (unsigned int)a1 - 62 <= 7) )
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
    v35 = *(_QWORD *)(a2 + 8);
    *((_QWORD *)&v72[19] + 1) = 0LL;
    *((_QWORD *)&v72[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(v35 + 24) + 8LL) + 8LL);
  }
  if ( a1 != 44 && a1 != 46 && a1 != 50 && a1 != 48 )
  {
    *(_QWORD *)&v72[24] = 0LL;
    DWORD2(v72[24]) = 0;
    if ( a1 != 13 )
    {
      switch ( a1 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 0xCu:
        case 0xDu:
        case 0xEu:
        case 0xFu:
        case 0x1Cu:
        case 0x1Eu:
        case 0x28u:
        case 0x2Au:
        case 0x2Cu:
        case 0x2Eu:
        case 0x38u:
        case 0x3Au:
        case 0x4Eu:
        case 0x50u:
          goto LABEL_119;
        case 4u:
        case 6u:
        case 0x10u:
        case 0x12u:
        case 0x20u:
        case 0x22u:
        case 0x30u:
        case 0x32u:
        case 0x39u:
        case 0x3Bu:
        case 0x4Fu:
        case 0x51u:
          goto LABEL_66;
        case 8u:
        case 9u:
        case 0xAu:
        case 0xBu:
          HIDWORD(v72[24]) = 14594;
          goto LABEL_67;
        case 0x14u:
        case 0x16u:
        case 0x18u:
        case 0x1Au:
        case 0x24u:
        case 0x26u:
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
        case 0x46u:
        case 0x47u:
          HIDWORD(v72[24]) = 14595;
          goto LABEL_67;
        case 0x48u:
        case 0x4Au:
        case 0x4Bu:
          HIDWORD(v72[24]) = 14641;
          goto LABEL_67;
        case 0x49u:
        case 0x4Cu:
        case 0x4Du:
          HIDWORD(v72[24]) = 14642;
          goto LABEL_67;
        default:
          __fastfail(0x25u);
      }
    }
    goto LABEL_119;
  }
  if ( a1 == 44 || a1 == 46 )
    v36 = 29;
  else
    v36 = 28;
  v37 = *(_QWORD *)(a2 + 8);
  v38 = (_DWORD *)(v37 + 16LL * v36);
  v39 = *v38;
  if ( *v38 == 3 )
  {
    v40 = v38[2];
  }
  else
  {
    if ( !v39 )
    {
      LODWORD(v72[24]) = 0;
      goto LABEL_54;
    }
    v60 = v39 - 1;
    if ( v60 )
    {
      if ( v60 != 1 )
      {
        *(_QWORD *)&v72[24] = *((_QWORD *)v38 + 1);
        goto LABEL_54;
      }
      v40 = *((unsigned __int16 *)v38 + 4);
    }
    else
    {
      v40 = *((unsigned __int8 *)v38 + 8);
    }
  }
  LODWORD(v72[24]) = v40;
LABEL_54:
  v41 = 27;
  if ( a1 == 44 || a1 == 46 )
    v42 = 27;
  else
    v42 = 26;
  v43 = (_DWORD *)(v37 + 16LL * v42);
  v44 = *v43;
  if ( *v43 == 3 )
  {
    v45 = v43[2];
  }
  else
  {
    if ( !v44 )
    {
      DWORD1(v72[24]) = 0;
      goto LABEL_59;
    }
    v61 = v44 - 1;
    if ( v61 )
    {
      if ( v61 != 1 )
      {
        *(_QWORD *)((char *)&v72[24] + 4) = *((_QWORD *)v43 + 1);
        goto LABEL_59;
      }
      v45 = *((unsigned __int16 *)v43 + 4);
    }
    else
    {
      v45 = *((unsigned __int8 *)v43 + 8);
    }
  }
  DWORD1(v72[24]) = v45;
LABEL_59:
  if ( a1 == 44 || a1 == 46 )
    v41 = 28;
  v46 = (_DWORD *)(v37 + 16LL * v41);
  v47 = *v46;
  if ( *v46 == 3 )
  {
    v48 = v46[2];
LABEL_63:
    DWORD2(v72[24]) = v48;
    goto LABEL_64;
  }
  if ( v47 )
  {
    v62 = v47 - 1;
    if ( !v62 )
    {
      v48 = *((unsigned __int8 *)v46 + 8);
      goto LABEL_63;
    }
    if ( v62 == 1 )
    {
      v48 = *((unsigned __int16 *)v46 + 4);
      goto LABEL_63;
    }
    *((_QWORD *)&v72[24] + 1) = *((_QWORD *)v46 + 1);
  }
  else
  {
    DWORD2(v72[24]) = 0;
  }
LABEL_64:
  v49 = *(_DWORD *)(a3 + 140);
  if ( v49 != 1 )
  {
    if ( !v49 )
LABEL_66:
      HIDWORD(v72[24]) = 14593;
    goto LABEL_67;
  }
LABEL_119:
  HIDWORD(v72[24]) = 14592;
LABEL_67:
  if ( (a1 == 50 || a1 == 48) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
    ConvertFieldToUnicodeString(35LL, a2, &v72[47]);
  DWORD1(v72[21]) = *(_DWORD *)(a3 + 280);
  *((_QWORD *)&v72[17] + 1) = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  WORD4(v72[21]) = 16;
  *(_QWORD *)&v72[23] = a5;
  *((_QWORD *)&v72[16] + 1) = a1;
  LODWORD(v72[0]) = 1;
  if ( (v65 & 1) != 0 )
    LODWORD(v72[25]) = 1;
  if ( v64 != 0xFFFF )
  {
    v63 = *(_QWORD *)(a2 + 8) + 16LL * v64;
    *(_QWORD *)&v72[43] = *(_QWORD *)(*(_QWORD *)(v63 + 8) + 8LL);
    WORD4(v72[42]) = **(_WORD **)(v63 + 8);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v72[22] = *(_QWORD *)(a3 + 64);
  v50 = *(_DWORD *)(a3 + 224);
  if ( (v50 & 4) != 0 )
    DWORD2(v72[43]) = *(_DWORD *)(a3 + 240);
  if ( (v50 & 0x20) != 0 )
    HIDWORD(v72[43]) = *(_DWORD *)(a3 + 248);
  if ( LODWORD(v72[18]) == 5152 )
    KfdAuditEvent(v72);
  DWORD2(v72[22]) = 0;
  if ( a1 != 44 )
  {
    switch ( a1 )
    {
      case 0u:
      case 1u:
      case 2u:
      case 3u:
      case 0xCu:
      case 0xDu:
      case 0xEu:
      case 0xFu:
      case 0x1Cu:
      case 0x1Eu:
      case 0x28u:
      case 0x2Au:
      case 0x2Cu:
      case 0x2Eu:
      case 0x38u:
      case 0x3Au:
      case 0x4Eu:
      case 0x50u:
        break;
      case 4u:
      case 6u:
      case 8u:
      case 9u:
      case 0xAu:
      case 0xBu:
      case 0x10u:
      case 0x12u:
      case 0x14u:
      case 0x16u:
      case 0x18u:
      case 0x1Au:
      case 0x20u:
      case 0x22u:
      case 0x24u:
      case 0x26u:
      case 0x30u:
      case 0x32u:
      case 0x34u:
      case 0x36u:
      case 0x39u:
      case 0x3Bu:
      case 0x3Eu:
      case 0x3Fu:
      case 0x40u:
      case 0x41u:
      case 0x42u:
      case 0x43u:
      case 0x44u:
      case 0x45u:
      case 0x46u:
      case 0x47u:
      case 0x48u:
      case 0x49u:
      case 0x4Au:
      case 0x4Bu:
      case 0x4Cu:
      case 0x4Du:
      case 0x4Fu:
      case 0x51u:
        goto LABEL_89;
      default:
        __fastfail(0x25u);
    }
  }
  if ( a1 != 44 && a1 != 46 )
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
        v51 = 2;
        goto LABEL_84;
      case 4u:
      case 6u:
      case 0x14u:
      case 0x16u:
        v51 = 1;
        goto LABEL_84;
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
        goto LABEL_89;
      case 0xCu:
      case 0xDu:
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
        v51 = 4;
        goto LABEL_84;
      default:
        __fastfail(0x25u);
    }
  }
  v51 = 3;
LABEL_84:
  v52 = *(_QWORD *)(a2 + 8) + 16LL * v51;
  if ( *(_BYTE *)(v52 + 8) == 3 )
    v8 = 1;
  DWORD2(v72[22]) = v8;
  if ( *(_BYTE *)(v52 + 8) == 4 )
    v8 = 2;
  DWORD2(v72[22]) = v8;
LABEL_89:
  switch ( a1 )
  {
    case '2':
    case '0':
      *((_QWORD *)&v72[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
      break;
    case ',':
      *((_QWORD *)&v72[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
      break;
    case '.':
      *((_QWORD *)&v72[44] + 1) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
      break;
  }
  LOBYTE(v72[44]) = 1;
  KfdDiagnoseEvent(v72);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
