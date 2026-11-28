/*
 * XREFs of IppInspectBuildHeaders @ 0x1C016E780
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     IppJoinPath @ 0x1C0080000 (IppJoinPath.c)
 *     IppProcessAncillaryData @ 0x1C009626C (IppProcessAncillaryData.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     NlppNextHopAddressType @ 0x1C012309C (NlppNextHopAddressType.c)
 *     IppGetNextHopFromPath @ 0x1C016A51C (IppGetNextHopFromPath.c)
 *     IppCleanupSendState @ 0x1C016DDE0 (IppCleanupSendState.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C016E1A8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppGetBasicHeaderLength @ 0x1C016E3D4 (IppGetBasicHeaderLength.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C016EFF0 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppProcessDefaults @ 0x1C016F208 (IppProcessDefaults.c)
 *     IppProcessSessionState @ 0x1C016F448 (IppProcessSessionState.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C016F5F8 (IppRebuildUpperLayerProtocolChecksum.c)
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
  int v17; // ebx
  ULONG BasicHeaderLength; // eax
  __int64 v19; // rbx
  PVOID PoolWithTagPriority; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int128 v24; // xmm1
  volatile signed __int32 *CompartmentById; // r14
  _DWORD *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  char v29; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+70h] [rbp-90h]
  _QWORD v34[2]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v35; // [rsp+98h] [rbp-68h]
  _BYTE v36[16]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v37[20]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v38[40]; // [rsp+150h] [rbp+50h] BYREF

  memset(v38, 0, sizeof(v38));
  v14 = v38[11];
  v15 = &Ipv4Global;
  v16 = BYTE1(v38[22]);
  v34[0] = 0LL;
  v34[1] = 0LL;
  v35 = 0LL;
  if ( a3 )
    v15 = &Ipv6Global;
  *(_QWORD *)(a1 + 160) = 0LL;
  LOBYTE(v38[22]) |= 0x10u;
  HIDWORD(v38[4]) = -1;
  LODWORD(v38[5]) = 255;
  v38[1] = a1;
  BYTE1(v38[22]) = v16 & 0xB7 | 0x40;
  LOBYTE(v38[11]) = (v14 ^ (2 * a7)) & 4 ^ v14;
  BYTE2(v38[22]) ^= (BYTE2(v38[22]) ^ (2 * a7)) & 0x40;
  if ( a2 )
    goto LABEL_10;
  if ( !a8 || (*(_BYTE *)(a8 + 44) & 1) == 0 )
    goto LABEL_19;
  LOBYTE(v13) = 1;
  v17 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))v15 + 33))(*(_QWORD *)(a1 + 8), v13, 0LL);
  if ( v17 >= 0 )
  {
    if ( !a2 || v29 != a6 )
    {
LABEL_14:
      v17 = -1073741811;
      goto LABEL_32;
    }
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), a2, 0);
LABEL_10:
    BasicHeaderLength = IppGetBasicHeaderLength(*(struct _NET_BUFFER **)(a1 + 8), (__int64)v15);
    v19 = BasicHeaderLength;
    v32 = *(_QWORD *)(v38[1] + 8LL);
    if ( BasicHeaderLength && BasicHeaderLength <= a2 )
    {
      PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                              (POOL_TYPE)512,
                              BasicHeaderLength,
                              0x676E7049u,
                              LowPoolPriority);
      v38[8] = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        return 3221225626LL;
      RtlCopyMdlToBuffer(*(_QWORD *)(v32 + 32), *(unsigned int *)(v32 + 40), PoolWithTagPriority, v19, v36);
      LOBYTE(v38[22]) |= 2u;
      HIDWORD(v38[5]) = v19;
      if ( v15 == &Ipv4Global )
      {
        v22 = v38[8];
        *(_DWORD *)(v38[8] + 12LL) = *a4;
        *(_DWORD *)(v22 + 16) = *Src;
        *(_BYTE *)(v22 + 9) = a6;
      }
      else
      {
        v23 = v38[8];
        *(_OWORD *)(v38[8] + 8LL) = *(_OWORD *)a4;
        v24 = *(_OWORD *)Src;
        *(_BYTE *)(v23 + 6) = a6;
        *(_OWORD *)(v23 + 24) = v24;
      }
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), a2);
LABEL_19:
      memmove(&v38[28], Src, *(unsigned __int16 *)(*((_QWORD *)v15 + 2) + 6LL));
      v38[30] = Src;
      CompartmentById = IppFindCompartmentById((__int64)v15, 1);
      v35 = a4;
      v17 = IppFindOrSpoofLocalAddressForRawSend(
              (__int64)v15,
              (__int64)CompartmentById,
              (__int64)v34,
              Src,
              (__int64)v38);
      if ( v17 < 0 )
        goto LABEL_30;
      if ( a10 )
      {
        v17 = IppProcessAncillaryData((__int64)v15, a9, a10, 1, (__int64)v38);
        if ( v17 < 0 )
          goto LABEL_30;
      }
      if ( a8 )
      {
        v17 = IppProcessSessionState(v15, a8, v38);
        if ( v17 < 0 )
          goto LABEL_30;
      }
      v26 = (_DWORD *)v38[26];
      LODWORD(v38[4]) = a6;
      if ( !v38[26] )
      {
        memset(&v37[1], 0, 0x90uLL);
        v37[4] = a9;
        v37[11] = a4;
        v37[0] = CompartmentById;
        v37[2] = a8;
        LODWORD(v37[3]) = a10;
        v37[8] = Src;
        v17 = IppJoinPath((__int64)v15, (__int64)v37);
        if ( v17 < 0 )
          goto LABEL_30;
        LOBYTE(v38[22]) |= 0x20u;
        v38[25] = v37[15];
        v38[26] = IppGetNextHopFromPath(v37[15]);
        v26 = (_DWORD *)v38[26];
        if ( !v38[26] )
        {
          v17 = -1073741275;
          goto LABEL_30;
        }
        LOBYTE(v38[22]) |= 0x80u;
      }
      v38[24] = **(_QWORD **)(v38[27] + 8LL);
      LODWORD(v38[31]) = NlppNextHopAddressType(v26);
      IppProcessDefaults(v27, 0LL, a6, v38);
      LOBYTE(v28) = a6;
      IppRebuildUpperLayerProtocolChecksum(v28, v15, v38);
      v17 = IppPacketizeDatagramsForHeaderBuild(v38);
LABEL_30:
      if ( CompartmentById )
        IppDereferenceCompartment((PVOID)CompartmentById);
      goto LABEL_32;
    }
    goto LABEL_14;
  }
LABEL_32:
  IppCleanupSendState(v38);
  v38[1] = 0LL;
  IppCompleteAndFreePacketList((__int64)v38, 0);
  return (unsigned int)v17;
}
