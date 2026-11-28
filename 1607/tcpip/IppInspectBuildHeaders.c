/*
 * XREFs of IppInspectBuildHeaders @ 0x1C015B620
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     IppProcessAncillaryData @ 0x1C0019908 (IppProcessAncillaryData.c)
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1C001DA64 (IppCleanupSendState.c)
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppGetNextHopFromPath @ 0x1C0020710 (IppGetNextHopFromPath.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppJoinPath @ 0x1C0039540 (IppJoinPath.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     NlppNextHopAddressType @ 0x1C011D15C (NlppNextHopAddressType.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015B064 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppGetBasicHeaderLength @ 0x1C015B290 (IppGetBasicHeaderLength.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C015BE80 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppProcessDefaults @ 0x1C015C094 (IppProcessDefaults.c)
 *     IppProcessSessionState @ 0x1C015C2C4 (IppProcessSessionState.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C015C470 (IppRebuildUpperLayerProtocolChecksum.c)
 */

__int64 __fastcall IppInspectBuildHeaders(
        __int64 a1,
        ULONG a2,
        int a3,
        _DWORD *a4,
        _DWORD *Src,
        unsigned __int8 a6,
        char a7,
        __int64 a8,
        _QWORD *a9,
        unsigned int a10)
{
  __int64 v13; // rdx
  char v14; // cl
  int *v15; // rdi
  char v16; // r8
  char v17; // dl
  int v18; // ebx
  ULONG BasicHeaderLength; // eax
  __int64 v20; // rbx
  PVOID PoolWithTagPriority; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int128 v25; // xmm1
  int *CompartmentById; // r14
  _DWORD *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  char v30; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+70h] [rbp-90h]
  _QWORD v35[2]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v36; // [rsp+98h] [rbp-68h]
  _BYTE v37[16]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v38[20]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v39[42]; // [rsp+150h] [rbp+50h] BYREF
  char v40; // [rsp+320h] [rbp+220h]

  memset(v39, 0, 0x148uLL);
  v14 = v39[11];
  v15 = &Ipv4Global;
  v16 = BYTE1(v39[22]);
  v35[1] = 0LL;
  v36 = 0LL;
  if ( a3 )
    v15 = &Ipv6Global;
  v35[0] = 0LL;
  LOBYTE(v39[22]) |= 0x10u;
  HIDWORD(v39[4]) = -1;
  v40 = a7 & 0xFB;
  v17 = LOBYTE(v39[11]) ^ (2 * v40);
  *(_QWORD *)(a1 + 160) = 0LL;
  LODWORD(v39[5]) = 255;
  v39[1] = a1;
  LOBYTE(v39[11]) = v17 & 4 ^ v14;
  BYTE1(v39[22]) = ((v16 | 0x40) ^ (2 * v40)) & 8 ^ (v16 | 0x40);
  BYTE2(v39[22]) ^= (BYTE2(v39[22]) ^ (2 * v40)) & 0x40;
  if ( a2 )
    goto LABEL_10;
  if ( !a8 || (*(_BYTE *)(a8 + 44) & 1) == 0 )
    goto LABEL_19;
  LOBYTE(v13) = 1;
  v18 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))v15 + 33))(*(_QWORD *)(a1 + 8), v13, 0LL);
  if ( v18 >= 0 )
  {
    if ( !a2 || v30 != a6 )
    {
LABEL_14:
      v18 = -1073741811;
      goto LABEL_32;
    }
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), a2, 0);
LABEL_10:
    BasicHeaderLength = IppGetBasicHeaderLength(*(struct _NET_BUFFER **)(a1 + 8), (__int64)v15);
    v20 = BasicHeaderLength;
    v33 = *(_QWORD *)(v39[1] + 8LL);
    if ( BasicHeaderLength && BasicHeaderLength <= a2 )
    {
      PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                              (POOL_TYPE)512,
                              BasicHeaderLength,
                              0x676E7049u,
                              LowPoolPriority);
      v39[8] = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        return 3221225626LL;
      RtlCopyMdlToBuffer(*(_QWORD *)(v33 + 32), *(unsigned int *)(v33 + 40), PoolWithTagPriority, v20, v37);
      LOBYTE(v39[22]) |= 2u;
      HIDWORD(v39[5]) = v20;
      if ( v15 == &Ipv4Global )
      {
        v23 = v39[8];
        *(_DWORD *)(v39[8] + 12LL) = *a4;
        *(_DWORD *)(v23 + 16) = *Src;
        *(_BYTE *)(v23 + 9) = a6;
      }
      else
      {
        v24 = v39[8];
        *(_OWORD *)(v39[8] + 8LL) = *(_OWORD *)a4;
        v25 = *(_OWORD *)Src;
        *(_BYTE *)(v24 + 6) = a6;
        *(_OWORD *)(v24 + 24) = v25;
      }
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), a2);
LABEL_19:
      memmove(&v39[28], Src, *(unsigned __int16 *)(*((_QWORD *)v15 + 2) + 6LL));
      v39[30] = Src;
      CompartmentById = (int *)IppFindCompartmentById((__int64)v15, 1u);
      v36 = a4;
      v18 = IppFindOrSpoofLocalAddressForRawSend((__int64)v15, CompartmentById, (__int64)v35, Src, (__int64)v39);
      if ( v18 < 0 )
        goto LABEL_30;
      if ( a10 )
      {
        v18 = IppProcessAncillaryData((__int64)v15, a9, a10, 1, (__int64)v39);
        if ( v18 < 0 )
          goto LABEL_30;
      }
      if ( a8 )
      {
        v18 = IppProcessSessionState(v15, a8, v39);
        if ( v18 < 0 )
          goto LABEL_30;
      }
      v27 = (_DWORD *)v39[26];
      LODWORD(v39[4]) = a6;
      if ( !v39[26] )
      {
        memset(&v38[1], 0, 0x90uLL);
        v38[4] = a9;
        v38[11] = a4;
        v38[0] = CompartmentById;
        v38[2] = a8;
        LODWORD(v38[3]) = a10;
        v38[8] = Src;
        v18 = IppJoinPath((__int64)v15, (__int64)v38);
        if ( v18 < 0 )
          goto LABEL_30;
        LOBYTE(v39[22]) |= 0x20u;
        v39[25] = v38[15];
        v39[26] = IppGetNextHopFromPath(v38[15]);
        v27 = (_DWORD *)v39[26];
        if ( !v39[26] )
        {
          v18 = -1073741275;
          goto LABEL_30;
        }
        LOBYTE(v39[22]) |= 0x80u;
      }
      v39[24] = **(_QWORD **)(v39[27] + 8LL);
      LODWORD(v39[31]) = NlppNextHopAddressType(v27);
      IppProcessDefaults(v28, 0LL, a6, v39);
      LOBYTE(v29) = a6;
      IppRebuildUpperLayerProtocolChecksum(v29, v15, v39);
      v18 = IppPacketizeDatagramsForHeaderBuild(v39);
LABEL_30:
      if ( CompartmentById )
        IppDereferenceCompartment(CompartmentById);
      goto LABEL_32;
    }
    goto LABEL_14;
  }
LABEL_32:
  IppCleanupSendState(v39);
  v39[1] = 0LL;
  IppCompleteAndFreePacketList(v39, 0);
  return (unsigned int)v18;
}
