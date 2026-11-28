/*
 * XREFs of Icmpv6pHandleEchoRequest @ 0x1C019EC80
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C006D820 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppSendControl @ 0x1C002901C (IppSendControl.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     IppNetAllocate @ 0x1C00A0644 (IppNetAllocate.c)
 *     LogEtwIcmpDrop @ 0x1C00A2890 (LogEtwIcmpDrop.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppRouteToDestinationInternal @ 0x1C017AABC (IppRouteToDestinationInternal.c)
 */

char __fastcall Icmpv6pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  int **v6; // rcx
  __int64 v7; // r15
  int v8; // esi
  int v9; // eax
  signed __int32 v10; // eax
  __int64 v11; // r8
  int *v12; // rcx
  __int64 v13; // r9
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 *v19; // rbx
  _DWORD *v20; // rax
  unsigned int v21; // edx
  _DWORD *v22; // rcx
  void *v23; // rcx
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v26; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v27[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28[28]; // [rsp+70h] [rbp-90h] BYREF
  IN6_ADDR v29; // [rsp+150h] [rbp+50h] BYREF

  memset(v28, 0, sizeof(v28));
  v4 = *(_QWORD *)(a2 + 208);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(int ***)(v4 + 8);
  v7 = *(_QWORD *)(v5 + 8);
  v8 = **v6;
  *(_DWORD *)(v5 + 140) = 0;
  v29 = *(IN6_ADDR *)*(_QWORD *)(a2 + 256);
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
                    (__int128 *)&v29,
                    **(__int128 ***)(v4 + 16));
  }
  else
  {
    v11 = (__int64)v6;
    v12 = *v6;
    v13 = 0LL;
    if ( v9 == 1 )
      v13 = v4;
    v14 = IppRouteToDestinationInternal((__int64)v12, &v29, v11, v13, &v25);
    if ( v14 >= 0 )
    {
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL), 8u);
      *(_DWORD *)(a2 + 48) += 8;
      memset(v28, 0, sizeof(v28));
      v15 = IppNetAllocate(v28, &v26, 0x40u, *(_DWORD *)(v7 + 24));
      if ( v15 >= 0 )
      {
        RtlCopyMdlToBuffer(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 40), v26, *(unsigned int *)(v7 + 24), v27);
        v17 = *(_QWORD *)v25;
        v28[20] = (__int64)&v29;
        v18 = *(_DWORD *)(a1 + 4);
        v28[16] = v17;
        HIDWORD(v28[27]) = v18;
        LODWORD(v28[19]) = 0;
        LOBYTE(v28[27]) = -127;
        IppSendControl(0, (__int64)&Ipv6Global, (__int64)v28);
        v16 = v25;
        *(_DWORD *)(v25 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( !*(_DWORD *)(v16 + 136) )
          KeBugCheck(0x1Cu);
      }
      else
      {
        LogEtwIcmpDrop((__int64)&Ipv6Global, 0, 129, 0, 0, v15, v8, **(__int128 ***)(v4 + 16), (__int128 *)&v29);
        v16 = v25;
        *(_DWORD *)(v25 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( !*(_DWORD *)(v16 + 136) )
          KeBugCheck(0x1Cu);
      }
      v10 = _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 136), 0xFFFFFFFF);
      if ( v10 == 1 )
      {
        v19 = (__int64 *)v25;
        v20 = *(_DWORD **)(v25 + 216);
        if ( v20 )
        {
          v21 = *(_DWORD *)(v25 + 208);
          if ( v21 )
          {
            if ( !*(_BYTE *)(v25 + 128) && !v20[29] && v21 > v20[30] )
              --v20[33];
            --*(_DWORD *)(v19[27] + 124);
          }
          IppDereferenceRoute(v19[27]);
          v19[27] = 0LL;
        }
        v22 = (_DWORD *)v19[28];
        if ( v22 )
        {
          if ( *v22 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v22);
          }
          else if ( *v22 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v22);
          }
          v19[28] = 0LL;
        }
        if ( *v19 )
          IppDereferenceLocalAddress(*v19);
        v23 = (void *)v19[29];
        if ( v23 )
          ExFreePoolWithTag(v23, 0x676E7049u);
        LOBYTE(v10) = FsbFree(v19);
      }
    }
    else
    {
      LOBYTE(v10) = LogEtwIcmpDrop(
                      (__int64)&Ipv6Global,
                      0,
                      129,
                      0,
                      13,
                      v14,
                      v8,
                      **(__int128 ***)(v4 + 16),
                      (__int128 *)&v29);
    }
  }
  return v10;
}
