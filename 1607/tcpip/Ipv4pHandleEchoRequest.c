/*
 * XREFs of Ipv4pHandleEchoRequest @ 0x1C017FD14
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C002A120 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppSendControl @ 0x1C00166DC (IppSendControl.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppGetNextHopFromPath @ 0x1C0020710 (IppGetNextHopFromPath.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppInternalQueryAncillaryData @ 0x1C0035994 (IppInternalQueryAncillaryData.c)
 *     IppGetAncillaryDataLength @ 0x1C0064104 (IppGetAncillaryDataLength.c)
 *     IppNetAllocate @ 0x1C00B00A4 (IppNetAllocate.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IpNlpReverseRoutingHeader @ 0x1C015DC34 (IpNlpReverseRoutingHeader.c)
 *     IppRouteToDestinationInternal @ 0x1C016A58C (IppRouteToDestinationInternal.c)
 *     LogEtwIcmpDrop @ 0x1C0174B4C (LogEtwIcmpDrop.c)
 */

void __fastcall Ipv4pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  char *v5; // r13
  __int64 v6; // rsi
  int v7; // r12d
  struct _NET_BUFFER *v8; // rcx
  _QWORD *v9; // r10
  int *v10; // rax
  int *v11; // r14
  size_t v12; // rbx
  char *PoolWithTag; // rax
  int AncillaryData; // eax
  __int64 v15; // r9
  int v16; // eax
  _DWORD *NextHopFromPath; // rax
  _DWORD *v18; // rbx
  int v19; // eax
  struct _NET_BUFFER *v20; // rbx
  int v21; // eax
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  char *v23; // [rsp+58h] [rbp-A8h]
  char v24[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25[36]; // [rsp+70h] [rbp-90h] BYREF
  SIZE_T NumberOfBytes; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD *v28; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _NET_BUFFER *v29; // [rsp+1B8h] [rbp+B8h]

  memset(v25, 0, 0xD8uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = 0LL;
  v6 = *(_QWORD *)(a2 + 208);
  LOBYTE(v7) = 0;
  v8 = *(struct _NET_BUFFER **)(v4 + 8);
  v9 = *(_QWORD **)(v6 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v10 = *(int **)(a2 + 192);
  v28 = v9;
  v29 = v8;
  if ( v10 )
    v7 = *v10;
  v11 = *(int **)(a2 + 256);
  if ( (unsigned int)(*(_DWORD *)(v6 + 24) - 3) <= 1 )
  {
    LogEtwIcmpDrop((__int64)&Ipv4Global, 1, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 10, 7, v7, v11, **(int ***)(v6 + 16));
    return;
  }
  if ( !*(_BYTE *)(a2 + 304) )
  {
LABEL_11:
    v15 = 0LL;
    if ( *(_DWORD *)(v6 + 24) == 1 )
      v15 = v6;
    v16 = IppRouteToDestinationInternal(*v9, (IN6_ADDR *)v11, (unsigned int *)v9, v15, (char **)&NumberOfBytes);
    if ( v16 < 0 )
    {
      LogEtwIcmpDrop((__int64)&Ipv4Global, 0, 0, 0, 13, v16, v7, **(int ***)(v6 + 16), v11);
      goto LABEL_30;
    }
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(NumberOfBytes);
    v18 = NextHopFromPath;
    if ( NextHopFromPath )
    {
      v19 = *NextHopFromPath;
      if ( v19 == 1634496585 )
      {
        if ( v18[6] == 4 )
        {
          LogEtwIcmpDrop((__int64)&Ipv4Global, 0, 0, 0, 10, 7, v7, **(int ***)(v6 + 16), v11);
          if ( *v18 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v18);
          }
          else if ( *v18 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v18);
          }
          goto LABEL_29;
        }
        IppDereferenceLocalAddress((__int64)v18);
      }
      else if ( v19 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v18);
      }
    }
    v20 = v29;
    NetioAdvanceNetBuffer(v29, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    v21 = IppNetAllocate(v25, (PVOID *)&v28, 0x2Cu, v20->DataLength);
    if ( v21 >= 0 )
    {
      RtlCopyMdlToBuffer(v20->MdlChain, v20->DataOffset, v28, v20->DataLength, v24);
      v25[15] = *(_QWORD *)NumberOfBytes;
      v25[19] = (__int64)v11;
      LODWORD(v25[18]) = 0;
      LOBYTE(v25[26]) = 0;
      HIDWORD(v25[26]) = *(_DWORD *)(a1 + 4);
      IppSendControl(0, (__int64)&Ipv4Global, (__int64)v25);
    }
    else
    {
      LogEtwIcmpDrop((__int64)&Ipv4Global, 0, 0, 0, 0, v21, v7, **(int ***)(v6 + 16), v11);
    }
LABEL_29:
    IppDereferencePath(NumberOfBytes);
    goto LABEL_30;
  }
  IppGetAncillaryDataLength((__int64)&Ipv4Global, IcmpEchoRequestSessionState, a2, (unsigned int *)&NumberOfBytes);
  v12 = (unsigned int)NumberOfBytes;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x676E7049u);
  v5 = PoolWithTag;
  if ( !PoolWithTag )
  {
    LogEtwIcmpDrop((__int64)&Ipv4Global, 0, 0, 0, 0, 154, v7, **(int ***)(v6 + 16), v11);
    return;
  }
  memset(PoolWithTag, 0, v12);
  LODWORD(NumberOfBytes) = v12;
  AncillaryData = IppInternalQueryAncillaryData(
                    (__int64)&Ipv4Global,
                    a2,
                    IcmpEchoRequestSessionState,
                    (unsigned int *)&NumberOfBytes,
                    (__int64)v5);
  if ( AncillaryData >= 0 )
  {
    v22 = 0;
    v23 = v5 + 16;
    IpNlpReverseRoutingHeader((__int64)&v22);
    v9 = v28;
    v25[9] = (__int64)v5;
    HIDWORD(v25[8]) = v12;
    goto LABEL_11;
  }
  LogEtwIcmpDrop((__int64)&Ipv4Global, 0, 0, 0, 16, AncillaryData, v7, **(int ***)(v6 + 16), v11);
LABEL_30:
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
}
