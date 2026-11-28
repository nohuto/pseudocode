/*
 * XREFs of IppDiscardReceivedPackets @ 0x1C007407C
 * Callers:
 *     IppProcessDeliverList @ 0x1C003DAC0 (IppProcessDeliverList.c)
 *     IppFlcReceivePacketsCore @ 0x1C003E280 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C003E730 (IppDispatchReceivePacketHelper.c)
 *     Ipv4pValidateNetBuffer @ 0x1C006BA60 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C006E8E0 (Ipv6pValidateNetBuffer.c)
 *     IpIpsProviderDropPackets @ 0x1C015F1D0 (IpIpsProviderDropPackets.c)
 *     IppReceiveEsp @ 0x1C01649D8 (IppReceiveEsp.c)
 *     Ipv4pProcessOptions @ 0x1C016F094 (Ipv4pProcessOptions.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0171700 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pProcessOptions @ 0x1C01750A8 (Ipv6pProcessOptions.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C0053058 (ShimIndicateDiscard.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C01349B8 (ShimIndicateDiscardNoClassify.c)
 *     ShimIpForwardDiscard @ 0x1C0134ED4 (ShimIpForwardDiscard.c)
 *     IppInspectForwardedvSwitchPacket @ 0x1C0138320 (IppInspectForwardedvSwitchPacket.c)
 *     IppLogPacketDiscard @ 0x1C015A970 (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppDiscardReceivedPackets(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v7; // r8
  unsigned int v8; // edi
  _DWORD *v9; // rcx
  char v10; // bl
  _DWORD *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r13
  char *v15; // r15
  __int64 v16; // rbx
  int v17; // eax
  int *v18; // rax
  unsigned int v19; // eax
  int v20; // ecx
  __int64 v21; // rax
  int v22; // r9d
  bool v23; // zf
  char v24; // dl
  int v25; // r8d
  int *v26; // rax
  int v27; // r11d
  __int64 v28; // r12
  char v29; // cl
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r10
  unsigned int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // ebx
  __int64 v38; // rcx
  unsigned int v39; // ecx
  unsigned int **v40; // rax
  int v41; // ebx
  __int64 v42; // rcx
  __int64 v43; // rax
  char v45; // [rsp+60h] [rbp-A0h]
  char v46; // [rsp+61h] [rbp-9Fh]
  unsigned int v47; // [rsp+64h] [rbp-9Ch] BYREF
  int v48; // [rsp+68h] [rbp-98h] BYREF
  int v49; // [rsp+6Ch] [rbp-94h] BYREF
  int v50; // [rsp+70h] [rbp-90h]
  int v51; // [rsp+80h] [rbp-80h] BYREF
  int v52; // [rsp+84h] [rbp-7Ch]
  unsigned int *v53; // [rsp+88h] [rbp-78h]
  __int64 v54; // [rsp+90h] [rbp-70h]
  __int64 v55; // [rsp+98h] [rbp-68h]
  unsigned int v56[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v58[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v59; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 v60[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v61; // [rsp+C4h] [rbp-3Ch]
  _QWORD *v62; // [rsp+C8h] [rbp-38h]
  unsigned __int16 v63[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v64; // [rsp+D4h] [rbp-2Ch]
  _QWORD *v65; // [rsp+D8h] [rbp-28h]
  __int64 v66; // [rsp+E0h] [rbp-20h] BYREF
  int v67; // [rsp+E8h] [rbp-18h]
  char v68; // [rsp+ECh] [rbp-14h]
  __int64 v69; // [rsp+F0h] [rbp-10h]
  int v70; // [rsp+F8h] [rbp-8h]
  char v71; // [rsp+FCh] [rbp-4h]
  unsigned int *v72; // [rsp+100h] [rbp+0h]
  __int64 v73; // [rsp+108h] [rbp+8h]
  int v74; // [rsp+110h] [rbp+10h]
  __int64 v75; // [rsp+118h] [rbp+18h]
  __int64 v76; // [rsp+120h] [rbp+20h]
  __int16 v77; // [rsp+128h] [rbp+28h]
  __int64 v78; // [rsp+130h] [rbp+30h]
  __int64 v79; // [rsp+140h] [rbp+40h] BYREF
  int v80; // [rsp+148h] [rbp+48h]
  char v81; // [rsp+150h] [rbp+50h] BYREF
  __int64 v82; // [rsp+158h] [rbp+58h]
  __int64 *v83; // [rsp+160h] [rbp+60h]
  int v84; // [rsp+168h] [rbp+68h]
  _DWORD v85[148]; // [rsp+180h] [rbp+80h] BYREF
  _DWORD v86[148]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _QWORD v87[18]; // [rsp+620h] [rbp+520h] BYREF
  _QWORD v88[18]; // [rsp+6B0h] [rbp+5B0h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v55 = a1;
  v7 = (unsigned int)v4;
  v8 = 0;
  v9 = (_DWORD *)(*(_QWORD *)(a1 + 20216) + 192 * v4);
  v10 = 1;
  v45 = 1;
  v11 = 0LL;
  if ( a3 && (v12 = *(_QWORD *)(a3 + 216), *(_DWORD *)v12 == 1769173065) )
  {
    v13 = *(_QWORD *)(v12 + 96);
  }
  else
  {
    if ( !a4 )
      goto LABEL_7;
    v13 = *(_QWORD *)(a4 + 96);
  }
  v11 = *(_DWORD **)(v13 + 8 * v7);
LABEL_7:
  v14 = 0LL;
  if ( a3 )
    v14 = a3;
  if ( a2 > 6 )
  {
    if ( a2 != 7 )
    {
      if ( a2 != 8 )
      {
        if ( a2 == 9 )
        {
          ++v9[44];
          return 1;
        }
        if ( a2 == 10 )
        {
          if ( v14 )
            *(_DWORD *)(v14 + 48) = 0;
          v10 = 0;
          v45 = 0;
        }
        else if ( (unsigned int)(a2 - 128) > 1 )
        {
          goto LABEL_39;
        }
      }
LABEL_28:
      ++v9[36];
      if ( a2 != 4 && v14 )
        *(_DWORD *)(v14 + 48) = 0;
      if ( v11 )
        ++v11[10];
      goto LABEL_39;
    }
    ++v9[29];
    if ( v14 )
      *(_DWORD *)(v14 + 48) = 0;
  }
  else if ( a2 == 6 || a2 == 1 )
  {
    ++v9[28];
    if ( v11 )
      ++v11[8];
  }
  else
  {
    if ( a2 != 2 )
    {
      if ( a2 == 3 )
      {
        ++v9[31];
        goto LABEL_39;
      }
      if ( a2 != 4 )
      {
        if ( a2 == 5 )
        {
          ++v9[32];
          if ( v11 )
            ++v11[9];
        }
        goto LABEL_39;
      }
      goto LABEL_28;
    }
    ++v9[30];
    v10 = 0;
    v45 = 0;
    if ( v14 )
      *(_DWORD *)(v14 + 48) = 0;
  }
LABEL_39:
  if ( a3 )
  {
    v15 = *(char **)(a3 + 208);
    if ( v15 )
      v16 = *((_QWORD *)v15 + 1);
    else
      v16 = *(_QWORD *)(*(_QWORD *)(a3 + 216) + 8LL);
    if ( !v15 || *(_DWORD *)v15 != 1634496585 )
    {
      v17 = *(_DWORD *)(a3 + 248);
      v79 = *(_QWORD *)(a3 + 240);
      v84 = v17;
      v18 = *(int **)v16;
      v83 = &v79;
      v82 = v16;
      v19 = ((*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)v18 + 15) + 168LL))(v79) << 28) | v47 & 0xFFFFFFF;
      if ( v19 >> 28 > 1 )
      {
        if ( v19 >> 28 < 0xE )
          v20 = *(_DWORD *)(v16 + 4LL * (v19 >> 28) + 760) & 0xFFFFFFF;
        else
          v20 = **(_DWORD **)v16;
      }
      else
      {
        v20 = *(_DWORD *)(v16 + 8);
      }
      v15 = &v81;
      v80 = v19 ^ (v19 ^ v20) & 0xFFFFFFF;
    }
    v21 = *(_QWORD *)(a3 + 208);
    if ( v21 && *(_DWORD *)v21 == 1701736521 )
      v22 = *(_DWORD *)(*(_QWORD *)(v21 + 16) + 24LL);
    else
      v22 = 0;
    v24 = (*(_BYTE *)(a3 + 176) & 0x10) != 0;
    v23 = (*(_BYTE *)(a3 + 176) & 0x10) == 0;
    v48 = v22;
    v46 = v24;
    if ( v23 )
      v25 = *(_DWORD *)(*(_QWORD *)(a3 + 216) + 24LL);
    else
      v25 = 0;
    v26 = *(int **)v16;
    v27 = *(_DWORD *)(a3 + 48);
    v28 = *(_QWORD *)(a3 + 8);
    v50 = v25;
    v29 = *((_BYTE *)v26 + 40);
    v30 = *(_QWORD *)(a3 + 216);
    v23 = (v29 & 0x20) == 0;
    v52 = v27;
    v31 = *(_QWORD *)(a3 + 256);
    v32 = *(_QWORD *)(v30 + 8);
    v53 = (unsigned int *)v31;
    v54 = v32;
    v33 = *(_DWORD *)(v55 + 24);
    v47 = v33;
    if ( v23 )
    {
      if ( a2 >= 127 )
      {
        if ( a2 < 255 )
          v8 = ShimIpForwardDiscard(v33, v32, v25, v16, v22, v31, (__int64)v15, v27, v28, v24, a2);
      }
      else if ( v33 )
      {
        v47 = *(_DWORD *)(v16 + 8);
        v49 = 0;
        if ( !(unsigned int)KfdIsLayerEmpty(3LL) )
        {
          v48 = 0;
          v60[0] = 2;
          v61 = 9;
          v62 = v88;
          memset(v88, 0, sizeof(v88));
          v35 = **((_QWORD **)v15 + 2);
          LODWORD(v88[0]) = 11;
          LODWORD(v88[2]) = 11;
          v88[3] = v53;
          LOBYTE(v88[5]) = v15[24];
          v36 = *((_QWORD *)v15 + 1) + 16LL;
          v88[1] = v35;
          v88[7] = v36;
          LODWORD(v88[11]) = v50;
          v37 = *(_DWORD *)(v54 + 8);
          v38 = *(_QWORD *)(v54 + 40);
          LODWORD(v88[4]) = 1;
          LODWORD(v88[8]) = 3;
          LODWORD(v88[10]) = 3;
          LODWORD(v88[6]) = 4;
          LODWORD(v88[9]) = v37;
          LODWORD(v88[15]) = *(_DWORD *)(v38 + 20);
          LODWORD(v88[14]) = 3;
          LODWORD(v88[17]) = *(_DWORD *)(v38 + 24);
          LODWORD(v88[16]) = 3;
          LODWORD(v88[12]) = 3;
          LODWORD(v88[13]) = v46 != 0;
          memset(v86, 0, sizeof(v86));
          v86[19] = v47;
          v86[10] = v52;
          v86[70] = *(_DWORD *)(a3 + 20);
          v86[18] = v37;
          v56[0] = 0;
          v57 = 0LL;
          v86[0] = 772;
          v56[1] = a2;
          if ( (unsigned int)ShimIndicateDiscard(2u, 3u, v60, (__int64)v86, v28, v56, 0, &v48, &v57, &v49) == 4097 )
          {
            if ( (v48 & 1) != 0 )
            {
              v8 = 2;
            }
            else
            {
              v8 = 1;
              ShimIndicateDiscardNoClassify(3, (unsigned int)v60, (unsigned int)v86, v28, v49, v57);
            }
          }
        }
      }
      else
      {
        v49 = *(_DWORD *)(v16 + 8);
        v47 = 0;
        if ( !(unsigned int)KfdIsLayerEmpty(1LL) )
        {
          v51 = 0;
          v65 = v87;
          v63[0] = 0;
          v64 = 9;
          memset(v87, 0, sizeof(v87));
          v39 = 0;
          if ( v53 )
            v39 = *v53;
          v40 = (unsigned int **)*((_QWORD *)v15 + 2);
          LODWORD(v87[3]) = _byteswap_ulong(v39);
          LODWORD(v87[2]) = 3;
          LODWORD(v87[1]) = _byteswap_ulong(**v40);
          v41 = *(_DWORD *)(v54 + 8);
          v42 = *(_QWORD *)(v54 + 40);
          LOBYTE(v87[5]) = v15[24];
          v43 = *((_QWORD *)v15 + 1) + 16LL;
          LODWORD(v87[0]) = 3;
          v87[7] = v43;
          LODWORD(v87[11]) = v50;
          LODWORD(v87[4]) = 1;
          LODWORD(v87[8]) = 3;
          LODWORD(v87[10]) = 3;
          LODWORD(v87[6]) = 4;
          LODWORD(v87[9]) = v41;
          LODWORD(v87[15]) = *(_DWORD *)(v42 + 20);
          LODWORD(v87[14]) = 3;
          LODWORD(v87[17]) = *(_DWORD *)(v42 + 24);
          LODWORD(v87[16]) = 3;
          LODWORD(v87[12]) = 3;
          LODWORD(v87[13]) = v46 != 0;
          memset(v85, 0, sizeof(v85));
          v85[19] = v49;
          v85[10] = v52;
          v85[70] = *(_DWORD *)(a3 + 20);
          v85[18] = v41;
          v85[0] = 772;
          v58[0] = 0;
          v58[1] = a2;
          v59 = 0LL;
          if ( (unsigned int)ShimIndicateDiscard(0, 1u, v63, (__int64)v85, v28, v58, 0, &v51, &v59, &v47) == 4097 )
          {
            if ( (v51 & 1) != 0 )
            {
              v8 = 2;
            }
            else
            {
              v8 = 1;
              ShimIndicateDiscardNoClassify(1, (unsigned int)v63, (unsigned int)v85, v28, v47, v59);
            }
          }
        }
      }
      if ( v28 )
        *(_DWORD *)(v28 + 136) &= ~0x800000u;
    }
    else
    {
      v34 = FwppGetvSwitchNblContext(v28);
      if ( (*(_DWORD *)(v28 + 136) & 0x1000000) == 0 )
        *(_BYTE *)(v34 + 72) = 1;
      v78 = v34;
      v67 = v50;
      v70 = v48;
      v72 = v53;
      v77 = 256;
      v66 = v54;
      v68 = 0;
      v69 = v16;
      v71 = 0;
      if ( v15 )
        v73 = **((_QWORD **)v15 + 2);
      else
        v73 = 0LL;
      if ( v15 )
        v74 = *((_DWORD *)v15 + 6);
      else
        v74 = 0;
      v75 = 0LL;
      v76 = v28;
      LOBYTE(v8) = (unsigned int)IppInspectForwardedvSwitchPacket(v47, &v66) == 3;
      ++v8;
    }
    if ( (dword_1C01BECB4 & 0x20000) != 0 )
      IppLogPacketDiscard(
        *(unsigned __int16 *)(v55 + 28),
        *(_DWORD *)(v14 + 44),
        *(_QWORD *)(a3 + 256),
        **((_QWORD **)v15 + 2),
        a2,
        1,
        *(_QWORD *)(a3 + 8));
    v10 = v45;
LABEL_89:
    if ( v8 )
      return v8;
    goto LABEL_90;
  }
  if ( (dword_1C01BECB4 & 0x20000) != 0 )
  {
    IppLogPacketDiscard(0, 256, 0, 0, a2, 1, 0LL);
    goto LABEL_89;
  }
LABEL_90:
  if ( !v10 )
    return 1;
  return v8;
}
