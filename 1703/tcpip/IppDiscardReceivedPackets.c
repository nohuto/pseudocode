/*
 * XREFs of IppDiscardReceivedPackets @ 0x1C0003D90
 * Callers:
 *     IppProcessDeliverList @ 0x1C0003700 (IppProcessDeliverList.c)
 *     IppFlcReceivePacketsCore @ 0x1C0032BF0 (IppFlcReceivePacketsCore.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0033060 (Ipv4pValidateNetBuffer.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0033230 (IppDispatchReceivePacketHelper.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0036CA0 (Ipv6pValidateNetBuffer.c)
 *     IpIpsProviderDropPackets @ 0x1C0170A00 (IpIpsProviderDropPackets.c)
 *     IppReceiveEsp @ 0x1C0176BA0 (IppReceiveEsp.c)
 *     Ipv4pProcessOptions @ 0x1C0181FEC (Ipv4pProcessOptions.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0184140 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pProcessOptions @ 0x1C0188C10 (Ipv6pProcessOptions.c)
 * Callees:
 *     ShimIpDiscardV6 @ 0x1C0002144 (ShimIpDiscardV6.c)
 *     ShimIndicateDiscard @ 0x1C0059F8C (ShimIndicateDiscard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C005F494 (ShimIndicateDiscardNoClassify.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     ShimIpForwardDiscard @ 0x1C013BB10 (ShimIpForwardDiscard.c)
 *     IppInspectForwardedvSwitchPacket @ 0x1C013F31C (IppInspectForwardedvSwitchPacket.c)
 *     IppLogPacketDiscard @ 0x1C016B230 (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppDiscardReceivedPackets(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // r10
  __int64 v8; // r8
  _DWORD *v9; // rdx
  unsigned int v10; // esi
  _DWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r12
  char v15; // bl
  char *v17; // rbx
  __int64 v18; // r15
  __int64 v19; // rax
  int v20; // r9d
  bool v21; // zf
  char v22; // dl
  int v23; // r8d
  int *v24; // rax
  int v25; // r11d
  unsigned int v26; // r10d
  char v27; // cl
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r13
  int v32; // r15d
  int v33; // eax
  int *v34; // rax
  unsigned int v35; // eax
  int v36; // ecx
  unsigned int v37; // eax
  __int64 v38; // rax
  unsigned int v39; // ecx
  unsigned int **v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // ebx
  _DWORD *v44; // rax
  int v45; // edx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rax
  __int64 v49; // rax
  char v50; // [rsp+60h] [rbp-A0h]
  char v51; // [rsp+61h] [rbp-9Fh]
  int v52; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v53[4]; // [rsp+68h] [rbp-98h] BYREF
  int v54; // [rsp+78h] [rbp-88h]
  int v55; // [rsp+7Ch] [rbp-84h]
  __int64 v56; // [rsp+80h] [rbp-80h]
  unsigned int *v57; // [rsp+88h] [rbp-78h]
  __int64 v58; // [rsp+90h] [rbp-70h]
  _DWORD v59[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v61[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v62; // [rsp+ACh] [rbp-54h]
  _QWORD *v63; // [rsp+B0h] [rbp-50h]
  __int64 v64; // [rsp+C0h] [rbp-40h] BYREF
  int v65; // [rsp+C8h] [rbp-38h]
  char v66; // [rsp+CCh] [rbp-34h]
  __int64 v67; // [rsp+D0h] [rbp-30h]
  int v68; // [rsp+D8h] [rbp-28h]
  char v69; // [rsp+DCh] [rbp-24h]
  unsigned int *v70; // [rsp+E0h] [rbp-20h]
  __int64 v71; // [rsp+E8h] [rbp-18h]
  int v72; // [rsp+F0h] [rbp-10h]
  __int64 v73; // [rsp+F8h] [rbp-8h]
  __int64 v74; // [rsp+100h] [rbp+0h]
  __int16 v75; // [rsp+108h] [rbp+8h]
  __int64 v76; // [rsp+110h] [rbp+10h]
  __int64 v77; // [rsp+120h] [rbp+20h] BYREF
  int v78; // [rsp+128h] [rbp+28h]
  char v79; // [rsp+130h] [rbp+30h] BYREF
  __int64 v80; // [rsp+138h] [rbp+38h]
  __int64 *v81; // [rsp+140h] [rbp+40h]
  int v82; // [rsp+148h] [rbp+48h]
  _DWORD v83[148]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v84[20]; // [rsp+3B0h] [rbp+2B0h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = a1;
  v56 = a1;
  v8 = (unsigned int)v4;
  v9 = 0LL;
  v10 = 0;
  v11 = (_DWORD *)(*(_QWORD *)(a1 + 18208) + 192 * v4);
  v50 = 1;
  if ( a3 )
  {
    v12 = *(_QWORD *)(a3 + 216);
    if ( *(_DWORD *)v12 == 1769173065 )
    {
      v13 = *(_QWORD *)(v12 + 96);
LABEL_4:
      v9 = *(_DWORD **)(v13 + 8 * v8);
      goto LABEL_5;
    }
  }
  if ( a4 )
  {
    v13 = *(_QWORD *)(a4 + 96);
    goto LABEL_4;
  }
LABEL_5:
  v14 = 0LL;
  if ( a3 )
    v14 = a3;
  if ( a2 <= 6 )
  {
    switch ( a2 )
    {
      case 6:
      case 1:
        ++v11[28];
        if ( v9 )
          ++v9[8];
        break;
      case 2:
        ++v11[30];
        v50 = 0;
        if ( v14 )
          *(_DWORD *)(v14 + 48) = 0;
        break;
      case 3:
        ++v11[31];
        break;
      case 4:
LABEL_19:
        ++v11[36];
        if ( a2 != 4 && v14 )
          *(_DWORD *)(v14 + 48) = 0;
        if ( v9 )
          ++v9[10];
        break;
      case 5:
        ++v11[32];
        if ( v9 )
          ++v9[9];
        break;
    }
  }
  else
  {
    if ( a2 == 9 )
    {
      ++v11[44];
      v15 = 0;
      goto LABEL_10;
    }
    if ( a2 != 7 )
    {
      if ( a2 != 8 )
      {
        if ( a2 == 10 )
        {
          if ( v14 )
            *(_DWORD *)(v14 + 48) = 0;
          v50 = 0;
        }
        else if ( a2 <= 127 || a2 > 129 )
        {
          goto LABEL_22;
        }
      }
      goto LABEL_19;
    }
    ++v11[29];
    if ( v14 )
      *(_DWORD *)(v14 + 48) = 0;
  }
LABEL_22:
  if ( a3 )
  {
    v17 = *(char **)(a3 + 208);
    if ( v17 )
      v18 = *((_QWORD *)v17 + 1);
    else
      v18 = *(_QWORD *)(*(_QWORD *)(a3 + 216) + 8LL);
    if ( !v17 || *(_DWORD *)v17 != 1634496585 )
    {
      v33 = *(_DWORD *)(a3 + 248);
      v77 = *(_QWORD *)(a3 + 240);
      v82 = v33;
      v34 = *(int **)v18;
      v81 = &v77;
      v80 = v18;
      v35 = ((*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)v34 + 5) + 168LL))(v77) << 28) | v55 & 0xFFFFFFF;
      if ( v35 >> 28 <= 1 )
      {
        v36 = *(_DWORD *)(v18 + 8);
      }
      else if ( v35 >> 28 < 0xE )
      {
        v36 = *(_DWORD *)(v18 + 4LL * (int)((v35 >> 28) - 2) + 776) & 0xFFFFFFF;
      }
      else
      {
        v36 = **(_DWORD **)v18;
      }
      v5 = v56;
      v17 = &v79;
      v78 = v35 ^ (v35 ^ v36) & 0xFFFFFFF;
    }
    v19 = *(_QWORD *)(a3 + 208);
    if ( v19 && *(_DWORD *)v19 == 1701736521 )
      v20 = *(_DWORD *)(*(_QWORD *)(v19 + 16) + 24LL);
    else
      v20 = 0;
    v22 = (*(_BYTE *)(a3 + 176) & 0x10) != 0;
    v21 = (*(_BYTE *)(a3 + 176) & 0x10) == 0;
    v52 = v20;
    v51 = v22;
    if ( v21 )
      v23 = *(_DWORD *)(*(_QWORD *)(a3 + 216) + 24LL);
    else
      v23 = 0;
    v24 = *(int **)v18;
    v25 = *(_DWORD *)(a3 + 48);
    v26 = *(_DWORD *)(v5 + 24);
    v54 = v23;
    v27 = *((_BYTE *)v24 + 64);
    v28 = *(_QWORD *)(a3 + 216);
    v21 = (v27 & 0x20) == 0;
    v55 = v25;
    v29 = *(_QWORD *)(a3 + 256);
    v30 = *(_QWORD *)(v28 + 8);
    v31 = *(_QWORD *)(a3 + 8);
    v57 = (unsigned int *)v29;
    v58 = v30;
    v53[0] = v26;
    if ( !v21 )
    {
      v38 = FwppGetvSwitchNblContext(v31);
      if ( (*(_DWORD *)(v31 + 136) & 0x1000000) == 0 )
        *(_BYTE *)(v38 + 72) = 1;
      v76 = v38;
      v65 = v54;
      v67 = v18;
      v68 = v52;
      v70 = v57;
      v75 = 256;
      v64 = v58;
      v66 = 0;
      v69 = 0;
      if ( v17 )
        v71 = **((_QWORD **)v17 + 2);
      else
        v71 = 0LL;
      if ( v17 )
        v72 = *((_DWORD *)v17 + 6);
      else
        v72 = 0;
      v73 = 0LL;
      v74 = v31;
      LOBYTE(v10) = (unsigned int)IppInspectForwardedvSwitchPacket(v53[0], &v64) == 3;
      ++v10;
      goto LABEL_38;
    }
    if ( a2 >= 127 )
    {
      if ( a2 >= 255 )
      {
LABEL_36:
        if ( v31 )
          *(_DWORD *)(v31 + 136) &= ~0x800000u;
LABEL_38:
        v5 = v56;
        goto LABEL_39;
      }
      v37 = ShimIpForwardDiscard(v26, v30, v23, v18, v20, v29, (__int64)v17, v25, v31, v22, a2);
    }
    else
    {
      if ( !v26 )
      {
        v32 = *(_DWORD *)(v18 + 8);
        v53[0] = 0;
        if ( !(unsigned int)KfdIsLayerEmpty(1LL) )
        {
          v52 = 0;
          v61[0] = 0;
          v63 = v84;
          v62 = 10;
          memset(v84, 0, sizeof(v84));
          v39 = 0;
          if ( v57 )
            v39 = *v57;
          v40 = (unsigned int **)*((_QWORD *)v17 + 2);
          LODWORD(v84[2]) = 3;
          LODWORD(v84[3]) = _byteswap_ulong(v39);
          v41 = *(_QWORD *)(v58 + 40);
          LODWORD(v84[1]) = _byteswap_ulong(**v40);
          LOBYTE(v84[5]) = v17[24];
          v42 = *((_QWORD *)v17 + 1);
          v43 = *(_DWORD *)(v58 + 8);
          v84[7] = v42 + 16;
          LODWORD(v84[11]) = v54;
          LODWORD(v84[0]) = 3;
          LODWORD(v84[8]) = 3;
          LODWORD(v84[10]) = 3;
          LODWORD(v84[4]) = 1;
          LODWORD(v84[6]) = 4;
          LODWORD(v84[9]) = v43;
          LODWORD(v84[15]) = *(_DWORD *)(v41 + 20);
          LODWORD(v84[14]) = 3;
          LODWORD(v84[17]) = *(_DWORD *)(v41 + 24);
          v44 = *(_DWORD **)v58;
          LODWORD(v84[16]) = 3;
          LODWORD(v41) = *v44;
          LODWORD(v84[18]) = 3;
          LODWORD(v84[19]) = v41;
          LODWORD(v84[12]) = 3;
          LODWORD(v84[13]) = v51 != 0;
          memset(v83, 0, sizeof(v83));
          v83[10] = v55;
          v83[70] = *(_DWORD *)(a3 + 20);
          v83[19] = v32;
          v83[18] = v43;
          v83[0] = 772;
          v59[0] = 0;
          v59[1] = a2;
          v60 = 0LL;
          if ( (unsigned int)ShimIndicateDiscard(
                               0,
                               1,
                               (unsigned int)v61,
                               (unsigned int)v83,
                               v31,
                               (__int64)v59,
                               0,
                               (__int64)&v52,
                               (__int64)&v60,
                               (__int64)v53) == 4097 )
          {
            if ( (v52 & 1) != 0 )
            {
              v10 = 2;
            }
            else
            {
              v10 = 1;
              ShimIndicateDiscardNoClassify(1, (unsigned int)v61, (unsigned int)v83, v31, v53[0], v60);
            }
          }
        }
        goto LABEL_36;
      }
      v37 = ShimIpDiscardV6(v29, v30, (__int64)v17, *(_DWORD *)(v18 + 8), v23, v22, v25, a3, v31, a2);
    }
    v10 = v37;
    goto LABEL_36;
  }
LABEL_39:
  v15 = v50;
LABEL_10:
  if ( (dword_1C01E4FD4 & 0x20000) != 0 )
  {
    v45 = 256;
    LODWORD(v46) = 0;
    LODWORD(v47) = 0;
    if ( a3 )
    {
      v48 = *(_QWORD *)(a3 + 208);
      v46 = *(_QWORD *)(a3 + 256);
      if ( v48 && *(_DWORD *)v48 == 1634496585 )
        v47 = **(_QWORD **)(v48 + 16);
      else
        v47 = *(_QWORD *)(a3 + 240);
      v45 = *(_DWORD *)(v14 + 44);
      v49 = *(_QWORD *)(a3 + 8);
    }
    else
    {
      v49 = 0LL;
    }
    IppLogPacketDiscard(*(unsigned __int16 *)(v5 + 28), v45, v46, v47, a2, 1, v49);
  }
  if ( !v10 )
    return v15 == 0;
  return v10;
}
