/*
 * XREFs of IppInspectInjectTlSend @ 0x1C015BBB0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C013DBAC (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C014A200 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IppInspectInjectTlSend(
        int a1,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        unsigned int a10,
        __int64 a11,
        unsigned int a12,
        char a13,
        void *Src,
        ULONG BytesNeeded)
{
  int *v18; // r14
  void *CompartmentById; // r15
  PVOID DataBuffer; // rax
  __int16 v22; // ax
  _QWORD v23[26]; // [rsp+38h] [rbp-C9h] BYREF

  memset(v23, 0, sizeof(v23));
  v18 = &Ipv4Global;
  if ( a1 )
    v18 = &Ipv6Global;
  CompartmentById = (void *)IppFindCompartmentById((__int64)v18, a12);
  if ( !CompartmentById )
  {
    *(_DWORD *)(a3 + 140) = -1073741275;
    return NetioDereferenceNetBufferList(a3, 0LL);
  }
  if ( a6 && (*(_BYTE *)(a6 + 44) & 1) != 0 )
  {
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a3 + 8), BytesNeeded, 0);
    DataBuffer = NdisGetDataBuffer(*(PNET_BUFFER *)(a3 + 8), BytesNeeded, 0LL, 1u, 0);
    memmove(DataBuffer, Src, BytesNeeded);
  }
  *(_DWORD *)(a3 + 136) |= 0x1000000u;
  HIDWORD(v23[8]) = a5;
  v23[15] = a7;
  v23[19] = a8;
  LODWORD(v23[18]) = a9;
  v23[0] = a3;
  v23[9] = a4;
  v23[3] = a6;
  LOWORD(v23[7]) = a10;
  v23[1] = a11;
  v23[20] = CompartmentById;
  if ( a13 )
    goto LABEL_15;
  v22 = 6;
  if ( a10 != 6 )
  {
    if ( a10 == 17 )
      goto LABEL_16;
    if ( a10 == 1 || a10 == 58 )
    {
      v22 = 2;
      goto LABEL_16;
    }
LABEL_15:
    v22 = -1;
    goto LABEL_16;
  }
  v22 = 16;
LABEL_16:
  LOWORD(v23[6]) = v22;
  IppSendDatagramsCommon(a10, a2, (__int64)v18, a11, (__int64)v23);
  return IppDereferenceCompartment(CompartmentById);
}
