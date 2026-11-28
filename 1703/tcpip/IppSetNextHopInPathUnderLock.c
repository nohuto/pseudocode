/*
 * XREFs of IppSetNextHopInPathUnderLock @ 0x1C0051B14
 * Callers:
 *     IppValidatePathUnderLock @ 0x1C00519D8 (IppValidatePathUnderLock.c)
 *     IppRedirectPath @ 0x1C016F5EC (IppRedirectPath.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppSetRouteInPath @ 0x1C0051CB0 (IppSetRouteInPath.c)
 *     IppCleanupNeighbor @ 0x1C00ACFC8 (IppCleanupNeighbor.c)
 *     IppDeferUpdatePathOffloadState @ 0x1C00BCEDC (IppDeferUpdatePathOffloadState.c)
 *     IppMarkPathDirty @ 0x1C00BCF0C (IppMarkPathDirty.c)
 */

char __fastcall IppSetNextHopInPathUnderLock(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _DWORD *v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // [rsp+30h] [rbp+8h]

  IppSetRouteInPath(a1, a3);
  if ( *(_QWORD *)(a1 + 224) == a2 )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)a2 == 1634496585 )
      {
        IppDereferenceLocalAddress(a2);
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
    v8 = *(_DWORD **)(a1 + 224);
    v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v10 = (v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8;
    *(_DWORD *)(a1 + 144) = v10 - 2;
    if ( v8 )
    {
      if ( *v8 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v8);
      }
      else if ( *v8 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v8);
      }
    }
    v13 = *(_DWORD *)(a1 + 40);
    LOBYTE(v13) = v13 & 0xCF;
    *(_QWORD *)(a1 + 224) = a2;
    *(_DWORD *)(a1 + 40) = v13;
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
      v11 = *(_QWORD *)(a1 + 200);
      if ( v11 )
        *(_DWORD *)(v11 + 4) = 0;
      v12 = *(_QWORD *)(a1 + 192);
      if ( v12 )
        *(_DWORD *)(v12 + 4) = 0;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 184));
    }
    *(_DWORD *)(a1 + 24) = a4;
    *(_DWORD *)(a1 + 32) = v10 - 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    IppMarkPathDirty(a1);
    IppDeferUpdatePathOffloadState();
    return 1;
  }
}
