/*
 * XREFs of Ipv4pHandleEchoRequest @ 0x1C00BB1C0
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00033F0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppGetAncillaryDataLength @ 0x1C000BCE0 (IppGetAncillaryDataLength.c)
 *     IppGetNextHopFromPath @ 0x1C004C1E4 (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppSendControl @ 0x1C0072AF8 (IppSendControl.c)
 *     IppInternalQueryAncillaryData @ 0x1C0072D58 (IppInternalQueryAncillaryData.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppNetAllocate @ 0x1C00A4878 (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1C00BB440 (IppRouteToDestinationInternal.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IpNlpReverseRoutingHeader @ 0x1C0166444 (IpNlpReverseRoutingHeader.c)
 *     LogEtwIcmpDrop @ 0x1C017A2D8 (LogEtwIcmpDrop.c)
 */

void __fastcall Ipv4pHandleEchoRequest(unsigned __int8 *a1, __int64 a2)
{
  __int64 v4; // rax
  char *v5; // r12
  __int64 v6; // rdi
  int v7; // r15d
  struct _NET_BUFFER *v8; // rcx
  _QWORD *v9; // r10
  int *v10; // rax
  __int64 v11; // r14
  int v12; // r9d
  int v13; // eax
  _DWORD *NextHopFromPath; // rax
  _DWORD *v15; // rbx
  int v16; // eax
  struct _NET_BUFFER *v17; // rbx
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rdx
  bool v21; // zf
  __int64 *v22; // rbx
  _DWORD *v23; // rax
  _DWORD *v24; // rcx
  void *v25; // rcx
  size_t v26; // rbx
  char *PoolWithTag; // rax
  int v28; // eax
  unsigned int v29; // ecx
  struct _NET_BUFFER *v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+58h] [rbp-A8h] BYREF
  char *v32; // [rsp+60h] [rbp-A0h]
  char v33[8]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34[36]; // [rsp+70h] [rbp-90h] BYREF
  SIZE_T NumberOfBytes; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v37; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD *v38; // [rsp+1B8h] [rbp+B8h] BYREF

  memset(v34, 0, 0xE0uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = 0LL;
  v6 = *(_QWORD *)(a2 + 208);
  v7 = 0;
  v8 = *(struct _NET_BUFFER **)(v4 + 8);
  v9 = *(_QWORD **)(v6 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v10 = *(int **)(a2 + 192);
  v38 = v9;
  v30 = v8;
  if ( v10 )
    v7 = *v10;
  v11 = *(_QWORD *)(a2 + 256);
  if ( (unsigned int)(*(_DWORD *)(v6 + 24) - 3) <= 1 )
  {
    LogEtwIcmpDrop((unsigned int)&Ipv4Global, 1, *a1, a1[1], 10, -1073741305, v7, v11, **(_QWORD **)(v6 + 16));
    return;
  }
  if ( *(_BYTE *)(a2 + 304) )
  {
    IppGetAncillaryDataLength((__int64)&Ipv4Global, IcmpEchoRequestSessionState, a2, (unsigned int *)&NumberOfBytes);
    v26 = (unsigned int)NumberOfBytes;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x676E7049u);
    v5 = PoolWithTag;
    if ( !PoolWithTag )
    {
      LogEtwIcmpDrop((unsigned int)&Ipv4Global, 0, 0, 0, 0, -1073741670, v7, **(_QWORD **)(v6 + 16), v11);
      return;
    }
    memset(PoolWithTag, 0, v26);
    v37 = v26;
    v28 = IppInternalQueryAncillaryData((__int64)&Ipv4Global, a2, IcmpEchoRequestSessionState, &v37, (__int64)v5);
    if ( v28 < 0 )
    {
      LogEtwIcmpDrop((unsigned int)&Ipv4Global, 0, 0, 0, 16, v28, v7, **(_QWORD **)(v6 + 16), v11);
      goto LABEL_16;
    }
    v31 = 0;
    v32 = v5 + 16;
    IpNlpReverseRoutingHeader(&v31);
    v9 = v38;
    v34[10] = (__int64)v5;
    LODWORD(v34[9]) = v26;
  }
  v12 = 0;
  if ( *(_DWORD *)(v6 + 24) == 1 )
    v12 = v6;
  v13 = IppRouteToDestinationInternal(*v9, v11, (_DWORD)v9, v12, (__int64)&v38);
  if ( v13 >= 0 )
  {
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath((__int64)v38);
    v15 = NextHopFromPath;
    if ( NextHopFromPath )
    {
      v16 = *NextHopFromPath;
      if ( v16 == 1634496585 )
      {
        if ( v15[6] == 4 )
        {
          LogEtwIcmpDrop((unsigned int)&Ipv4Global, 0, 0, 0, 10, -1073741305, v7, **(_QWORD **)(v6 + 16), v11);
          if ( *v15 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v15);
          }
          else if ( *v15 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v15);
          }
          goto LABEL_14;
        }
        IppDereferenceLocalAddress((__int64)v15);
      }
      else if ( v16 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v15);
      }
    }
    v17 = v30;
    NetioAdvanceNetBuffer(v30, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    v18 = IppNetAllocate(v34, (PVOID *)&v30, 0x2Cu, v17->DataLength);
    if ( v18 < 0 )
    {
      LogEtwIcmpDrop((unsigned int)&Ipv4Global, 0, 0, 0, 0, v18, v7, **(_QWORD **)(v6 + 16), v11);
    }
    else
    {
      RtlCopyMdlToBuffer(v17->MdlChain, v17->DataOffset, v30, v17->DataLength, v33);
      v19 = *v38;
      LODWORD(v34[19]) = 0;
      v34[16] = v19;
      v34[20] = v11;
      LOBYTE(v34[27]) = 0;
      HIDWORD(v34[27]) = *((_DWORD *)a1 + 1);
      IppSendControl(0, (__int64)&Ipv4Global, (__int64)v34);
    }
LABEL_14:
    v20 = (__int64)v38;
    v21 = *((_DWORD *)v38 + 34) == 0;
    *((_DWORD *)v38 + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v21 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 136), 0xFFFFFFFF) == 1 )
    {
      v22 = v38;
      v23 = (_DWORD *)v38[27];
      if ( v23 )
      {
        v29 = *((_DWORD *)v38 + 52);
        if ( v29 )
        {
          if ( !*((_BYTE *)v38 + 128) && !v23[29] && v29 > v23[30] )
            --v23[33];
          --*(_DWORD *)(v22[27] + 124);
        }
        IppDereferenceRoute(v22[27]);
        v22[27] = 0LL;
      }
      v24 = (_DWORD *)v22[28];
      if ( v24 )
      {
        if ( *v24 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v24);
        }
        else if ( *v24 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v24);
        }
        v22[28] = 0LL;
      }
      if ( *v22 )
        IppDereferenceLocalAddress(*v22);
      v25 = (void *)v22[29];
      if ( v25 )
        ExFreePoolWithTag(v25, 0x676E7049u);
      FsbFree(v22);
    }
    goto LABEL_16;
  }
  LogEtwIcmpDrop((unsigned int)&Ipv4Global, 0, 0, 0, 13, v13, v7, **(_QWORD **)(v6 + 16), v11);
LABEL_16:
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
}
