/*
 * XREFs of IppPreparePacketChecksum @ 0x1C0046FD0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C0045C70 (IppPacketizeDatagrams.c)
 * Callees:
 *     tcpxsum @ 0x1C00BBDA0 (tcpxsum.c)
 *     IppGetMtuFromNextHop @ 0x1C016E638 (IppGetMtuFromNextHop.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C018CBC4 (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C0231094 (IPsecDoesIPsecInterfereWithL4Xsum.c)
 */

__int64 __fastcall IppPreparePacketChecksum(__int64 a1, __int64 a2)
{
  char v2; // r14
  __int64 v3; // r15
  char v4; // r12
  char v5; // r13
  char v6; // di
  __int64 v7; // rbx
  __int64 result; // rax
  __int64 v10; // r10
  __int16 v11; // ax
  unsigned __int8 v12; // al
  unsigned __int16 v13; // bx
  int v14; // edx
  __int64 *v15; // rsi
  int v16; // r11d
  bool v17; // zf
  int v18; // r14d
  __int64 *v19; // r15
  unsigned int v20; // r13d
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // r12
  unsigned __int32 v24; // ecx
  unsigned int v25; // r14d
  unsigned int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // r8
  char *v29; // rax
  char *v30; // rcx
  int v31; // ecx
  int v32; // eax
  int v33; // ecx
  int v34; // eax
  unsigned __int32 v35; // edi
  int v36; // ebx
  unsigned __int16 v37; // ax
  int v38; // ecx
  int v39; // eax
  __int64 v40; // rax
  unsigned int MtuFromNextHop; // r8d
  int v42; // eax
  unsigned int v43; // r9d
  unsigned int v44; // r8d
  __int64 *v45; // rax
  __int64 *v46; // r12
  int v47; // r15d
  char *v48; // rax
  unsigned int v49; // edi
  char *v50; // rax
  int v51; // eax
  __int64 v52; // rsi
  char DoesIPsecInterfereWithL4Xsum; // al
  unsigned int v54; // ecx
  unsigned int v55; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int16 v56; // [rsp+38h] [rbp-70h]
  int v57; // [rsp+3Ch] [rbp-6Ch]
  __int64 v58; // [rsp+40h] [rbp-68h]
  __int64 v59; // [rsp+48h] [rbp-60h]
  char v60[24]; // [rsp+50h] [rbp-58h] BYREF
  char v62; // [rsp+B8h] [rbp+10h]
  char v63; // [rsp+C0h] [rbp+18h]
  char v64; // [rsp+C8h] [rbp+20h]

  v2 = 0;
  v3 = *(_QWORD *)(a2 + 8);
  v4 = 0;
  v5 = 0;
  v62 = 0;
  v6 = 0;
  v63 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  result = 0xFFFFLL;
  v64 = 0;
  v10 = a1;
  v59 = v3;
  if ( *(_WORD *)(a2 + 92) == 0xFFFF )
    return result;
  if ( (*(_DWORD *)(v3 + 136) & 0x400000) != 0 )
  {
    v4 = 1;
    v63 = 1;
    DoesIPsecInterfereWithL4Xsum = IPsecDoesIPsecInterfereWithL4Xsum(v3, v7 + 16, *(unsigned __int16 *)(a2 + 104));
    v10 = a1;
    v5 = DoesIPsecInterfereWithL4Xsum;
    v64 = DoesIPsecInterfereWithL4Xsum;
  }
  if ( **(_DWORD **)(a2 + 208) == 1634496585 )
  {
    v52 = 2LL * (*(_WORD *)(v10 + 28) & 1);
    if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation
                                        + 8 * (*(_WORD *)(v10 + 28) & 1)
                                        + 5))
      || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v52 + 6))
      || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v52 + 4)) )
    {
      v6 = 1;
    }
    v10 = a1;
  }
  if ( (!v4 || !v5) && !v6 )
  {
    v58 = *(_QWORD *)(v3 + 144);
    v11 = *(_WORD *)(a2 + 104);
    if ( v11 == 6 )
    {
      v12 = *(_BYTE *)(v7 + 120);
      if ( (v12 & 8) != 0
        && (*(_BYTE *)(a2 + 89) & (unsigned __int8)~(v12 >> 4) & 1) == 0
        && (*(_BYTE *)(a2 + 88) & 4) != 0 )
      {
        v2 = 1;
        v31 = v58 | 4;
        v62 = 1;
LABEL_32:
        v32 = v31;
        v33 = v31 | 2;
        v34 = v32 | 1;
        if ( (int *)v10 == &Ipv4Global )
          v33 = v34;
        LODWORD(v58) = v33;
      }
    }
    else if ( v11 == 17 && (*(_BYTE *)(v7 + 120) & 4) != 0 )
    {
      v40 = *(_QWORD *)(a2 + 200);
      if ( v40 )
      {
        if ( *(_DWORD *)(a2 + 248) == 3 )
        {
          MtuFromNextHop = *(_DWORD *)(v7 + 376);
          if ( MtuFromNextHop >= *(_DWORD *)(v40 + 148) )
            MtuFromNextHop = *(_DWORD *)(v40 + 148);
        }
        else
        {
          MtuFromNextHop = *(_DWORD *)(v40 + 148);
        }
      }
      else
      {
        MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a2 + 208));
      }
      if ( (*(_BYTE *)(a2 + 176) & 2) != 0 )
      {
        v44 = MtuFromNextHop - *(_DWORD *)(a2 + 44);
      }
      else
      {
        v42 = *(unsigned __int16 *)(a2 + 50);
        if ( (int *)v10 == &Ipv4Global )
          v43 = (v42 + *(unsigned __int16 *)(v10 + 40) + *(unsigned __int16 *)(a2 + 48) + 3) & 0xFFFFFFFC;
        else
          v43 = *(unsigned __int16 *)(a2 + 48) + v42 + *(unsigned __int16 *)(v10 + 40);
        v44 = MtuFromNextHop - v43;
      }
      v45 = *(__int64 **)(v3 + 8);
      v2 = 1;
      v62 = 1;
      if ( v45 )
      {
        while ( *((_DWORD *)v45 + 6) <= v44 )
        {
          v45 = (__int64 *)*v45;
          if ( !v45 )
            goto LABEL_50;
        }
        v2 = 0;
        v62 = 0;
        goto LABEL_10;
      }
LABEL_50:
      v31 = v58 | 8;
      goto LABEL_32;
    }
LABEL_10:
    *(_QWORD *)(v3 + 144) = v58;
  }
  result = *(_QWORD *)(a2 + 8);
  v13 = *(_WORD *)(a2 + 92);
  v14 = *(_DWORD *)(a2 + 96);
  v56 = v13;
  v15 = *(__int64 **)(result + 8);
  LODWORD(v58) = v14;
  if ( v15 )
  {
    v16 = v13;
    v57 = v13;
    do
    {
      v17 = v2 == 0;
      v18 = *(_DWORD *)(a2 + 32);
      v19 = v15;
      v20 = *((_DWORD *)v15 + 6);
      if ( !v17 )
        v19 = 0LL;
      v21 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
      v22 = *(_QWORD *)(a2 + 216);
      v55 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
      v23 = **(_QWORD **)(v22 + 16);
      if ( v14 )
      {
        v24 = _byteswap_ulong(v20);
        v25 = v14 + HIWORD(v24) + (unsigned __int16)v24;
      }
      else if ( !v23 || v18 == 1 )
      {
        v25 = 0;
      }
      else
      {
        v35 = _byteswap_ulong(v20);
        v36 = (unsigned __int16)tcpxsum(0LL, a2 + 224, v21);
        v37 = tcpxsum(0LL, v23, v55);
        v16 = v57;
        v38 = HIWORD(v35) + v37;
        v39 = v36 + (unsigned __int16)v35;
        v13 = v56;
        v25 = v38 + v39 + (v18 << 8);
      }
      if ( v19 )
      {
        v46 = (__int64 *)v19[1];
        v47 = *((_DWORD *)v19 + 4);
        v55 = 0;
        if ( v20 )
        {
          while ( 1 )
          {
            v48 = (*((_BYTE *)v46 + 10) & 5) != 0
                ? (char *)v46[3]
                : (char *)MmMapLockedPagesSpecifyCache((PMDL)v46, 0, MmCached, 0LL, 0, 0x40000000u);
            if ( !v48 )
              break;
            v49 = *((_DWORD *)v46 + 10) - v47;
            v50 = &v48[v47];
            if ( v49 > v20 )
              v49 = v20;
            LOWORD(v51) = tcpxsum(0LL, v50, v49);
            if ( (v55 & 1) != 0 )
            {
              v54 = (unsigned __int16)v51;
              v51 = (unsigned __int8)v51 << 8;
              v25 += v54 >> 8;
            }
            else
            {
              v51 = (unsigned __int16)v51;
            }
            v46 = (__int64 *)*v46;
            v25 += v51;
            v55 += v49;
            v20 -= v49;
            v47 = 0;
            if ( !v20 )
              goto LABEL_60;
          }
          LOWORD(v26) = 0;
        }
        else
        {
LABEL_60:
          v26 = ((unsigned int)((unsigned __int16)v25 + HIWORD(v25)) >> 16) + (unsigned __int16)v25 + HIWORD(v25);
          if ( v26 != 0xFFFF )
            LOWORD(v26) = ~(_WORD)v26;
        }
        v16 = v13;
      }
      else
      {
        LOWORD(v26) = v25 + HIWORD(v25) + ((unsigned int)((unsigned __int16)v25 + HIWORD(v25)) >> 16);
      }
      v27 = v15[1];
      LODWORD(v28) = *((_DWORD *)v15 + 4);
      LOWORD(v55) = v26;
      if ( *(_DWORD *)(v27 + 40) - (int)v28 < (unsigned int)(v16 + 2)
        || ((*(_BYTE *)(v27 + 10) & 5) == 0
          ? (char *)(v29 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v27, 0, MmCached, 0LL, 0, 0x40000000u),
                     LOWORD(v26) = v55,
                     v16 = v13)
          : (v29 = *(char **)(v27 + 24)),
            (v28 = *((unsigned int *)v15 + 4), v30 = &v29[v28], (((_BYTE)v29 + (_BYTE)v28) & 1) != 0) || !v30) )
      {
        result = RtlCopyBufferToMdl(&v55, v15[1], (unsigned int)(v16 + v28), 2LL, v60);
        v16 = v13;
      }
      else
      {
        result = v13;
        *(_WORD *)&v30[v13] = v26;
      }
      v15 = (__int64 *)*v15;
      v10 = a1;
      v2 = v62;
      v14 = v58;
    }
    while ( v15 );
    v3 = v59;
    v4 = v63;
    v5 = v64;
  }
  if ( v62 && v4 && !v5 )
    return IPsecOffloadFixupOutboundPadLengthForL4Xsum(v3);
  return result;
}
