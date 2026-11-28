/*
 * XREFs of IppPendPacket @ 0x1C00B5CB0
 * Callers:
 *     IpNlpFastContinueSendDatagram @ 0x1C002D250 (IpNlpFastContinueSendDatagram.c)
 *     IppCreateLoopbackSplitList @ 0x1C00A8370 (IppCreateLoopbackSplitList.c)
 *     IppStrongPendPacket @ 0x1C016B5C4 (IppStrongPendPacket.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 */

__int128 *__fastcall IppPendPacket(__int64 a1)
{
  __int128 *v1; // rbx
  __int128 *result; // rax
  __int128 *v3; // rdx
  __int128 *v4; // rcx
  __int64 v5; // r8
  __int128 v6; // xmm0
  char v7; // al
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx

  v1 = (__int128 *)a1;
  if ( (*(_BYTE *)(a1 + 177) & 1) == 0 )
  {
    result = (__int128 *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL) + 18120LL));
    v3 = result;
    if ( !result )
      return result;
    v4 = v1;
    v5 = 2LL;
    do
    {
      v6 = *v4;
      v4 += 8;
      *result = v6;
      result += 8;
      *(result - 7) = *(v4 - 7);
      *(result - 6) = *(v4 - 6);
      *(result - 5) = *(v4 - 5);
      *(result - 4) = *(v4 - 4);
      *(result - 3) = *(v4 - 3);
      *(result - 2) = *(v4 - 2);
      *(result - 1) = *(v4 - 1);
      --v5;
    }
    while ( v5 );
    *result = *v4;
    result[1] = v4[1];
    result[2] = v4[2];
    result[3] = v4[3];
    if ( *((__int128 **)v1 + 30) == v1 + 14 )
      *((_QWORD *)v3 + 30) = v3 + 14;
    *((_BYTE *)v3 + 177) |= 1u;
    v1 = v3;
    *(_QWORD *)v3 = 0LL;
  }
  v7 = *((_BYTE *)v1 + 176);
  if ( (v7 & 0x10) == 0 )
  {
    v12 = *((_QWORD *)v1 + 27);
    if ( !v12 || (v7 & 0x40) != 0 )
      goto LABEL_12;
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 4));
    goto LABEL_22;
  }
  v8 = *((_QWORD *)v1 + 25);
  if ( v8 )
  {
    if ( (v7 & 0x20) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 136));
      *(_DWORD *)(v8 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      *((_BYTE *)v1 + 176) |= 0x20u;
    }
    goto LABEL_12;
  }
  v11 = *((_QWORD *)v1 + 27);
  if ( v11 && (v7 & 0x40) == 0 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 32), 1);
LABEL_22:
    *((_BYTE *)v1 + 176) |= 0x40u;
  }
LABEL_12:
  v9 = *((_QWORD *)v1 + 26);
  if ( v9 && *((_BYTE *)v1 + 176) < 0x80u )
  {
    if ( *(_DWORD *)v9 == 1634496585 )
    {
      v10 = *(_QWORD *)(v9 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v10
                                        + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v9 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 4));
    }
    *((_BYTE *)v1 + 176) |= 0x80u;
  }
  return v1;
}
