/*
 * XREFs of IppDiscardReceivedPackets @ 0x1C0051C70
 * Callers:
 *     Ipv6pProcessOptions @ 0x1C0019598 (Ipv6pProcessOptions.c)
 *     IppProcessDeliverList @ 0x1C004BBD0 (IppProcessDeliverList.c)
 *     IppFlcReceivePacketsCore @ 0x1C004CCE0 (IppFlcReceivePacketsCore.c)
 *     Ipv4pValidateNetBuffer @ 0x1C004D150 (Ipv4pValidateNetBuffer.c)
 *     IppDispatchReceivePacketHelper @ 0x1C004D390 (IppDispatchReceivePacketHelper.c)
 *     Ipv6pValidateNetBuffer @ 0x1C004DD60 (Ipv6pValidateNetBuffer.c)
 *     IpIpsProviderDropPackets @ 0x1C016B7E0 (IpIpsProviderDropPackets.c)
 *     IppReceiveEsp @ 0x1C01712AC (IppReceiveEsp.c)
 *     Ipv4pProcessOptions @ 0x1C017BF8C (Ipv4pProcessOptions.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017E850 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C00793E4 (ShimIndicateDiscard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0079760 (ShimIndicateDiscardNoClassify.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     ShimIpForwardDiscard @ 0x1C013D030 (ShimIpForwardDiscard.c)
 *     IppInspectForwardedvSwitchPacket @ 0x1C0140614 (IppInspectForwardedvSwitchPacket.c)
 *     IppLogPacketDiscard @ 0x1C016604C (IppLogPacketDiscard.c)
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
  __int64 v16; // r15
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
  __int64 v28; // r13
  __int64 v29; // rcx
  __int64 v30; // r10
  unsigned int v31; // eax
  char v32; // bl
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // ebx
  __int64 v38; // rcx
  unsigned int v39; // ecx
  unsigned int **v40; // rax
  __int64 v41; // rax
  int v42; // ebx
  __int64 v43; // rcx
  int v44; // edx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rax
  __int64 v48; // rax
  char v49; // [rsp+60h] [rbp-A0h]
  char v50; // [rsp+61h] [rbp-9Fh]
  unsigned int v51; // [rsp+64h] [rbp-9Ch] BYREF
  int v52; // [rsp+68h] [rbp-98h] BYREF
  int v53; // [rsp+6Ch] [rbp-94h]
  _DWORD v54[4]; // [rsp+70h] [rbp-90h] BYREF
  int v55; // [rsp+80h] [rbp-80h]
  int v56; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int *v57; // [rsp+88h] [rbp-78h]
  __int64 v58; // [rsp+90h] [rbp-70h]
  __int64 v59; // [rsp+98h] [rbp-68h]
  _DWORD v60[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v62[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v63; // [rsp+B8h] [rbp-48h] BYREF
  _WORD v64[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v65; // [rsp+C4h] [rbp-3Ch]
  _QWORD *v66; // [rsp+C8h] [rbp-38h]
  _WORD v67[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v68; // [rsp+D4h] [rbp-2Ch]
  _QWORD *v69; // [rsp+D8h] [rbp-28h]
  __int64 v70; // [rsp+E0h] [rbp-20h] BYREF
  int v71; // [rsp+E8h] [rbp-18h]
  char v72; // [rsp+ECh] [rbp-14h]
  __int64 v73; // [rsp+F0h] [rbp-10h]
  int v74; // [rsp+F8h] [rbp-8h]
  char v75; // [rsp+FCh] [rbp-4h]
  unsigned int *v76; // [rsp+100h] [rbp+0h]
  __int64 v77; // [rsp+108h] [rbp+8h]
  int v78; // [rsp+110h] [rbp+10h]
  __int64 v79; // [rsp+118h] [rbp+18h]
  __int64 v80; // [rsp+120h] [rbp+20h]
  __int16 v81; // [rsp+128h] [rbp+28h]
  __int64 v82; // [rsp+130h] [rbp+30h]
  __int64 v83; // [rsp+140h] [rbp+40h] BYREF
  int v84; // [rsp+148h] [rbp+48h]
  char v85; // [rsp+150h] [rbp+50h] BYREF
  __int64 v86; // [rsp+158h] [rbp+58h]
  __int64 *v87; // [rsp+160h] [rbp+60h]
  int v88; // [rsp+168h] [rbp+68h]
  _DWORD v89[148]; // [rsp+180h] [rbp+80h] BYREF
  _DWORD v90[148]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _QWORD v91[18]; // [rsp+620h] [rbp+520h] BYREF
  _QWORD v92[18]; // [rsp+6B0h] [rbp+5B0h] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = a1;
  v59 = a1;
  v8 = (unsigned int)v4;
  v9 = 0LL;
  v10 = 0;
  v11 = (_DWORD *)(*(_QWORD *)(a1 + 18184) + 192 * v4);
  v49 = 1;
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
  if ( a2 > 6 )
  {
    if ( a2 == 9 )
    {
      ++v11[44];
      v32 = 0;
      goto LABEL_35;
    }
    if ( a2 == 7 )
    {
      ++v11[29];
      if ( v14 )
        *(_DWORD *)(v14 + 48) = 0;
      goto LABEL_13;
    }
    if ( a2 != 8 )
    {
      if ( a2 == 10 )
      {
        if ( v14 )
          *(_DWORD *)(v14 + 48) = 0;
        v49 = 0;
      }
      else if ( a2 <= 127 || a2 > 129 )
      {
        goto LABEL_13;
      }
    }
LABEL_46:
    ++v11[36];
    if ( a2 != 4 && v14 )
      *(_DWORD *)(v14 + 48) = 0;
    if ( v9 )
      ++v9[10];
    goto LABEL_13;
  }
  if ( a2 == 6 || a2 == 1 )
  {
    ++v11[28];
    if ( v9 )
      ++v9[8];
    goto LABEL_13;
  }
  if ( a2 == 2 )
  {
    ++v11[30];
    v49 = 0;
    if ( v14 )
      *(_DWORD *)(v14 + 48) = 0;
    goto LABEL_13;
  }
  if ( a2 != 3 )
  {
    if ( a2 != 4 )
    {
      if ( a2 == 5 )
      {
        ++v11[32];
        if ( v9 )
          ++v9[9];
      }
      goto LABEL_13;
    }
    goto LABEL_46;
  }
  ++v11[31];
LABEL_13:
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
      v83 = *(_QWORD *)(a3 + 240);
      v88 = v17;
      v18 = *(int **)v16;
      v87 = &v83;
      v86 = v16;
      v19 = ((*(unsigned int (__fastcall **)(__int64))(*((_QWORD *)v18 + 5) + 168LL))(v83) << 28) | v51 & 0xFFFFFFF;
      if ( v19 >> 28 <= 1 )
      {
        v20 = *(_DWORD *)(v16 + 8);
      }
      else if ( v19 >> 28 >= 0xE )
      {
        v20 = **(_DWORD **)v16;
      }
      else
      {
        v20 = *(_DWORD *)(v16 + 4LL * (int)((v19 >> 28) - 2) + 776) & 0xFFFFFFF;
      }
      v15 = &v85;
      v84 = v19 ^ (v19 ^ v20) & 0xFFFFFFF;
    }
    v21 = *(_QWORD *)(a3 + 208);
    if ( v21 && *(_DWORD *)v21 == 1701736521 )
      v22 = *(_DWORD *)(*(_QWORD *)(v21 + 16) + 24LL);
    else
      v22 = 0;
    v24 = (*(_BYTE *)(a3 + 176) & 0x10) != 0;
    v23 = (*(_BYTE *)(a3 + 176) & 0x10) == 0;
    v52 = v22;
    v50 = v24;
    if ( v23 )
      v25 = *(_DWORD *)(*(_QWORD *)(a3 + 216) + 24LL);
    else
      v25 = 0;
    v26 = *(int **)v16;
    v27 = *(_DWORD *)(a3 + 48);
    v53 = v25;
    v55 = v27;
    v23 = (v26[16] & 0x20) == 0;
    v28 = *(_QWORD *)(a3 + 8);
    v29 = *(_QWORD *)(a3 + 256);
    v30 = *(_QWORD *)(*(_QWORD *)(a3 + 216) + 8LL);
    v57 = (unsigned int *)v29;
    v58 = v30;
    v31 = *(_DWORD *)(v59 + 24);
    v51 = v31;
    if ( v23 )
    {
      if ( a2 >= 127 )
      {
        if ( a2 < 255 )
          v10 = ShimIpForwardDiscard(v31, v30, v25, v16, v22, v29, (__int64)v15, v27, v28, v24, a2);
      }
      else if ( v31 )
      {
        v51 = *(_DWORD *)(v16 + 8);
        v54[0] = 0;
        if ( !(unsigned int)KfdIsLayerEmpty(3LL) )
        {
          v52 = 0;
          v65 = 9;
          v64[0] = 2;
          v66 = v91;
          memset(v91, 0, sizeof(v91));
          v35 = **((_QWORD **)v15 + 2);
          LODWORD(v91[0]) = 11;
          LODWORD(v91[2]) = 11;
          v91[3] = v57;
          LOBYTE(v91[5]) = v15[24];
          v36 = *((_QWORD *)v15 + 1) + 16LL;
          v91[1] = v35;
          v91[7] = v36;
          LODWORD(v91[11]) = v53;
          v37 = *(_DWORD *)(v58 + 8);
          v38 = *(_QWORD *)(v58 + 40);
          LODWORD(v91[4]) = 1;
          LODWORD(v91[6]) = 4;
          LODWORD(v91[8]) = 3;
          LODWORD(v91[9]) = v37;
          LODWORD(v91[10]) = 3;
          LODWORD(v91[15]) = *(_DWORD *)(v38 + 20);
          LODWORD(v91[14]) = 3;
          LODWORD(v91[17]) = *(_DWORD *)(v38 + 24);
          LODWORD(v91[16]) = 3;
          LODWORD(v91[12]) = 3;
          LODWORD(v91[13]) = v50 != 0;
          memset(v89, 0, sizeof(v89));
          v89[19] = v51;
          v89[10] = v55;
          v89[70] = *(_DWORD *)(a3 + 20);
          v89[18] = v37;
          v60[0] = 0;
          v61 = 0LL;
          v89[0] = 772;
          v60[1] = a2;
          if ( (unsigned int)ShimIndicateDiscard(
                               2,
                               3,
                               (unsigned int)v64,
                               (unsigned int)v89,
                               v28,
                               (__int64)v60,
                               0,
                               (__int64)&v52,
                               (__int64)&v61,
                               (__int64)v54) == 4097 )
          {
            if ( (v52 & 1) != 0 )
            {
              v10 = 2;
            }
            else
            {
              v10 = 1;
              ShimIndicateDiscardNoClassify(3, (unsigned int)v64, (unsigned int)v89, v28, v54[0], v61);
            }
          }
        }
      }
      else
      {
        v54[0] = *(_DWORD *)(v16 + 8);
        v51 = 0;
        if ( !(unsigned int)KfdIsLayerEmpty(1LL) )
        {
          v56 = 0;
          v69 = v92;
          v67[0] = 0;
          v68 = 9;
          memset(v92, 0, sizeof(v92));
          v39 = 0;
          if ( v57 )
            v39 = *v57;
          v40 = (unsigned int **)*((_QWORD *)v15 + 2);
          LODWORD(v92[3]) = _byteswap_ulong(v39);
          LODWORD(v92[2]) = 3;
          LODWORD(v92[1]) = _byteswap_ulong(**v40);
          LOBYTE(v92[5]) = v15[24];
          v41 = *((_QWORD *)v15 + 1);
          v42 = *(_DWORD *)(v58 + 8);
          v43 = *(_QWORD *)(v58 + 40);
          v92[7] = v41 + 16;
          LODWORD(v92[11]) = v53;
          LODWORD(v92[4]) = 1;
          LODWORD(v92[0]) = 3;
          LODWORD(v92[6]) = 4;
          LODWORD(v92[8]) = 3;
          LODWORD(v92[9]) = v42;
          LODWORD(v92[10]) = 3;
          LODWORD(v92[15]) = *(_DWORD *)(v43 + 20);
          LODWORD(v92[14]) = 3;
          LODWORD(v92[17]) = *(_DWORD *)(v43 + 24);
          LODWORD(v92[16]) = 3;
          LODWORD(v92[13]) = v50 != 0;
          LODWORD(v92[12]) = 3;
          memset(v90, 0, sizeof(v90));
          v90[19] = v54[0];
          v90[10] = v55;
          v90[70] = *(_DWORD *)(a3 + 20);
          v90[18] = v42;
          v90[0] = 772;
          v62[0] = 0;
          v62[1] = a2;
          v63 = 0LL;
          if ( (unsigned int)ShimIndicateDiscard(
                               0,
                               1,
                               (unsigned int)v67,
                               (unsigned int)v90,
                               v28,
                               (__int64)v62,
                               0,
                               (__int64)&v56,
                               (__int64)&v63,
                               (__int64)&v51) == 4097 )
          {
            if ( (v56 & 1) != 0 )
            {
              v10 = 2;
            }
            else
            {
              v10 = 1;
              ShimIndicateDiscardNoClassify(1, (unsigned int)v67, (unsigned int)v90, v28, v51, v63);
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
      v82 = v34;
      v71 = v53;
      v74 = v52;
      v76 = v57;
      v81 = 256;
      v70 = v58;
      v72 = 0;
      v73 = v16;
      v75 = 0;
      if ( v15 )
        v77 = **((_QWORD **)v15 + 2);
      else
        v77 = 0LL;
      if ( v15 )
        v78 = *((_DWORD *)v15 + 6);
      else
        v78 = 0;
      v79 = 0LL;
      v80 = v28;
      LOBYTE(v10) = (unsigned int)IppInspectForwardedvSwitchPacket(v51, &v70) == 3;
      ++v10;
    }
    v5 = v59;
  }
  v32 = v49;
LABEL_35:
  if ( (dword_1C01CFF34 & 0x20000) != 0 )
  {
    v44 = 256;
    LODWORD(v45) = 0;
    LODWORD(v46) = 0;
    if ( a3 )
    {
      v47 = *(_QWORD *)(a3 + 208);
      v45 = *(_QWORD *)(a3 + 256);
      if ( v47 && *(_DWORD *)v47 == 1634496585 )
        v46 = **(_QWORD **)(v47 + 16);
      else
        v46 = *(_QWORD *)(a3 + 240);
      v44 = *(_DWORD *)(v14 + 44);
      v48 = *(_QWORD *)(a3 + 8);
    }
    else
    {
      v48 = 0LL;
    }
    IppLogPacketDiscard(*(unsigned __int16 *)(v5 + 28), v44, v45, v46, a2, 1, v48);
  }
  if ( !v10 )
    return v32 == 0;
  return v10;
}
