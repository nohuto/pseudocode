/*
 * XREFs of Icmpv6pHandleEchoRequest @ 0x1C018D7C0
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0004540 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppSendControl @ 0x1C0072AF8 (IppSendControl.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppNetAllocate @ 0x1C00A4878 (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1C00BB440 (IppRouteToDestinationInternal.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     LogEtwIcmpDrop @ 0x1C017A2D8 (LogEtwIcmpDrop.c)
 */

char __fastcall Icmpv6pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  unsigned int *v6; // rcx
  __int64 v7; // r15
  int v8; // esi
  int v9; // eax
  signed __int32 v10; // eax
  unsigned int *v11; // r8
  int *v12; // rcx
  __int64 v13; // r9
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  _DWORD *v19; // rax
  unsigned int v20; // edx
  _DWORD *v21; // rcx
  void *v22; // rcx
  __int64 v24; // [rsp+50h] [rbp-B0h]
  PVOID v25; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v26[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27[28]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v28; // [rsp+150h] [rbp+50h] BYREF

  memset(v27, 0, sizeof(v27));
  v4 = *(_QWORD *)(a2 + 208);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(unsigned int **)(v4 + 8);
  v7 = *(_QWORD *)(v5 + 8);
  v8 = **(_DWORD **)v6;
  *(_DWORD *)(v5 + 140) = 0;
  v28 = *(_OWORD *)*(_QWORD *)(a2 + 256);
  v9 = *(_DWORD *)(v4 + 24);
  if ( v9 == 3 )
  {
    LOBYTE(v10) = LogEtwIcmpDrop(
                    (__int64)&Ipv6Global,
                    1,
                    *(_BYTE *)a1,
                    *(_BYTE *)(a1 + 1),
                    10,
                    7,
                    v8,
                    &v28,
                    **(__int128 ***)(v4 + 16));
  }
  else
  {
    v11 = v6;
    v12 = *(int **)v6;
    v13 = 0LL;
    if ( v9 == 1 )
      v13 = v4;
    v14 = IppRouteToDestinationInternal((int)v12, (__int64)&v28, v11, v13);
    if ( v14 >= 0 )
    {
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL), 8u);
      *(_DWORD *)(a2 + 48) += 8;
      memset(v27, 0, sizeof(v27));
      v15 = IppNetAllocate(v27, &v25, 0x40u, *(_DWORD *)(v7 + 24));
      if ( v15 >= 0 )
      {
        RtlCopyMdlToBuffer(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 40), v25, *(unsigned int *)(v7 + 24), v26);
        v17 = *(_QWORD *)v24;
        v27[20] = (__int64)&v28;
        v18 = *(_DWORD *)(a1 + 4);
        v27[16] = v17;
        HIDWORD(v27[27]) = v18;
        LODWORD(v27[19]) = 0;
        LOBYTE(v27[27]) = -127;
        IppSendControl(0, (__int64)&Ipv6Global, (__int64)v27);
        v16 = v24;
        *(_DWORD *)(v24 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( !*(_DWORD *)(v24 + 136) )
          KeBugCheck(0x1Cu);
      }
      else
      {
        LogEtwIcmpDrop((__int64)&Ipv6Global, 0, 129, 0, 0, v15, v8, **(__int128 ***)(v4 + 16), &v28);
        v16 = v24;
        *(_DWORD *)(v24 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( !*(_DWORD *)(v24 + 136) )
          KeBugCheck(0x1Cu);
      }
      v10 = _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 136), 0xFFFFFFFF);
      if ( v10 == 1 )
      {
        v19 = *(_DWORD **)(v24 + 216);
        if ( v19 )
        {
          v20 = *(_DWORD *)(v24 + 208);
          if ( v20 )
          {
            if ( !*(_BYTE *)(v24 + 128) && !v19[29] && v20 > v19[30] )
              --v19[33];
            --*(_DWORD *)(*(_QWORD *)(v24 + 216) + 124LL);
          }
          IppDereferenceRoute(*(_QWORD *)(v24 + 216));
          *(_QWORD *)(v24 + 216) = 0LL;
        }
        v21 = *(_DWORD **)(v24 + 224);
        if ( v21 )
        {
          if ( *v21 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v21);
          }
          else if ( *v21 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v21);
          }
          *(_QWORD *)(v24 + 224) = 0LL;
        }
        if ( *(_QWORD *)v24 )
          IppDereferenceLocalAddress(*(_QWORD *)v24);
        v22 = *(void **)(v24 + 232);
        if ( v22 )
          ExFreePoolWithTag(v22, 0x676E7049u);
        LOBYTE(v10) = FsbFree();
      }
    }
    else
    {
      LOBYTE(v10) = LogEtwIcmpDrop((__int64)&Ipv6Global, 0, 129, 0, 13, v14, v8, **(__int128 ***)(v4 + 16), &v28);
    }
  }
  return v10;
}
