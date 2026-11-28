/*
 * XREFs of IppDiscardReceivedPackets @ 0x1C007D3D4
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C0021D70 (Ipv6pValidateNetBuffer.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0022C40 (IppDispatchReceivePacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C00478C0 (IppFlcReceivePacketsCore.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0047D20 (Ipv4pValidateNetBuffer.c)
 *     IppProcessDeliverList @ 0x1C007CF70 (IppProcessDeliverList.c)
 *     IpIpsProviderDropPackets @ 0x1C017B830 (IpIpsProviderDropPackets.c)
 *     IppReceiveEsp @ 0x1C0182C10 (IppReceiveEsp.c)
 *     Ipv4pProcessOptions @ 0x1C0190998 (Ipv4pProcessOptions.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0193A90 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pProcessOptions @ 0x1C019A220 (Ipv6pProcessOptions.c)
 * Callees:
 *     ShimIndicateDiscardNoClassify @ 0x1C0065FA8 (ShimIndicateDiscardNoClassify.c)
 *     ShimIndicateDiscard @ 0x1C006703C (ShimIndicateDiscard.c)
 *     ShimIpDiscardV6 @ 0x1C00A0074 (ShimIpDiscardV6.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     ShimIpForwardDiscard @ 0x1C0143E84 (ShimIpForwardDiscard.c)
 *     IppInspectForwardedvSwitchPacket @ 0x1C0148F00 (IppInspectForwardedvSwitchPacket.c)
 *     IppLogPacketDiscard @ 0x1C0176650 (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppDiscardReceivedPackets(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // r10
  __int64 v8; // r8
  _DWORD *v9; // rdx
  unsigned int v10; // edi
  _DWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r12
  char *v15; // rbx
  _DWORD *v16; // r15
  __int64 v17; // rax
  int v18; // r9d
  bool v19; // zf
  char v20; // dl
  int v21; // r8d
  __int64 v22; // r10
  __int64 v23; // r13
  __int64 v24; // rax
  __int64 v25; // r11
  int v26; // r15d
  char v27; // bl
  int v29; // eax
  __int64 v30; // rax
  unsigned int v31; // eax
  unsigned int v32; // ecx
  _DWORD *v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rax
  unsigned int v36; // ecx
  unsigned int **v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // ebx
  _DWORD *v41; // rax
  int v42; // edx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rax
  __int64 v46; // rax
  char v47; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v48; // [rsp+61h] [rbp-9Fh]
  unsigned int v49; // [rsp+64h] [rbp-9Ch] BYREF
  int v50; // [rsp+68h] [rbp-98h] BYREF
  int v51; // [rsp+6Ch] [rbp-94h]
  int v52; // [rsp+70h] [rbp-90h]
  __int64 v53; // [rsp+78h] [rbp-88h]
  unsigned int *v54; // [rsp+80h] [rbp-80h]
  __int64 v55; // [rsp+88h] [rbp-78h]
  __int128 v56; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v57[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v58; // [rsp+A4h] [rbp-5Ch]
  _QWORD *v59; // [rsp+A8h] [rbp-58h]
  __int64 v60; // [rsp+B0h] [rbp-50h] BYREF
  int v61; // [rsp+B8h] [rbp-48h]
  char v62; // [rsp+BCh] [rbp-44h]
  _DWORD *v63; // [rsp+C0h] [rbp-40h]
  int v64; // [rsp+C8h] [rbp-38h]
  char v65; // [rsp+CCh] [rbp-34h]
  unsigned int *v66; // [rsp+D0h] [rbp-30h]
  __int64 v67; // [rsp+D8h] [rbp-28h]
  int v68; // [rsp+E0h] [rbp-20h]
  __int64 v69; // [rsp+E8h] [rbp-18h]
  __int64 v70; // [rsp+F0h] [rbp-10h]
  __int16 v71; // [rsp+F8h] [rbp-8h]
  __int64 v72; // [rsp+100h] [rbp+0h]
  __int64 v73; // [rsp+110h] [rbp+10h] BYREF
  int v74; // [rsp+118h] [rbp+18h]
  char v75; // [rsp+120h] [rbp+20h] BYREF
  _DWORD *v76; // [rsp+128h] [rbp+28h]
  __int64 *v77; // [rsp+130h] [rbp+30h]
  int v78; // [rsp+138h] [rbp+38h]
  _DWORD v79[148]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v80[20]; // [rsp+3A0h] [rbp+2A0h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = a1;
  v53 = a1;
  v8 = (unsigned int)v4;
  v9 = 0LL;
  v10 = 0;
  v11 = (_DWORD *)(*(_QWORD *)(a1 + 18192) + 192 * v4);
  v47 = 1;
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
  v14 = a3 & -(__int64)(a3 != 0);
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
        v47 = 0;
        if ( v14 )
          *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x30) = 0;
        break;
      case 3:
        ++v11[31];
        goto LABEL_14;
      case 4:
LABEL_11:
        ++v11[36];
        if ( a2 != 4 && v14 )
          *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x30) = 0;
        if ( v9 )
          ++v9[10];
        goto LABEL_14;
      case 5:
        ++v11[32];
        if ( v9 )
          ++v9[9];
        break;
    }
    goto LABEL_14;
  }
  if ( a2 != 9 )
  {
    if ( a2 != 7 )
    {
      if ( a2 != 8 )
      {
        if ( a2 == 10 )
        {
          if ( v14 )
            *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x30) = 0;
          v47 = 0;
        }
        else if ( a2 <= 127 || a2 > 129 )
        {
          goto LABEL_14;
        }
      }
      goto LABEL_11;
    }
    ++v11[29];
    if ( v14 )
      *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x30) = 0;
LABEL_14:
    if ( !a3 )
    {
LABEL_31:
      v27 = v47;
      goto LABEL_32;
    }
    v15 = *(char **)(a3 + 208);
    if ( v15 )
      v16 = (_DWORD *)*((_QWORD *)v15 + 1);
    else
      v16 = *(_DWORD **)(*(_QWORD *)(a3 + 216) + 8LL);
    if ( !v15 || *(_DWORD *)v15 != 1634496585 )
    {
      v29 = *(_DWORD *)(a3 + 248);
      v73 = *(_QWORD *)(a3 + 240);
      v78 = v29;
      v30 = *(_QWORD *)v16;
      v77 = &v73;
      v76 = v16;
      v31 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(v30 + 40) + 168LL))(v73) << 28;
      v32 = v31 >> 28;
      if ( v31 >> 28 <= 1 )
      {
        v33 = v16 + 2;
      }
      else if ( v32 < 0xE )
      {
        v33 = &v16[v32 - 2 + 194];
      }
      else
      {
        v33 = *(_DWORD **)v16;
      }
      v15 = &v75;
      v74 = v31 | *v33 & 0xFFFFFFF;
    }
    v17 = *(_QWORD *)(a3 + 208);
    if ( v17 && *(_DWORD *)v17 == 1701736521 )
      v18 = *(_DWORD *)(*(_QWORD *)(v17 + 16) + 24LL);
    else
      v18 = 0;
    v20 = (*(_BYTE *)(a3 + 176) & 0x10) != 0;
    v19 = (*(_BYTE *)(a3 + 176) & 0x10) == 0;
    v50 = v18;
    v48 = v20;
    if ( v19 )
      v21 = *(_DWORD *)(*(_QWORD *)(a3 + 216) + 24LL);
    else
      v21 = 0;
    v22 = *(_QWORD *)(a3 + 256);
    v23 = *(_QWORD *)(a3 + 8);
    v52 = *(_DWORD *)(a3 + 48);
    v24 = *(_QWORD *)(a3 + 216);
    v51 = v21;
    v54 = (unsigned int *)v22;
    v25 = *(_QWORD *)(v24 + 8);
    v55 = v25;
    v49 = *(_DWORD *)(v53 + 24);
    if ( (*(_BYTE *)(*(_QWORD *)v16 + 64LL) & 0x20) != 0 )
    {
      v35 = FwppGetvSwitchNblContext(v23);
      if ( (*(_DWORD *)(v23 + 136) & 0x1000000) == 0 )
        *(_BYTE *)(v35 + 72) = 1;
      v72 = v35;
      v61 = v51;
      v63 = v16;
      v64 = v50;
      v66 = v54;
      v71 = 256;
      v60 = v55;
      v62 = 0;
      v65 = 0;
      if ( v15 )
        v67 = **((_QWORD **)v15 + 2);
      else
        v67 = 0LL;
      if ( v15 )
        v68 = *((_DWORD *)v15 + 6);
      else
        v68 = 0;
      v69 = 0LL;
      v70 = v23;
      LOBYTE(v10) = (unsigned int)IppInspectForwardedvSwitchPacket(v49, &v60) == 3;
      ++v10;
      goto LABEL_30;
    }
    if ( a2 >= 127 )
    {
      if ( a2 >= 255 )
      {
LABEL_28:
        if ( v23 )
          *(_DWORD *)(v23 + 136) &= ~0x800000u;
LABEL_30:
        v5 = v53;
        goto LABEL_31;
      }
      v34 = ShimIpForwardDiscard(v49, v25, v21, (_DWORD)v16, v18, v22, (__int64)v15, v52, v23, v20, a2);
    }
    else
    {
      if ( !v49 )
      {
        v26 = v16[2];
        v49 = 0;
        if ( !(unsigned int)KfdIsLayerEmpty(1LL) )
        {
          v50 = 0;
          v57[0] = 0;
          v59 = v80;
          v58 = 10;
          memset(v80, 0, sizeof(v80));
          v36 = 0;
          if ( v54 )
            v36 = *v54;
          v37 = (unsigned int **)*((_QWORD *)v15 + 2);
          LODWORD(v80[2]) = 3;
          LODWORD(v80[3]) = _byteswap_ulong(v36);
          v38 = *(_QWORD *)(v55 + 40);
          LODWORD(v80[1]) = _byteswap_ulong(**v37);
          LOBYTE(v80[5]) = v15[24];
          v39 = *((_QWORD *)v15 + 1);
          v40 = *(_DWORD *)(v55 + 8);
          v80[7] = v39 + 16;
          LODWORD(v80[11]) = v51;
          LODWORD(v80[0]) = 3;
          LODWORD(v80[8]) = 3;
          LODWORD(v80[10]) = 3;
          LODWORD(v80[4]) = 1;
          LODWORD(v80[6]) = 4;
          LODWORD(v80[9]) = v40;
          LODWORD(v80[15]) = *(_DWORD *)(v38 + 20);
          LODWORD(v80[14]) = 3;
          LODWORD(v80[17]) = *(_DWORD *)(v38 + 24);
          v41 = *(_DWORD **)v55;
          LODWORD(v80[16]) = 3;
          LODWORD(v38) = *v41;
          LODWORD(v80[18]) = 3;
          LODWORD(v80[19]) = v38;
          LODWORD(v80[12]) = 3;
          LODWORD(v80[13]) = v48;
          memset(v79, 0, sizeof(v79));
          v79[10] = v52;
          v79[70] = *(_DWORD *)(a3 + 20);
          v79[19] = v26;
          v79[18] = v40;
          v79[0] = 772;
          LODWORD(v56) = 0;
          DWORD1(v56) = a2;
          *((_QWORD *)&v56 + 1) = 0LL;
          if ( (unsigned int)ShimIndicateDiscard(0, 1u, v57, (__int64)v79, v23, &v56, 0, &v50, (_QWORD *)&v56 + 1, &v49) == 4097 )
          {
            if ( (v50 & 1) != 0 )
            {
              v10 = 2;
            }
            else
            {
              v10 = 1;
              ShimIndicateDiscardNoClassify(1u, (__int64)v57, (__int64)v79, v23, v49, *((__int64 *)&v56 + 1));
            }
          }
        }
        goto LABEL_28;
      }
      v34 = ShimIpDiscardV6(v22, v25, (_DWORD)v15, v16[2], v21, v20, v52, a3, v23, a2);
    }
    v10 = v34;
    goto LABEL_28;
  }
  ++v11[44];
  v27 = 0;
LABEL_32:
  if ( (dword_1C01F6F34 & 0x20000) != 0 )
  {
    v42 = 256;
    LODWORD(v43) = 0;
    LODWORD(v44) = 0;
    if ( a3 )
    {
      v45 = *(_QWORD *)(a3 + 208);
      v43 = *(_QWORD *)(a3 + 256);
      if ( v45 && *(_DWORD *)v45 == 1634496585 )
        v44 = **(_QWORD **)(v45 + 16);
      else
        v44 = *(_QWORD *)(a3 + 240);
      v42 = *(_DWORD *)((a3 & -(__int64)(a3 != 0)) + 0x2C);
      v46 = *(_QWORD *)(a3 + 8);
    }
    else
    {
      v46 = 0LL;
    }
    IppLogPacketDiscard(*(unsigned __int16 *)(v5 + 28), v42, v43, v44, a2, 1, v46);
  }
  if ( !v10 )
    return v27 == 0;
  return v10;
}
