/*
 * XREFs of IgmppCreateMulticastDiscoveryReport @ 0x1C004B320
 * Callers:
 *     <none>
 * Callees:
 *     IppChecksumDatagram @ 0x1C00A85F4 (IppChecksumDatagram.c)
 *     NetioRestoreNetBuffer @ 0x1C00ABE00 (NetioRestoreNetBuffer.c)
 *     tcpxsum @ 0x1C00C10E0 (tcpxsum.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 */

__int64 __fastcall IgmppCreateMulticastDiscoveryReport(__int64 a1, ULONG a2, const IN_ADDR *a3, __int64 a4)
{
  int v4; // r12d
  unsigned int v5; // ebp
  ULONG S_addr; // eax
  const IN_ADDR *v8; // rsi
  const IN_ADDR *v11; // r15
  __int64 NetBuffer; // rax
  struct _NET_BUFFER *v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  IN_ADDR *v19; // rdi
  unsigned int v20; // ecx
  char v21; // r13
  ULONG DataLength; // r12d
  ULONG CurrentMdlOffset; // edx
  PMDL v24; // rsi
  char *v25; // rax
  ULONG v26; // ebx
  char *v27; // rdx
  int v28; // eax
  __int64 result; // rax
  unsigned int v30; // r12d
  char *v31; // rcx
  unsigned int v32; // r12d
  ULONG v33; // eax
  unsigned int v34; // ecx
  ULONG v36; // [rsp+90h] [rbp+18h]

  v4 = *(_DWORD *)(a1 + 752);
  v5 = 0;
  S_addr = a3[2].S_un.S_addr;
  v8 = a3;
  if ( S_addr == 7 )
  {
    v11 = a3 + 4;
  }
  else
  {
    v11 = &in4addr_allroutersonlink;
    if ( S_addr != 8 )
      v11 = &in4addr_alligmpv3routersonlink;
  }
  NetBuffer = NetioAllocateNetBuffer(0LL, 0LL, 0LL, 0LL);
  v13 = (struct _NET_BUFFER *)NetBuffer;
  if ( !NetBuffer )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_408aa6c8cb823b80efbdbf295b495afe_Traceguids);
    }
    return 3221225626LL;
  }
  v14 = *(_DWORD *)(NetBuffer + 16);
  if ( v14 >= a2 )
  {
    v13->DataOffset -= a2;
    v13->DataLength += a2;
    v13->CurrentMdlOffset = v14 - a2;
    goto LABEL_6;
  }
  if ( NdisRetreatNetBufferDataStart(v13, a2, *(unsigned __int16 *)(a1 + 122) + 20, NetioAllocateMdl) >= 0 )
  {
LABEL_6:
    v15 = *(_QWORD *)a4;
    if ( *(_QWORD *)a4 )
      goto LABEL_9;
    v16 = NetioAllocateAndReferenceNetBufferList(NetioCompleteNetBufferListChain, 0LL, 0LL);
    v15 = v16;
    if ( v16 )
    {
      *(_QWORD *)a4 = v16;
LABEL_9:
      v13->Link.Alignment = *(_QWORD *)(v15 + 8);
      *(_QWORD *)(v15 + 8) = v13;
      CurrentMdl = v13->CurrentMdl;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v19 = (IN_ADDR *)&MappedSystemVa[v13->CurrentMdlOffset];
      *(_QWORD *)&v19->S_un.S_un_b.s_b1 = 0LL;
      if ( v4 == 3 )
      {
        v19->S_un.S_un_b.s_b1 = 34;
        v30 = 8;
        do
        {
          v31 = (char *)(&v19->S_un.S_un_b.s_b1 + v30);
          v32 = v30 + 8;
          LOWORD(v5) = v5 + 1;
          *(_QWORD *)v31 = 0LL;
          *v31 = v8[2].S_un.S_un_b.s_b1;
          *((_WORD *)v31 + 1) = __ROR2__(v8[3].S_un.S_un_w.s_w1, 8);
          *((IN_ADDR *)v31 + 1) = v8[4];
          memmove(&v19->S_un.S_un_b.s_b1 + v32, &v8[5], 4LL * v8[3].S_un.S_addr);
          v33 = v8[3].S_un.S_addr;
          v8 = *(const IN_ADDR **)&v8->S_un.S_un_b.s_b1;
          v30 = v32 + 4 * v33;
        }
        while ( v8 );
        v19[1].S_un.S_un_w.s_w2 = __ROR2__(v5, 8);
        v19->S_un.S_un_w.s_w2 = IppChecksumDatagram((_DWORD)v13, v13->DataLength, 0, 0, 0, 0, 0);
LABEL_28:
        *(_WORD *)(a4 + 56) = 2;
        *(_DWORD *)(a4 + 176) = **(_DWORD **)a1;
        *(_DWORD *)(a4 + 120) = *(_DWORD *)(a1 + 8);
        *(_DWORD *)(a4 + 152) = 0;
        *(_QWORD *)(a4 + 24) = &IgmpSessionState;
        result = 0LL;
        *(_QWORD *)(a4 + 160) = v11;
        *(_WORD *)(a4 + 48) = -1;
        return result;
      }
      if ( v4 == 2 )
      {
        if ( v8[2].S_un.S_addr != 7 )
        {
          v19->S_un.S_un_b.s_b1 = 23;
          goto LABEL_16;
        }
        v19->S_un.S_un_b.s_b1 = 22;
      }
      else
      {
        v19->S_un.S_un_b.s_b1 = 18;
      }
      v11 = v19 + 1;
LABEL_16:
      LOWORD(v20) = 0;
      v19[1] = v8[4];
      v21 = 0;
      DataLength = v13->DataLength;
      CurrentMdlOffset = v13->CurrentMdlOffset;
      v24 = v13->CurrentMdl;
      v36 = CurrentMdlOffset;
      if ( DataLength )
      {
        while ( 1 )
        {
          if ( (v24->MdlFlags & 5) != 0 )
          {
            v25 = (char *)v24->MappedSystemVa;
          }
          else
          {
            v25 = (char *)MmMapLockedPagesSpecifyCache(v24, 0, MmCached, 0LL, 0, 0x40000000u);
            CurrentMdlOffset = v36;
            LOWORD(v20) = 0;
          }
          if ( !v25 )
            break;
          v26 = v24->ByteCount - CurrentMdlOffset;
          v27 = &v25[CurrentMdlOffset];
          if ( v26 > DataLength )
            v26 = DataLength;
          LOWORD(v28) = tcpxsum(0LL, v27, v26);
          if ( (v21 & 1) != 0 )
          {
            v34 = (unsigned __int16)v28;
            v28 = (unsigned __int8)v28 << 8;
            v5 += v34 >> 8;
          }
          else
          {
            v28 = (unsigned __int16)v28;
          }
          v24 = v24->Next;
          LOWORD(v20) = 0;
          v5 += v28;
          v36 = 0;
          v21 += v26;
          CurrentMdlOffset = 0;
          DataLength -= v26;
          if ( !DataLength )
            goto LABEL_25;
        }
      }
      else
      {
LABEL_25:
        v20 = ((unsigned int)((unsigned __int16)v5 + HIWORD(v5)) >> 16) + (unsigned __int16)v5 + HIWORD(v5);
        if ( v20 != 0xFFFF )
          LOWORD(v20) = ~(_WORD)v20;
      }
      v19->S_un.S_un_w.s_w2 = v20;
      goto LABEL_28;
    }
    NetioRestoreNetBuffer(v13);
    goto LABEL_40;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_408aa6c8cb823b80efbdbf295b495afe_Traceguids);
  }
LABEL_40:
  NetioFreeNetBuffer(v13, 0LL);
  return 3221225626LL;
}
