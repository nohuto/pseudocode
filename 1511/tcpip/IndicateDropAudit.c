/*
 * XREFs of IndicateDropAudit @ 0x1C000CD10
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C000DD40 (WfpAlepAuthorizeReceive.c)
 *     ShimIndicateDiscard @ 0x1C0053058 (ShimIndicateDiscard.c)
 *     WfpInTransportShimV4Discard @ 0x1C005F538 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C005FAC4 (WfpInTransportShimV6Discard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C01349B8 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C0137C08 (IndicateDropAuditNoDiscard.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C013A3E4 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     LayerToProtocol @ 0x1C007C0E4 (LayerToProtocol.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     LayerToAddressFamily @ 0x1C0137E3C (LayerToAddressFamily.c)
 */

__int64 __fastcall IndicateDropAudit(unsigned __int16 a1, __int64 a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  int v9; // esi
  __int64 result; // rax
  int v11; // r12d
  unsigned __int16 v12; // di
  unsigned __int16 v13; // r11
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdx
  unsigned __int16 v16; // r10
  int v17; // r9d
  unsigned int *v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // eax
  unsigned int *v21; // rcx
  unsigned int v22; // eax
  unsigned int *v23; // rcx
  unsigned int v24; // eax
  int *v25; // rcx
  int v26; // eax
  int *v27; // rcx
  int v28; // eax
  _DWORD *v29; // rcx
  int v30; // edx
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned __int16 v33; // ax
  __int64 v34; // rdx
  _DWORD *v35; // rcx
  int v36; // r8d
  int v37; // eax
  unsigned __int16 v38; // r8
  unsigned __int16 v39; // ax
  _DWORD *v40; // rcx
  int v41; // eax
  _DWORD *v42; // rcx
  int v43; // edx
  int v44; // eax
  int v45; // eax
  int v46; // ecx
  unsigned __int16 v47; // ax
  __int64 v48; // rax
  __int64 v49; // rcx
  __int128 v50; // xmm0
  __int128 v51; // xmm0
  __int64 v52; // rcx
  __int64 v53; // rcx
  int v54; // edx
  int v55; // r8d
  int v56; // edx
  __int64 v57; // rdx
  _WORD *v58; // rax
  unsigned __int16 v59; // [rsp+20h] [rbp-E0h]
  char v60; // [rsp+24h] [rbp-DCh]
  __int64 v61; // [rsp+28h] [rbp-D8h]
  __int64 v62; // [rsp+30h] [rbp-D0h]
  int v63; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v64; // [rsp+40h] [rbp-C0h]
  unsigned int *v65; // [rsp+48h] [rbp-B8h]
  _OWORD v66[46]; // [rsp+50h] [rbp-B0h] BYREF

  v65 = a4;
  v9 = 0;
  LODWORD(v66[0]) = 0;
  memset((char *)v66 + 8, 0, 0x2D8uLL);
  result = *a4;
  v60 = 0;
  if ( (_DWORD)result == 2 )
  {
    v11 = -1;
    if ( !a4[1] )
      v11 = 5152;
    LODWORD(v66[18]) = v11;
LABEL_5:
    v12 = 2;
    if ( a1 == 44 || a1 == 46 )
    {
LABEL_6:
      v13 = 2;
    }
    else
    {
      switch ( 0x1C0000000uLL )
      {
        case 0uLL:
          v13 = 0;
          break;
        case 1uLL:
          v13 = 1;
          break;
        case 2uLL:
          goto LABEL_6;
        case 3uLL:
          v13 = 2;
          break;
      }
    }
    v14 = 3LL;
    v15 = 0xFFFFFFFFLL;
    v16 = 6;
    if ( a1 == 44 || a1 == 46 )
    {
LABEL_8:
      v12 = 6;
    }
    else
    {
      switch ( 0x1C0000000uLL )
      {
        case 0uLL:
          v12 = 1;
          break;
        case 1uLL:
          break;
        case 2uLL:
          v12 = 3;
          break;
        case 3uLL:
          v12 = -1;
          break;
        case 4uLL:
          goto LABEL_8;
        case 5uLL:
          v12 = 6;
          break;
      }
    }
    if ( a1 == 44 || a1 == 46 )
    {
LABEL_10:
      v15 = 5LL;
    }
    else
    {
      switch ( 0x1C0000000uLL )
      {
        case 0uLL:
          break;
        case 1uLL:
          v15 = 0LL;
          break;
        case 2uLL:
          goto LABEL_10;
        case 3uLL:
          v15 = 5LL;
          break;
        case 4uLL:
          v15 = 2LL;
          break;
      }
    }
    if ( a1 == 44 || a1 == 46 )
    {
      v14 = 4LL;
    }
    else
    {
      switch ( 0x1C0000000uLL )
      {
        case 0uLL:
          v14 = 0xFFFFFFFFLL;
          break;
        case 1uLL:
          v14 = 4LL;
          break;
        case 2uLL:
          break;
        case 3uLL:
          v14 = 5LL;
          break;
        case 4uLL:
          v14 = 2LL;
          break;
      }
    }
    LOWORD(v17) = 7;
    v59 = 7;
    if ( a1 == 44 )
      goto LABEL_14;
    if ( a1 != 46 )
    {
      switch ( 0x1C0000000uLL )
      {
        case 0uLL:
          LOWORD(v17) = -1;
          break;
        case 1uLL:
          LOWORD(v17) = 5;
          break;
        case 2uLL:
          LOWORD(v17) = 4;
          break;
        case 3uLL:
          LOWORD(v17) = 6;
          break;
        case 4uLL:
          break;
        case 5uLL:
          LOWORD(v17) = 8;
          break;
        case 6uLL:
          LOWORD(v17) = 3;
          break;
      }
    }
    if ( a1 == 46 )
    {
LABEL_14:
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
LABEL_169:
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
          v59 = 7;
          break;
        default:
          goto LABEL_16;
      }
    }
    else
    {
LABEL_16:
      v59 = -1;
    }
    if ( (_WORD)v15 == 0xFFFF )
    {
      v20 = LayerToProtocol(a1, v15, v14);
    }
    else
    {
      v18 = (unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL * (unsigned __int16)v15);
      v19 = *v18;
      if ( (_DWORD)v19 != 1 )
      {
        if ( (_DWORD)v19 )
        {
          v19 = (unsigned int)(v19 - 2);
          if ( !(_DWORD)v19 )
          {
            v20 = *((unsigned __int16 *)v18 + 4);
            goto LABEL_20;
          }
          if ( (_DWORD)v19 == 1 )
          {
            v20 = v18[2];
            goto LABEL_20;
          }
          *(_QWORD *)&v66[17] = *((_QWORD *)v18 + 1);
        }
        else
        {
          LODWORD(v66[17]) = 0;
        }
LABEL_21:
        if ( (_WORD)v14 != 0xFFFF )
        {
          v21 = (unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL * (unsigned __int16)v14);
          v19 = *v21;
          if ( (_DWORD)v19 == 2 )
          {
            LOWORD(v22) = *((_WORD *)v21 + 4);
LABEL_24:
            LOWORD(v62) = v22;
LABEL_25:
            if ( (_WORD)v17 == 0xFFFF )
              goto LABEL_148;
            v23 = (unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL * (unsigned __int16)v17);
            v19 = *v23;
            if ( (_DWORD)v19 == 2 )
            {
              LOWORD(v24) = *((_WORD *)v23 + 4);
LABEL_28:
              LOWORD(v61) = v24;
              goto LABEL_29;
            }
            if ( !(_DWORD)v19 )
            {
LABEL_148:
              LOWORD(v61) = 0;
            }
            else
            {
              v19 = (unsigned int)(v19 - 1);
              if ( !(_DWORD)v19 )
              {
                LOWORD(v24) = *((unsigned __int8 *)v23 + 8);
                goto LABEL_28;
              }
              if ( (_DWORD)v19 == 2 )
              {
                v24 = v23[2];
                goto LABEL_28;
              }
              v61 = *((_QWORD *)v23 + 1);
            }
LABEL_29:
            v63 = 0;
            v64 = 0LL;
            if ( v13 == 0xFFFF )
              v25 = &v63;
            else
              v25 = (int *)(*(_QWORD *)(a2 + 8) + 16LL * v13);
            v26 = *v25;
            LOWORD(v17) = 33;
            v14 = 23LL;
            if ( *v25 == 3 )
            {
              WORD5(v66[0]) = __ROR2__(v62, 8);
              WORD4(v66[0]) = 2;
              HIDWORD(v66[0]) = _byteswap_ulong(v25[2]);
            }
            else if ( v26 )
            {
              if ( v26 == 11 )
              {
                WORD4(v66[0]) = 23;
                v50 = *(_OWORD *)*((_QWORD *)v25 + 1);
                WORD5(v66[0]) = __ROR2__(v62, 8);
                v66[1] = v50;
              }
              else
              {
                WORD4(v66[0]) = 33;
                v52 = *((_QWORD *)v25 + 1);
                *(_DWORD *)((char *)v66 + 10) = *(_DWORD *)v52;
                HIWORD(v66[0]) = *(_WORD *)(v52 + 4);
              }
            }
            else if ( (unsigned __int16)LayerToAddressFamily(a1, v19, 23LL) == 2 )
            {
              WORD4(v66[0]) = 2;
            }
            else
            {
              WORD4(v66[0]) = v14;
            }
            v63 = 0;
            v13 = -1;
            v64 = 0LL;
            if ( v12 == 0xFFFF )
              v27 = &v63;
            else
              v27 = (int *)(*(_QWORD *)(a2 + 8) + 16LL * v12);
            v28 = *v27;
            if ( *v27 == 3 )
            {
              WORD5(v66[8]) = __ROR2__(v61, 8);
              WORD4(v66[8]) = 2;
              HIDWORD(v66[8]) = _byteswap_ulong(v27[2]);
            }
            else if ( v28 )
            {
              if ( v28 == 11 )
              {
                WORD4(v66[8]) = v14;
                v51 = *(_OWORD *)*((_QWORD *)v27 + 1);
                WORD5(v66[8]) = __ROR2__(v61, 8);
                v66[9] = v51;
              }
              else
              {
                WORD4(v66[8]) = v17;
                v53 = *((_QWORD *)v27 + 1);
                *(_DWORD *)((char *)&v66[8] + 10) = *(_DWORD *)v53;
                HIWORD(v66[8]) = *(_WORD *)(v53 + 4);
              }
            }
            else if ( (unsigned __int16)LayerToAddressFamily(a1, 2LL, v14) == 2 )
            {
              WORD4(v66[8]) = 2;
            }
            else
            {
              WORD4(v66[8]) = v14;
            }
            if ( v13 != v16 )
            {
              v29 = (_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL * v16);
              v30 = *v29;
              if ( *v29 == 3 )
              {
                LODWORD(v31) = v29[2];
              }
              else
              {
                if ( !v30 )
                {
                  v60 = 0;
                  goto LABEL_41;
                }
                v54 = v30 - 1;
                if ( v54 )
                {
                  if ( v54 == 1 )
                    LOWORD(v31) = *((_WORD *)v29 + 4);
                  else
                    v31 = *((_QWORD *)v29 + 1);
                }
                else
                {
                  LOBYTE(v31) = *((_BYTE *)v29 + 8);
                }
              }
              v60 = v31;
            }
LABEL_41:
            v12 = a1;
            if ( a1 == 44 || a1 == 46 || a1 >= 0x24u && (a1 <= 0x37u || (unsigned int)a1 - 62 <= 7) )
            {
              *((_QWORD *)&v66[18] + 1) = 0LL;
              *(_QWORD *)&v66[19] = 0LL;
              RtlInitUnicodeString(
                (PUNICODE_STRING)((char *)&v66[18] + 8),
                *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 8LL));
              v11 = v66[18];
              v13 = -1;
            }
            if ( a1 == 44 || a1 == 46 || a1 >= 0x24u && (a1 <= 0x37u || (unsigned int)a1 - 62 <= 7) )
            {
              v32 = *(_QWORD *)(a2 + 8);
              *((_QWORD *)&v66[19] + 1) = 0LL;
              *((_QWORD *)&v66[19] + 1) = **(_QWORD **)(**(_QWORD **)(*(_QWORD *)(v32 + 24) + 8LL) + 8LL);
            }
            if ( a1 != 44 && a1 != 46 && a1 != 48 && a1 != 50 )
            {
              *(_QWORD *)&v66[24] = 0LL;
              DWORD2(v66[24]) = 0;
              if ( a1 != 13 )
              {
                v15 = 0x1C0000000uLL;
                switch ( a1 )
                {
                  case 0u:
                  case 1u:
                  case 2u:
                  case 3u:
                    goto LABEL_113;
                  case 4u:
                    goto LABEL_63;
                  default:
                    goto LABEL_169;
                }
              }
              goto LABEL_113;
            }
            if ( a1 == 44 || a1 == 46 )
              v33 = 29;
            else
              v33 = 28;
            v34 = *(_QWORD *)(a2 + 8);
            v35 = (_DWORD *)(v34 + 16LL * v33);
            v36 = *v35;
            if ( *v35 == 3 )
            {
              v37 = v35[2];
            }
            else
            {
              if ( !v36 )
              {
                LODWORD(v66[24]) = 0;
                goto LABEL_51;
              }
              v55 = v36 - 1;
              if ( v55 )
              {
                if ( v55 != 1 )
                {
                  *(_QWORD *)&v66[24] = *((_QWORD *)v35 + 1);
                  goto LABEL_51;
                }
                v37 = *((unsigned __int16 *)v35 + 4);
              }
              else
              {
                v37 = *((unsigned __int8 *)v35 + 8);
              }
            }
            LODWORD(v66[24]) = v37;
LABEL_51:
            v38 = 27;
            if ( a1 == 44 || a1 == 46 )
              v39 = 27;
            else
              v39 = 26;
            v40 = (_DWORD *)(v34 + 16LL * v39);
            v17 = *v40;
            if ( *v40 == 3 )
            {
              v41 = v40[2];
            }
            else
            {
              if ( !v17 )
              {
                DWORD1(v66[24]) = 0;
                goto LABEL_56;
              }
              if ( --v17 )
              {
                if ( v17 != 1 )
                {
                  *(_QWORD *)((char *)&v66[24] + 4) = *((_QWORD *)v40 + 1);
                  goto LABEL_56;
                }
                v41 = *((unsigned __int16 *)v40 + 4);
              }
              else
              {
                v41 = *((unsigned __int8 *)v40 + 8);
              }
            }
            DWORD1(v66[24]) = v41;
LABEL_56:
            if ( a1 == 44 || a1 == 46 )
              v38 = 28;
            v42 = (_DWORD *)(v34 + 16LL * v38);
            v43 = *v42;
            if ( *v42 == 3 )
            {
              v44 = v42[2];
LABEL_60:
              DWORD2(v66[24]) = v44;
              goto LABEL_61;
            }
            if ( v43 )
            {
              v56 = v43 - 1;
              if ( !v56 )
              {
                v44 = *((unsigned __int8 *)v42 + 8);
                goto LABEL_60;
              }
              if ( v56 == 1 )
              {
                v44 = *((unsigned __int16 *)v42 + 4);
                goto LABEL_60;
              }
              *((_QWORD *)&v66[24] + 1) = *((_QWORD *)v42 + 1);
            }
            else
            {
              DWORD2(v66[24]) = 0;
            }
LABEL_61:
            v45 = *(_DWORD *)(a3 + 140);
            if ( v45 != 1 )
            {
              if ( !v45 )
LABEL_63:
                HIDWORD(v66[24]) = 14593;
LABEL_64:
              v15 = 1LL;
              DWORD1(v66[21]) = *(_DWORD *)(a3 + 280);
              v12 = a1;
              *((_QWORD *)&v66[16] + 1) = a1;
              LODWORD(v66[0]) = 1;
              *((_QWORD *)&v66[17] + 1) = *((_QWORD *)v65 + 1);
              WORD4(v66[21]) = 16;
              *(_QWORD *)&v66[23] = a5;
              if ( (v60 & 1) != 0 )
                LODWORD(v66[25]) = 1;
              if ( v59 != v13 )
              {
                v57 = *(_QWORD *)(a2 + 8) + 16LL * v59;
                *(_QWORD *)&v66[43] = *(_QWORD *)(*(_QWORD *)(v57 + 8) + 8LL);
                v58 = *(_WORD **)(v57 + 8);
                v15 = 1LL;
                WORD4(v66[42]) = *v58;
              }
              if ( (*(_DWORD *)a3 & 0x20) != 0 )
                *(_QWORD *)&v66[22] = *(_QWORD *)(a3 + 64);
              v46 = *(_DWORD *)(a3 + 224);
              if ( (v46 & 4) != 0 )
                DWORD2(v66[43]) = *(_DWORD *)(a3 + 240);
              if ( (v46 & 0x20) != 0 )
                HIDWORD(v66[43]) = *(_DWORD *)(a3 + 248);
              if ( v11 == 5152 )
              {
                KfdAuditEvent(v66);
                v15 = 1LL;
              }
              DWORD2(v66[22]) = 0;
              v14 = 0x1C0000000uLL;
              if ( a1 == 44 )
              {
LABEL_77:
                if ( a1 != 44 && a1 != 46 )
                {
                  switch ( a1 )
                  {
                    case 0u:
                    case 1u:
                    case 2u:
                    case 3u:
                      v47 = 2;
                      goto LABEL_79;
                    case 4u:
                      v47 = 1;
                      goto LABEL_79;
                    default:
                      goto LABEL_169;
                  }
                }
                v47 = 3;
LABEL_79:
                v48 = *(_QWORD *)(a2 + 8) + 16LL * v47;
                if ( *(_BYTE *)(v48 + 8) == 3 )
                  v9 = 1;
                DWORD2(v66[22]) = v9;
                if ( *(_BYTE *)(v48 + 8) == 4 )
                  v9 = 2;
                DWORD2(v66[22]) = v9;
              }
              else
              {
                switch ( a1 )
                {
                  case 0u:
                  case 1u:
                  case 2u:
                  case 3u:
                    goto LABEL_77;
                  case 4u:
                    break;
                  default:
                    goto LABEL_169;
                }
              }
              if ( a1 != 48 )
              {
                if ( a1 == 44 )
                {
LABEL_86:
                  v49 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
LABEL_87:
                  *((_QWORD *)&v66[44] + 1) = v49;
LABEL_88:
                  LOBYTE(v66[44]) = 1;
                  return KfdDiagnoseEvent(v66, 1LL, 0x1C0000000uLL);
                }
                if ( a1 != 50 )
                {
                  if ( a1 != 46 )
                    goto LABEL_88;
                  goto LABEL_86;
                }
              }
              v49 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
              goto LABEL_87;
            }
LABEL_113:
            HIDWORD(v66[24]) = 14592;
            goto LABEL_64;
          }
          if ( (_DWORD)v19 )
          {
            v19 = (unsigned int)(v19 - 1);
            if ( (_DWORD)v19 )
            {
              if ( (_DWORD)v19 != 2 )
              {
                v62 = *((_QWORD *)v21 + 1);
                goto LABEL_25;
              }
              v22 = v21[2];
            }
            else
            {
              LOWORD(v22) = *((unsigned __int8 *)v21 + 8);
            }
            goto LABEL_24;
          }
        }
        LOWORD(v62) = 0;
        goto LABEL_25;
      }
      v20 = *((unsigned __int8 *)v18 + 8);
    }
LABEL_20:
    LODWORD(v66[17]) = v20;
    goto LABEL_21;
  }
  if ( (unsigned int)result > 1 )
  {
    v11 = v66[18];
    if ( LODWORD(v66[18]) )
      goto LABEL_5;
  }
  return result;
}
