/*
 * XREFs of IppPreparePacketChecksum @ 0x1C001ECD0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C001D400 (IppPacketizeDatagrams.c)
 * Callees:
 *     tcpxsum @ 0x1C00C10E0 (tcpxsum.c)
 *     IppGetMtuFromNextHop @ 0x1C015EF60 (IppGetMtuFromNextHop.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C017F15C (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C021DF30 (IPsecDoesIPsecInterfereWithL4Xsum.c)
 */

__int64 __fastcall IppPreparePacketChecksum(__int64 a1, __int64 a2)
{
  char v2; // r12
  __int64 v3; // r15
  char DoesIPsecInterfereWithL4Xsum; // r8
  char v5; // r13
  char v6; // di
  __int64 v7; // rbp
  __int64 result; // rax
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int16 v12; // ax
  unsigned __int8 v13; // al
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rax
  unsigned int MtuFromNextHop; // edx
  int v20; // eax
  unsigned int v21; // r8d
  __int64 *v22; // rax
  unsigned __int16 v23; // di
  __int64 *v24; // r14
  int v25; // r15d
  __int64 v26; // rax
  unsigned int v27; // edx
  __int64 *v28; // rbp
  int v29; // r12d
  unsigned __int32 v30; // ecx
  unsigned int v31; // r12d
  __int16 v32; // r8
  __int64 v33; // rcx
  char *v34; // rax
  char *v35; // rcx
  unsigned __int32 v36; // esi
  int v37; // edi
  unsigned __int16 v38; // ax
  int v39; // ecx
  int v40; // eax
  int v41; // eax
  struct _MDL *Next; // r10
  int v43; // r8d
  char *MappedSystemVa; // rax
  unsigned int v45; // ebp
  char *v46; // rax
  int v47; // eax
  bool v48; // zf
  unsigned int v49; // ecx
  __int64 v50; // r14
  unsigned int v51; // ecx
  unsigned __int16 v52; // [rsp+30h] [rbp-78h]
  char v53; // [rsp+34h] [rbp-74h]
  unsigned int v54; // [rsp+38h] [rbp-70h]
  int v55; // [rsp+38h] [rbp-70h]
  unsigned int v56; // [rsp+3Ch] [rbp-6Ch]
  __int64 v57; // [rsp+40h] [rbp-68h]
  struct _MDL *v58; // [rsp+40h] [rbp-68h]
  __int64 v59; // [rsp+48h] [rbp-60h]
  char v60[24]; // [rsp+50h] [rbp-58h] BYREF
  char v62; // [rsp+B8h] [rbp+10h]
  char v63; // [rsp+C0h] [rbp+18h]
  __int64 v64; // [rsp+C8h] [rbp+20h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a2 + 8);
  DoesIPsecInterfereWithL4Xsum = 0;
  v5 = 0;
  v63 = 0;
  v6 = 0;
  v62 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  result = 0xFFFFLL;
  v59 = v3;
  v10 = a1;
  if ( *(_WORD *)(a2 + 92) == 0xFFFF )
    return result;
  if ( (*(_DWORD *)(v3 + 136) & 0x400000) != 0 )
  {
    v2 = 1;
    v63 = 1;
    DoesIPsecInterfereWithL4Xsum = IPsecDoesIPsecInterfereWithL4Xsum(v3, v7 + 16, *(unsigned __int16 *)(a2 + 104));
    v62 = DoesIPsecInterfereWithL4Xsum;
  }
  v11 = *(unsigned __int16 *)(v10 + 28);
  LOWORD(v11) = *(_WORD *)(v10 + 28) & 1;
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
    v12 = *(_WORD *)(a2 + 104);
    if ( v12 == 6 )
    {
      v13 = *(_BYTE *)(v7 + 120);
      if ( (v13 & 8) != 0
        && (*(_BYTE *)(a2 + 89) & (unsigned __int8)~(v13 >> 4) & 1) == 0
        && (*(_BYTE *)(a2 + 88) & 4) != 0 )
      {
        v14 = v64 | 4;
        v5 = 1;
LABEL_12:
        v15 = v14;
        v16 = v14 | 2;
        v17 = v15 | 1;
        if ( (int *)v10 == &Ipv4Global )
          v16 = v17;
        LODWORD(v64) = v16;
      }
    }
    else if ( v12 == 17 && (*(_BYTE *)(v7 + 120) & 4) != 0 )
    {
      v18 = *(_QWORD *)(a2 + 200);
      if ( v18 )
      {
        if ( *(_DWORD *)(a2 + 248) == 3 )
        {
          MtuFromNextHop = *(_DWORD *)(v7 + 376);
          if ( MtuFromNextHop >= *(_DWORD *)(v18 + 148) )
            MtuFromNextHop = *(_DWORD *)(v18 + 148);
        }
        else
        {
          MtuFromNextHop = *(_DWORD *)(v18 + 148);
        }
      }
      else
      {
        MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a2 + 208), v11);
      }
      if ( (*(_BYTE *)(a2 + 176) & 2) != 0 )
      {
        v11 = MtuFromNextHop - *(_DWORD *)(a2 + 44);
      }
      else
      {
        v20 = *(unsigned __int16 *)(a2 + 50);
        if ( (int *)v10 == &Ipv4Global )
          v21 = (v20 + *(unsigned __int16 *)(v10 + 40) + *(unsigned __int16 *)(a2 + 48) + 3) & 0xFFFFFFFC;
        else
          v21 = *(unsigned __int16 *)(a2 + 48) + v20 + *(unsigned __int16 *)(v10 + 40);
        v11 = MtuFromNextHop - v21;
      }
      v22 = *(__int64 **)(v3 + 8);
      v5 = 1;
      if ( v22 )
      {
        while ( *((_DWORD *)v22 + 6) <= (unsigned int)v11 )
        {
          v22 = (__int64 *)*v22;
          if ( !v22 )
            goto LABEL_64;
        }
        v5 = 0;
        goto LABEL_27;
      }
LABEL_64:
      v14 = v64 | 8;
      goto LABEL_12;
    }
LABEL_27:
    *(_QWORD *)(v3 + 144) = v64;
  }
  v23 = *(_WORD *)(a2 + 92);
  LODWORD(v64) = *(_DWORD *)(a2 + 96);
  result = *(_QWORD *)(a2 + 8);
  v52 = v23;
  v24 = *(__int64 **)(result + 8);
  if ( v24 )
  {
    v25 = v64;
    v56 = v23 + 2;
    do
    {
      v26 = *(_QWORD *)(v10 + 16);
      v27 = *((_DWORD *)v24 + 6);
      v28 = v24;
      v29 = *(_DWORD *)(a2 + 32);
      if ( v5 )
        v28 = 0LL;
      LODWORD(v64) = *((_DWORD *)v24 + 6);
      v54 = *(unsigned __int16 *)(v26 + 6);
      v57 = **(_QWORD **)(*(_QWORD *)(a2 + 216) + 16LL);
      if ( v25 )
      {
        v30 = _byteswap_ulong(v27);
        v31 = v25 + HIWORD(v30) + (unsigned __int16)v30;
      }
      else if ( !**(_QWORD **)(*(_QWORD *)(a2 + 216) + 16LL) || v29 == 1 )
      {
        v31 = 0;
      }
      else
      {
        v36 = _byteswap_ulong(v27);
        v37 = (unsigned __int16)tcpxsum(0LL, a2 + 224, *(unsigned __int16 *)(v26 + 6));
        v38 = tcpxsum(0LL, v57, v54);
        v27 = v64;
        v39 = HIWORD(v36) + v38;
        v40 = (unsigned __int16)v36;
        v10 = a1;
        v41 = v37 + v40;
        v23 = v52;
        v31 = v39 + v41 + (v29 << 8);
      }
      if ( v28 )
      {
        Next = (struct _MDL *)v28[1];
        v43 = *((_DWORD *)v28 + 4);
        v58 = Next;
        v55 = v43;
        v53 = 0;
        if ( v27 )
        {
          while ( 1 )
          {
            if ( (Next->MdlFlags & 5) != 0 )
            {
              MappedSystemVa = (char *)Next->MappedSystemVa;
            }
            else
            {
              MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(Next, 0, MmCached, 0LL, 0, 0x40000000u);
              v27 = v64;
              Next = v58;
              v43 = v55;
            }
            if ( !MappedSystemVa )
              break;
            v45 = Next->ByteCount - v43;
            v46 = &MappedSystemVa[v43];
            if ( v45 > v27 )
              v45 = v27;
            LOWORD(v47) = tcpxsum(0LL, v46, v45);
            if ( (v53 & 1) != 0 )
            {
              v51 = (unsigned __int16)v47;
              v47 = (unsigned __int8)v47 << 8;
              v31 += v51 >> 8;
            }
            else
            {
              v47 = (unsigned __int16)v47;
            }
            v31 += v47;
            v53 += v45;
            v48 = (_DWORD)v64 == v45;
            v27 = v64 - v45;
            LODWORD(v64) = v64 - v45;
            Next = v58->Next;
            v43 = 0;
            v58 = v58->Next;
            v55 = 0;
            if ( v48 )
              goto LABEL_59;
          }
          v32 = 0;
        }
        else
        {
LABEL_59:
          v49 = ((unsigned int)((unsigned __int16)v31 + HIWORD(v31)) >> 16) + (unsigned __int16)v31 + HIWORD(v31);
          if ( v49 != 0xFFFF )
            LOWORD(v49) = ~(_WORD)v49;
          v32 = v49;
        }
      }
      else
      {
        v32 = v31 + HIWORD(v31) + ((unsigned int)((unsigned __int16)v31 + HIWORD(v31)) >> 16);
      }
      v33 = v24[1];
      LODWORD(v11) = *((_DWORD *)v24 + 4);
      LOWORD(v64) = v32;
      if ( *(_DWORD *)(v33 + 40) - (int)v11 < v56
        || ((*(_BYTE *)(v33 + 10) & 5) == 0
          ? (char *)(v34 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v33, 0, MmCached, 0LL, 0, 0x40000000u), v32 = v64)
          : (v34 = *(char **)(v33 + 24)),
            (v11 = *((unsigned int *)v24 + 4), v35 = &v34[v11], (((_BYTE)v34 + (_BYTE)v11) & 1) != 0) || !v35) )
      {
        result = RtlCopyBufferToMdl(&v64, v24[1], (unsigned int)v11 + v23, 2LL, v60);
      }
      else
      {
        result = v23;
        *(_WORD *)&v35[v23] = v32;
      }
      v24 = (__int64 *)*v24;
    }
    while ( v24 );
    v3 = v59;
    v2 = v63;
  }
  if ( v5 && v2 && !v62 )
    return IPsecOffloadFixupOutboundPadLengthForL4Xsum(v3, v11);
  return result;
}
