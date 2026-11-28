/*
 * XREFs of IppCopyPacket @ 0x1C001B5EC
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     IppCreateClonePacket @ 0x1C0094544 (IppCreateClonePacket.c)
 *     IppStrongCopyPacket @ 0x1C01664D4 (IppStrongCopyPacket.c)
 *     IppGroupFragments @ 0x1C016FFA4 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReassembleDatagram @ 0x1C0183B20 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppCopyPacket(__int64 a1, __int128 **a2)
{
  __int64 result; // rax
  __int64 v4; // r10
  unsigned __int64 v5; // r11
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int128 **v8; // rax
  __int128 v9; // xmm0
  char v10; // al
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int128 *v15; // rcx

  result = FsbAllocate(*(_QWORD *)(a1 + 18096), a2);
  v4 = result;
  if ( !result )
    return result;
  v5 = 2LL;
  v6 = result;
  v7 = 2LL;
  v8 = a2;
  do
  {
    v9 = *(_OWORD *)v8;
    v8 += 16;
    *(_OWORD *)v6 = v9;
    v6 += 128LL;
    *(_OWORD *)(v6 - 112) = *((_OWORD *)v8 - 7);
    *(_OWORD *)(v6 - 96) = *((_OWORD *)v8 - 6);
    *(_OWORD *)(v6 - 80) = *((_OWORD *)v8 - 5);
    *(_OWORD *)(v6 - 64) = *((_OWORD *)v8 - 4);
    *(_OWORD *)(v6 - 48) = *((_OWORD *)v8 - 3);
    *(_OWORD *)(v6 - 32) = *((_OWORD *)v8 - 2);
    *(_OWORD *)(v6 - 16) = *((_OWORD *)v8 - 1);
    --v7;
  }
  while ( v7 );
  *(_OWORD *)v6 = *(_OWORD *)v8;
  *(_OWORD *)(v6 + 16) = *((_OWORD *)v8 + 1);
  *(_OWORD *)(v6 + 32) = *((_OWORD *)v8 + 2);
  *(_OWORD *)(v6 + 48) = *((_OWORD *)v8 + 3);
  *(_QWORD *)(v6 + 64) = v8[8];
  if ( a2[30] == (__int128 *)(a2 + 28) )
    *(_QWORD *)(v4 + 240) = v4 + 224;
  *(_QWORD *)v4 = 0LL;
  *(_BYTE *)(v4 + 177) |= 1u;
  v10 = *(_BYTE *)(v4 + 176);
  if ( (v10 & 0x10) == 0 )
  {
    *(_QWORD *)(v4 + 200) = 0LL;
    *(_BYTE *)(v4 + 176) = v10 & 0xDF;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v4 + 216) + 4LL));
    goto LABEL_12;
  }
  v11 = *(_QWORD *)(v4 + 200);
  if ( !v11 )
  {
    v12 = *(_QWORD *)(v4 + 216);
    if ( !v12 )
      goto LABEL_13;
    CarAcquireCacheAwareReference(*(_QWORD *)(v12 + 32), 1LL);
LABEL_12:
    *(_BYTE *)(v4 + 176) |= 0x40u;
    goto LABEL_13;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v11 + 136));
  *(_DWORD *)(v11 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  *(_BYTE *)(v4 + 176) = *(_BYTE *)(v4 + 176) & 0x9F | 0x20;
LABEL_13:
  v13 = *(_QWORD *)(v4 + 208);
  if ( v13 )
  {
    if ( *(_DWORD *)v13 == 1634496585 )
    {
      v14 = *(_QWORD *)(v13 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v14
                                        + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
              v5) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 24), v5);
    }
    else if ( *(_DWORD *)v13 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 4));
    }
    *(_BYTE *)(v4 + 176) |= 0x80u;
  }
  v15 = a2[40];
  if ( v15 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)v15 + 1) <= 1 )
      __fastfail(0xEu);
  }
  return v4;
}
