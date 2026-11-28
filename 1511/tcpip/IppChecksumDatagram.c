/*
 * XREFs of IppChecksumDatagram @ 0x1C007A780
 * Callers:
 *     IppProcessDeliverList @ 0x1C003DAC0 (IppProcessDeliverList.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C0061760 (Icmpv4ReceiveDatagrams.c)
 *     IgmpReceiveDatagrams @ 0x1C0068FD0 (IgmpReceiveDatagrams.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C007AAE0 (IgmppCreateMulticastDiscoveryReport.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C00A4F28 (IppComputeChecksumForLoopbackPacket.c)
 *     IppChecksumNetBufferList @ 0x1C0150C44 (IppChecksumNetBufferList.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C01523D4 (IppRebuildUpperLayerProtocolChecksum.c)
 * Callees:
 *     tcpxsum @ 0x1C00BCE30 (tcpxsum.c)
 */

__int16 __fastcall IppChecksumDatagram(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7)
{
  int v8; // ecx
  unsigned int v10; // esi
  unsigned int v11; // ebx
  __int64 *v12; // rdi
  char v13; // r14
  int v14; // r15d
  char *v15; // rax
  unsigned int v16; // ebp
  int v17; // eax
  unsigned int v18; // eax
  unsigned __int32 v19; // edi
  int v20; // ebx
  unsigned __int32 v21; // eax
  int v22; // ebx
  unsigned __int32 v23; // r8d
  unsigned int v24; // ecx

  v8 = a7;
  v10 = a2;
  if ( a7 )
  {
    v23 = _byteswap_ulong(a2);
    v22 = (unsigned __int16)v23;
    v21 = HIWORD(v23);
  }
  else
  {
    if ( !a3 || a6 == 1 )
    {
      v11 = 0;
      goto LABEL_4;
    }
    v19 = _byteswap_ulong(a2);
    v20 = (unsigned __int16)tcpxsum(0LL, a3, a5);
    v8 = (a6 << 8) + (unsigned __int16)tcpxsum(0LL, a4, a5);
    v21 = v20 + HIWORD(v19);
    v22 = (unsigned __int16)v19;
  }
  v11 = v8 + v21 + v22;
LABEL_4:
  if ( a1 )
  {
    v12 = *(__int64 **)(a1 + 8);
    v13 = 0;
    v14 = *(_DWORD *)(a1 + 16);
    if ( v10 )
    {
      while ( 1 )
      {
        v15 = (*((_BYTE *)v12 + 10) & 5) != 0
            ? (char *)v12[3]
            : (char *)MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000000u);
        if ( !v15 )
          break;
        v16 = *((_DWORD *)v12 + 10) - v14;
        if ( v16 > v10 )
          v16 = v10;
        LOWORD(v17) = tcpxsum(0LL, &v15[v14], v16);
        if ( (v13 & 1) != 0 )
        {
          v24 = (unsigned __int16)v17;
          v17 = (unsigned __int8)v17 << 8;
          v11 += v24 >> 8;
        }
        else
        {
          v17 = (unsigned __int16)v17;
        }
        v12 = (__int64 *)*v12;
        v11 += v17;
        v13 += v16;
        v14 = 0;
        v10 -= v16;
        if ( !v10 )
          goto LABEL_14;
      }
      LOWORD(v18) = 0;
    }
    else
    {
LABEL_14:
      v18 = ((unsigned int)((unsigned __int16)v11 + HIWORD(v11)) >> 16) + (unsigned __int16)v11 + HIWORD(v11);
      if ( v18 != 0xFFFF )
        LOWORD(v18) = ~(_WORD)v18;
    }
  }
  else
  {
    LOWORD(v18) = v11 + HIWORD(v11) + ((unsigned int)((unsigned __int16)v11 + HIWORD(v11)) >> 16);
  }
  return v18;
}
