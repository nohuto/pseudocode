/*
 * XREFs of IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C01F5BE8
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C01F5F44 (IPSecDeleteInboundSa.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IPSecClearSaAcquireNLBOnConnectionFailure @ 0x1C00BDE30 (IPSecClearSaAcquireNLBOnConnectionFailure.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C01E99A0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C01F68E0 (IPSecGetFilterFromSadbSa.c)
 *     IPSecGetFilterInReverseDirection @ 0x1C01F6910 (IPSecGetFilterInReverseDirection.c)
 */

void __fastcall IPSecClearRekeyOriginalStateOnLarvalSaDeletion(__int64 a1)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  int v4; // eax
  __int128 v5; // xmm0
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v13[64]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v14[16]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0LL;
  memset(v14, 0, sizeof(v14));
  IPSecGetFilterFromSadbSa(a1, v13);
  IPSecGetFilterInReverseDirection(v13, v14);
  v2 = *(_OWORD *)(a1 + 224);
  v3 = *(_OWORD *)(a1 + 240);
  *(_QWORD *)&v14[4] = *(_QWORD *)(a1 + 296);
  v4 = *(_DWORD *)(a1 + 464);
  *(_OWORD *)((char *)&v14[5] + 8) = v2;
  DWORD2(v14[11]) = 1;
  v5 = *(_OWORD *)(a1 + 256);
  HIDWORD(v14[4]) = v4 | 0x100000;
  *(_OWORD *)((char *)&v14[6] + 8) = v3;
  *(_QWORD *)&v3 = *(_QWORD *)(a1 + 272);
  *(_OWORD *)((char *)&v14[7] + 8) = v5;
  v6 = *(_OWORD *)(a1 + 336);
  *((_QWORD *)&v14[8] + 1) = v3;
  v7 = *(_OWORD *)(a1 + 352);
  v14[10] = v6;
  v14[15] = v7;
  if ( !IPSecLookupSaByIPAddresesAndFilter((__int64)v14, 1u, &v11) )
  {
    v8 = v11;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 456), &LockHandle);
    v9 = *(_DWORD *)(v8 + 464);
    if ( (v9 & 0x8000000) != 0 )
    {
      *(_DWORD *)(v8 + 464) = v9 | 0x10;
      IPSecClearSaAcquireNLBOnConnectionFailure(v8);
    }
    *(_DWORD *)(v8 + 464) &= ~4u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v10 = *(_QWORD *)(v8 + 8);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 456), &LockHandle);
    *(_DWORD *)(v10 + 464) &= ~4u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
