/*
 * XREFs of IppSetNextHopInPathUnderLock @ 0x1C005D2E8
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IppValidatePathUnderLock @ 0x1C005D1D8 (IppValidatePathUnderLock.c)
 *     IppUpdateNextHop @ 0x1C016A8EC (IppUpdateNextHop.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFreeRoute @ 0x1C00B1AF8 (IppFreeRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     IppDeferUpdatePathOffloadState @ 0x1C0167980 (IppDeferUpdatePathOffloadState.c)
 *     IppMarkPathDirty @ 0x1C0167DF4 (IppMarkPathDirty.c)
 */

char __fastcall IppSetNextHopInPathUnderLock(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  __int64 v10; // r8
  _DWORD *v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // [rsp+40h] [rbp+8h]
  __int64 v17; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 216);
  if ( v4 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v4 + 116), 0xFFFFFFFF);
    v17 = *(_QWORD *)(a1 + 216);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v17 + 32)) )
      IppFreeRoute(&v17);
  }
  *(_QWORD *)(a1 + 216) = a3;
  if ( a3 )
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 116));
  if ( *(_QWORD *)(a1 + 224) == a2 )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)a2 == 1634496585 )
      {
        if ( *(_DWORD *)(a2 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress(a2);
        }
        else
        {
          v10 = *(_QWORD *)(a2 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v10
                                            + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
          {
            IppCleanupLocalAddress(a2);
          }
        }
      }
      else if ( *(_DWORD *)a2 == 1701736521 )
      {
        if ( *(_DWORD *)(a2 + 4) == 2 && (*(_BYTE *)(a2 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 336LL) + 56LL));
        }
        if ( *(int *)(a2 + 4) <= 0 )
          KeBugCheck(0x1Cu);
        if ( !_InterlockedDecrement((volatile signed __int32 *)(a2 + 4)) )
          IppCleanupNeighbor(a2);
      }
    }
    *(_DWORD *)(a1 + 24) = a4;
    return 0;
  }
  else
  {
    v11 = *(_DWORD **)(a1 + 224);
    v12 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v13 = (v12 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v12) >> 1)) >> 8;
    *(_DWORD *)(a1 + 144) = v13 - 2;
    if ( v11 )
    {
      if ( *v11 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v11);
      }
      else if ( *v11 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v11);
      }
    }
    v16 = *(_DWORD *)(a1 + 40);
    LOBYTE(v16) = v16 & 0xCF;
    *(_QWORD *)(a1 + 224) = a2;
    *(_DWORD *)(a1 + 40) = v16;
    if ( a2 && *(_DWORD *)a2 == 1701736521 )
      *(_DWORD *)(a1 + 148) = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 84LL);
    else
      *(_DWORD *)(a1 + 148) = 1500;
    *(_DWORD *)(a1 + 152) = 0;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 160));
    *(_DWORD *)(a1 + 176) = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 160));
    if ( *(_QWORD *)(a1 + 200) || *(_QWORD *)(a1 + 192) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 184));
      v14 = *(_QWORD *)(a1 + 200);
      if ( v14 )
        *(_DWORD *)(v14 + 4) = 0;
      v15 = *(_QWORD *)(a1 + 192);
      if ( v15 )
        *(_DWORD *)(v15 + 4) = 0;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 184));
    }
    *(_DWORD *)(a1 + 24) = a4;
    *(_DWORD *)(a1 + 32) = v13 - 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    IppMarkPathDirty(a1);
    IppDeferUpdatePathOffloadState();
    return 1;
  }
}
