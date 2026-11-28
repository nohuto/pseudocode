/*
 * XREFs of IppInspectBuildHeaders @ 0x1C0151650
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextHopFromPath @ 0x1C002B39C (IppGetNextHopFromPath.c)
 *     IppJoinPath @ 0x1C0035630 (IppJoinPath.c)
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     IppProcessAncillaryData @ 0x1C0078F20 (IppProcessAncillaryData.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B7CF8 (IppCompleteAndFreePacketList.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     NlppNextHopAddressType @ 0x1C0117E8C (NlppNextHopAddressType.c)
 *     IppCleanupSendState @ 0x1C0150D28 (IppCleanupSendState.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C01510A0 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppGetBasicHeaderLength @ 0x1C01512C0 (IppGetBasicHeaderLength.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C0151DE4 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppProcessDefaults @ 0x1C0151FF8 (IppProcessDefaults.c)
 *     IppProcessSessionState @ 0x1C0152228 (IppProcessSessionState.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C01523D4 (IppRebuildUpperLayerProtocolChecksum.c)
 */

__int64 __fastcall IppInspectBuildHeaders(
        __int64 a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        IN6_ADDR *Src,
        unsigned __int8 a6,
        char a7,
        __int64 a8,
        _QWORD *a9,
        unsigned int a10)
{
  char v13; // cl
  int *v14; // rdi
  char v15; // r8
  char v16; // dl
  int v17; // ebx
  ULONG BasicHeaderLength; // eax
  __int64 v19; // rbx
  PVOID PoolWithTagPriority; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  IN6_ADDR v24; // xmm1
  int *CompartmentById; // r14
  _DWORD *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  char v29; // [rsp+60h] [rbp-A0h]
  ULONG v30; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+70h] [rbp-90h]
  _QWORD v34[2]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v35; // [rsp+98h] [rbp-68h]
  _BYTE v36[16]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v37[20]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v38[40]; // [rsp+150h] [rbp+50h] BYREF
  char v39; // [rsp+310h] [rbp+210h]

  memset(v38, 0, sizeof(v38));
  v31 = a2;
  v30 = a2;
  v13 = v38[11];
  v14 = &Ipv4Global;
  v15 = BYTE1(v38[22]);
  v34[1] = 0LL;
  v35 = 0LL;
  if ( a3 )
    v14 = &Ipv6Global;
  v34[0] = 0LL;
  LOBYTE(v38[22]) |= 0x10u;
  HIDWORD(v38[4]) = -1;
  v39 = a7 & 0xFB;
  v16 = LOBYTE(v38[11]) ^ (2 * v39);
  *(_QWORD *)(a1 + 160) = 0LL;
  LODWORD(v38[5]) = 255;
  v38[1] = a1;
  LOBYTE(v38[11]) = v16 & 4 ^ v13;
  BYTE1(v38[22]) = ((v15 | 0x40) ^ (2 * v39)) & 8 ^ (v15 | 0x40);
  BYTE2(v38[22]) ^= (BYTE2(v38[22]) ^ (2 * v39)) & 0x40;
  if ( v31 )
    goto LABEL_10;
  if ( !a8 || (*(_BYTE *)(a8 + 44) & 1) == 0 )
    goto LABEL_19;
  LOBYTE(a2) = 1;
  v17 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))v14 + 33))(*(_QWORD *)(a1 + 8), a2, 0LL);
  if ( v17 >= 0 )
  {
    if ( !v30 || v29 != a6 )
    {
LABEL_14:
      v17 = -1073741811;
      goto LABEL_32;
    }
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v30, 0);
LABEL_10:
    BasicHeaderLength = IppGetBasicHeaderLength(*(struct _NET_BUFFER **)(a1 + 8), (__int64)v14);
    v19 = BasicHeaderLength;
    v32 = *(_QWORD *)(v38[1] + 8LL);
    if ( BasicHeaderLength && BasicHeaderLength <= v30 )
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
      if ( v14 == &Ipv4Global )
      {
        v22 = v38[8];
        *(_DWORD *)(v38[8] + 12LL) = *a4;
        *(_DWORD *)(v22 + 16) = *(_DWORD *)Src->u.Byte;
        *(_BYTE *)(v22 + 9) = a6;
      }
      else
      {
        v23 = v38[8];
        *(_OWORD *)(v38[8] + 8LL) = *(_OWORD *)a4;
        v24 = *Src;
        *(_BYTE *)(v23 + 6) = a6;
        *(IN6_ADDR *)(v23 + 24) = v24;
      }
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v30);
LABEL_19:
      memmove(&v38[28], Src, *(unsigned __int16 *)(*((_QWORD *)v14 + 2) + 6LL));
      v38[30] = Src;
      CompartmentById = (int *)IppFindCompartmentById((__int64)v14, 0LL);
      v35 = a4;
      v17 = IppFindOrSpoofLocalAddressForRawSend((__int64)v14, CompartmentById, (__int64)v34, Src, (__int64)v38);
      if ( v17 < 0 )
        goto LABEL_30;
      if ( a10 )
      {
        v17 = IppProcessAncillaryData((__int64)v14, a9, a10, 1, (__int64)v38);
        if ( v17 < 0 )
          goto LABEL_30;
      }
      if ( a8 )
      {
        v17 = IppProcessSessionState(v14, a8, v38);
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
        v17 = IppJoinPath((__int64)v14, (__int64)v37);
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
      IppRebuildUpperLayerProtocolChecksum(v28, v14, v38);
      v17 = IppPacketizeDatagramsForHeaderBuild(v38);
LABEL_30:
      if ( CompartmentById )
        IppDereferenceCompartment((__int64)CompartmentById);
      goto LABEL_32;
    }
    goto LABEL_14;
  }
LABEL_32:
  IppCleanupSendState(v38);
  v38[1] = 0LL;
  IppCompleteAndFreePacketList((__int64)v38, 0LL);
  return (unsigned int)v17;
}
