/*
 * XREFs of IppPreparePacketChecksum @ 0x1C003C510
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C003A850 (IppPacketizeDatagrams.c)
 * Callees:
 *     tcpxsum @ 0x1C00BCE30 (tcpxsum.c)
 *     IppGetMtuFromNextHop @ 0x1C0151518 (IppGetMtuFromNextHop.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C016C4A4 (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C01F8B8C (IPsecDoesIPsecInterfereWithL4Xsum.c)
 */

__int64 __fastcall IppPreparePacketChecksum(__int64 a1, __int64 a2)
{
  char v2; // r12
  __int64 v3; // rbp
  char DoesIPsecInterfereWithL4Xsum; // r8
  char v5; // r15
  char v6; // bl
  __int64 v7; // rdi
  __int64 result; // rax
  unsigned __int64 v11; // rdx
  __int16 v12; // ax
  unsigned __int8 v13; // al
  unsigned __int16 v14; // di
  __int64 *v15; // r14
  int v16; // ebp
  unsigned int v17; // ebx
  __int64 *v18; // rdx
  int v19; // r12d
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned __int32 v23; // ecx
  unsigned int v24; // r12d
  __int64 v25; // rcx
  __int64 v26; // r8
  char *v27; // rax
  char *v28; // rcx
  int v29; // ecx
  int v30; // eax
  int v31; // ecx
  int v32; // eax
  __int64 v33; // rax
  int MtuFromNextHop; // r8d
  unsigned int v35; // eax
  unsigned int v36; // r8d
  __int64 *v37; // rax
  unsigned __int32 v38; // edi
  int v39; // ebx
  unsigned __int16 v40; // ax
  int v41; // ecx
  int v42; // eax
  int v43; // eax
  struct _MDL *Next; // r10
  int v45; // r8d
  char *MappedSystemVa; // rdx
  unsigned int v47; // eax
  char *v48; // rdx
  int v49; // eax
  __int64 v50; // r14
  char *v51; // rax
  unsigned int v52; // ecx
  unsigned __int16 v53; // [rsp+30h] [rbp-68h]
  unsigned int v54; // [rsp+34h] [rbp-64h]
  char v55; // [rsp+34h] [rbp-64h]
  unsigned int v56; // [rsp+38h] [rbp-60h]
  __int64 v57; // [rsp+40h] [rbp-58h]
  struct _MDL *v58; // [rsp+40h] [rbp-58h]
  __int64 *v59; // [rsp+48h] [rbp-50h]
  __int64 v60; // [rsp+50h] [rbp-48h]
  char v61[64]; // [rsp+58h] [rbp-40h] BYREF
  char v62; // [rsp+A8h] [rbp+10h]
  char v63; // [rsp+B0h] [rbp+18h]
  __int64 v64; // [rsp+B8h] [rbp+20h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a2 + 8);
  DoesIPsecInterfereWithL4Xsum = 0;
  v5 = 0;
  v63 = 0;
  v6 = 0;
  v62 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  result = 0xFFFFLL;
  v60 = v3;
  if ( *(_WORD *)(a2 + 92) == 0xFFFF )
    return result;
  if ( (*(_DWORD *)(v3 + 136) & 0x400000) != 0 )
  {
    v2 = 1;
    v63 = 1;
    DoesIPsecInterfereWithL4Xsum = IPsecDoesIPsecInterfereWithL4Xsum(v3, v7 + 16, *(unsigned __int16 *)(a2 + 100));
    v62 = DoesIPsecInterfereWithL4Xsum;
  }
  v11 = *(unsigned __int16 *)(a1 + 28);
  LOWORD(v11) = *(_WORD *)(a1 + 28) & 1;
  if ( **(_DWORD **)(a2 + 208) == 1634496585 )
  {
    v50 = 2LL * (unsigned __int16)v11;
    if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (unsigned __int16)v11 + 5))
      || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v50 + 6))
      || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 4 * v50 + 4)) )
    {
      v6 = 1;
    }
    DoesIPsecInterfereWithL4Xsum = v62;
  }
  if ( (!v2 || !DoesIPsecInterfereWithL4Xsum) && !v6 )
  {
    v64 = *(_QWORD *)(v3 + 144);
    v12 = *(_WORD *)(a2 + 100);
    if ( v12 == 6 )
    {
      v13 = *(_BYTE *)(v7 + 120);
      if ( (v13 & 8) != 0
        && (*(_BYTE *)(a2 + 89) & (unsigned __int8)~(v13 >> 4) & 1) == 0
        && (*(_BYTE *)(a2 + 88) & 4) != 0 )
      {
        v11 = (unsigned __int64)&Ipv4Global;
        v29 = v64 | 4;
        v5 = 1;
LABEL_32:
        v30 = v29;
        v31 = v29 | 2;
        v32 = v30 | 1;
        if ( (int *)a1 == &Ipv4Global )
          v31 = v32;
        LODWORD(v64) = v31;
      }
    }
    else if ( v12 == 17 && (*(_BYTE *)(v7 + 120) & 4) != 0 )
    {
      v33 = *(_QWORD *)(a2 + 200);
      if ( v33 )
        MtuFromNextHop = *(_DWORD *)(v33 + 156);
      else
        MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a2 + 208));
      v11 = (unsigned __int64)&Ipv4Global;
      if ( (*(_BYTE *)(a2 + 176) & 2) != 0 )
      {
        v36 = MtuFromNextHop - *(_DWORD *)(a2 + 44);
      }
      else
      {
        v35 = *(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(a1 + 42) + *(unsigned __int16 *)(a2 + 48);
        if ( (int *)a1 == &Ipv4Global )
          v35 = (v35 + 3) & 0xFFFFFFFC;
        v36 = MtuFromNextHop - v35;
      }
      v37 = *(__int64 **)(v3 + 8);
      v5 = 1;
      if ( v37 )
      {
        while ( *((_DWORD *)v37 + 6) <= v36 )
        {
          v37 = (__int64 *)*v37;
          if ( !v37 )
            goto LABEL_66;
        }
        v5 = 0;
        goto LABEL_10;
      }
LABEL_66:
      v29 = v64 | 8;
      goto LABEL_32;
    }
LABEL_10:
    *(_QWORD *)(v3 + 144) = v64;
  }
  v14 = *(_WORD *)(a2 + 92);
  LODWORD(v64) = *(_DWORD *)(a2 + 96);
  result = *(_QWORD *)(a2 + 8);
  v53 = v14;
  v15 = *(__int64 **)(result + 8);
  if ( v15 )
  {
    v16 = v64;
    v56 = v14 + 2;
    do
    {
      v17 = *((_DWORD *)v15 + 6);
      v18 = v15;
      v19 = *(_DWORD *)(a2 + 32);
      if ( v5 )
        v18 = 0LL;
      v59 = v18;
      v20 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
      v21 = *(_QWORD *)(a2 + 216);
      LODWORD(v64) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
      v54 = v17;
      v22 = **(_QWORD **)(v21 + 16);
      v57 = v22;
      if ( v16 )
      {
        v23 = _byteswap_ulong(v17);
        v24 = v16 + HIWORD(v23) + (unsigned __int16)v23;
      }
      else if ( !v22 || v19 == 1 )
      {
        v24 = 0;
      }
      else
      {
        v38 = _byteswap_ulong(v17);
        v39 = (unsigned __int16)tcpxsum(0LL, a2 + 224, v20);
        v40 = tcpxsum(0LL, v57, (unsigned int)v64);
        v18 = v59;
        v41 = HIWORD(v38) + v40;
        v42 = (unsigned __int16)v38;
        v14 = v53;
        v43 = v39 + v42;
        v17 = v54;
        v24 = v41 + v43 + (v19 << 8);
      }
      if ( v18 )
      {
        Next = (struct _MDL *)v18[1];
        v45 = *((_DWORD *)v18 + 4);
        v58 = Next;
        LODWORD(v64) = v45;
        v55 = 0;
        if ( v17 )
        {
          while ( 1 )
          {
            if ( (Next->MdlFlags & 5) != 0 )
            {
              MappedSystemVa = (char *)Next->MappedSystemVa;
            }
            else
            {
              v51 = (char *)MmMapLockedPagesSpecifyCache(Next, 0, MmCached, 0LL, 0, 0x40000000u);
              Next = v58;
              v45 = v64;
              MappedSystemVa = v51;
            }
            if ( !MappedSystemVa )
              break;
            v47 = Next->ByteCount - v45;
            v48 = &MappedSystemVa[v45];
            LODWORD(v64) = v47;
            if ( v47 > v17 )
            {
              v47 = v17;
              LODWORD(v64) = v17;
            }
            LOWORD(v49) = tcpxsum(0LL, v48, v47);
            if ( (v55 & 1) != 0 )
            {
              v52 = (unsigned __int16)v49;
              v49 = (unsigned __int8)v49 << 8;
              v24 += v52 >> 8;
            }
            else
            {
              v49 = (unsigned __int16)v49;
            }
            v24 += v49;
            v17 -= v64;
            v45 = 0;
            v55 += v64;
            LODWORD(v64) = 0;
            Next = v58->Next;
            v58 = v58->Next;
            if ( !v17 )
              goto LABEL_58;
          }
          v11 = 0LL;
        }
        else
        {
LABEL_58:
          v11 = ((unsigned int)((unsigned __int16)v24 + HIWORD(v24)) >> 16) + (unsigned __int16)v24 + HIWORD(v24);
          if ( (_DWORD)v11 != 0xFFFF )
            v11 = (unsigned __int16)~(((unsigned int)((unsigned __int16)v24 + HIWORD(v24)) >> 16) + v24 + HIWORD(v24));
        }
      }
      else
      {
        v11 = (unsigned int)((unsigned __int16)v24 + HIWORD(v24)) >> 16;
        LOWORD(v11) = v24 + HIWORD(v24) + ((unsigned int)((unsigned __int16)v24 + HIWORD(v24)) >> 16);
      }
      v25 = v15[1];
      LODWORD(v26) = *((_DWORD *)v15 + 4);
      LOWORD(v64) = v11;
      if ( *(_DWORD *)(v25 + 40) - (int)v26 < v56
        || ((*(_BYTE *)(v25 + 10) & 5) == 0
          ? (char *)(v27 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v25, 0, MmCached, 0LL, 0, 0x40000000u),
                     v11 = (unsigned __int16)v64)
          : (v27 = *(char **)(v25 + 24)),
            (v26 = *((unsigned int *)v15 + 4), v28 = &v27[v26], (((_BYTE)v27 + (_BYTE)v26) & 1) != 0) || !v28) )
      {
        result = RtlCopyBufferToMdl(&v64, v15[1], v14 + (unsigned int)v26, 2LL, v61);
      }
      else
      {
        result = v14;
        *(_WORD *)&v28[v14] = v11;
      }
      v15 = (__int64 *)*v15;
    }
    while ( v15 );
    v3 = v60;
    v2 = v63;
  }
  if ( v5 && v2 && !v62 )
    return IPsecOffloadFixupOutboundPadLengthForL4Xsum(v3, v11);
  return result;
}
