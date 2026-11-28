/*
 * XREFs of Ipv4pHandleEchoRequest @ 0x1C01963F4
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C006A760 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppSendControl @ 0x1C002901C (IppSendControl.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     IppGetAncillaryDataLength @ 0x1C0075680 (IppGetAncillaryDataLength.c)
 *     IppInternalQueryAncillaryData @ 0x1C007C838 (IppInternalQueryAncillaryData.c)
 *     IppNetAllocate @ 0x1C00A0644 (IppNetAllocate.c)
 *     LogEtwIcmpDrop @ 0x1C00A2890 (LogEtwIcmpDrop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppGetNextHopFromPath @ 0x1C016A51C (IppGetNextHopFromPath.c)
 *     IpNlpReverseRoutingHeader @ 0x1C01712F0 (IpNlpReverseRoutingHeader.c)
 *     IppRouteToDestinationInternal @ 0x1C017AABC (IppRouteToDestinationInternal.c)
 */

void __fastcall Ipv4pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  char *v5; // r12
  __int64 v6; // rdi
  int v7; // r15d
  struct _NET_BUFFER *v8; // rcx
  __int64 *v9; // r10
  int *v10; // rax
  __int128 *v11; // r14
  size_t v12; // rbx
  char *PoolWithTag; // rax
  int v14; // eax
  __int64 v15; // r9
  int v16; // eax
  _DWORD *NextHopFromPath; // rax
  _DWORD *v18; // rbx
  int v19; // eax
  struct _NET_BUFFER *v20; // rbx
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rdx
  bool v24; // zf
  __int64 *v25; // rbx
  _DWORD *v26; // rax
  unsigned int v27; // ecx
  _DWORD *v28; // rcx
  void *v29; // rcx
  struct _NET_BUFFER *v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+58h] [rbp-A8h] BYREF
  char *v32; // [rsp+60h] [rbp-A0h]
  char v33[8]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34[36]; // [rsp+70h] [rbp-90h] BYREF
  SIZE_T NumberOfBytes; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v37; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 *v38; // [rsp+1B8h] [rbp+B8h] BYREF

  memset(v34, 0, 0xE0uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = 0LL;
  v6 = *(_QWORD *)(a2 + 208);
  LOBYTE(v7) = 0;
  v8 = *(struct _NET_BUFFER **)(v4 + 8);
  v9 = *(__int64 **)(v6 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v10 = *(int **)(a2 + 192);
  v38 = v9;
  v30 = v8;
  if ( v10 )
    v7 = *v10;
  v11 = *(__int128 **)(a2 + 256);
  if ( (unsigned int)(*(_DWORD *)(v6 + 24) - 3) <= 1 )
  {
    LogEtwIcmpDrop((__int64)&Ipv4Global, 1, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 10, 7, v7, v11, **(__int128 ***)(v6 + 16));
    return;
  }
  if ( !*(_BYTE *)(a2 + 304) )
  {
LABEL_11:
    v15 = 0LL;
    if ( *(_DWORD *)(v6 + 24) == 1 )
      v15 = v6;
    v16 = IppRouteToDestinationInternal(*v9, (IN6_ADDR *)v11, (__int64)v9, v15, (__int64 *)&v38);
    if ( v16 < 0 )
    {
      LogEtwIcmpDrop((__int64)&Ipv4Global, 0, 0, 0, 13, v16, v7, **(__int128 ***)(v6 + 16), v11);
      goto LABEL_51;
    }
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath((__int64)v38);
    v18 = NextHopFromPath;
    if ( NextHopFromPath )
    {
      v19 = *NextHopFromPath;
      if ( v19 == 1634496585 )
      {
        if ( v18[6] == 4 )
        {
          LogEtwIcmpDrop((__int64)&Ipv4Global, 0, 0, 0, 10, 7, v7, **(__int128 ***)(v6 + 16), v11);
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
    v20 = v30;
    NetioAdvanceNetBuffer(v30, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    v21 = IppNetAllocate(v34, (PVOID *)&v30, 0x2Cu, v20->DataLength);
    if ( v21 >= 0 )
    {
      RtlCopyMdlToBuffer(v20->MdlChain, v20->DataOffset, v30, v20->DataLength, v33);
      v22 = *v38;
      LODWORD(v34[19]) = 0;
      v34[16] = v22;
      v34[20] = (__int64)v11;
      LOBYTE(v34[27]) = 0;
      HIDWORD(v34[27]) = *(_DWORD *)(a1 + 4);
      IppSendControl(0, (__int64)&Ipv4Global, (__int64)v34);
    }
    else
    {
      LogEtwIcmpDrop((__int64)&Ipv4Global, 0, 0, 0, 0, v21, v7, **(__int128 ***)(v6 + 16), v11);
    }
LABEL_29:
    v23 = (__int64)v38;
    v24 = *((_DWORD *)v38 + 34) == 0;
    *((_DWORD *)v38 + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v24 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 136), 0xFFFFFFFF) == 1 )
    {
      v25 = v38;
      v26 = (_DWORD *)v38[27];
      if ( v26 )
      {
        v27 = *((_DWORD *)v38 + 52);
        if ( v27 )
        {
          if ( !*((_BYTE *)v38 + 128) && !v26[29] && v27 > v26[30] )
            --v26[33];
          --*(_DWORD *)(v25[27] + 124);
        }
        IppDereferenceRoute(v25[27]);
        v25[27] = 0LL;
      }
      v28 = (_DWORD *)v25[28];
      if ( v28 )
      {
        if ( *v28 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v28);
        }
        else if ( *v28 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v28);
        }
        v25[28] = 0LL;
      }
      if ( *v25 )
        IppDereferenceLocalAddress(*v25);
      v29 = (void *)v25[29];
      if ( v29 )
        ExFreePoolWithTag(v29, 0x676E7049u);
      FsbFree(v25);
    }
    goto LABEL_51;
  }
  IppGetAncillaryDataLength((__int64)&Ipv4Global, IcmpEchoRequestSessionState, a2, (unsigned int *)&NumberOfBytes);
  v12 = (unsigned int)NumberOfBytes;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x676E7049u);
  v5 = PoolWithTag;
  if ( !PoolWithTag )
  {
    LogEtwIcmpDrop((__int64)&Ipv4Global, 0, 0, 0, 0, 154, v7, **(__int128 ***)(v6 + 16), v11);
    return;
  }
  memset(PoolWithTag, 0, v12);
  v37 = v12;
  v14 = IppInternalQueryAncillaryData((__int64)&Ipv4Global, a2, IcmpEchoRequestSessionState, &v37, (__int64)v5);
  if ( v14 >= 0 )
  {
    v31 = 0;
    v32 = v5 + 16;
    IpNlpReverseRoutingHeader((__int64)&v31);
    v9 = v38;
    v34[10] = (__int64)v5;
    LODWORD(v34[9]) = v12;
    goto LABEL_11;
  }
  LogEtwIcmpDrop((__int64)&Ipv4Global, 0, 0, 0, 16, v14, v7, **(__int128 ***)(v6 + 16), v11);
LABEL_51:
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
}
