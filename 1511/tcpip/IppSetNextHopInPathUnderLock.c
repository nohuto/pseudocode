/*
 * XREFs of IppSetNextHopInPathUnderLock @ 0x1C0028B50
 * Callers:
 *     IppValidatePathUnderLock @ 0x1C0028A24 (IppValidatePathUnderLock.c)
 *     IppUpdateNextHop @ 0x1C015E360 (IppUpdateNextHop.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppFreeRoute @ 0x1C008F018 (IppFreeRoute.c)
 *     IppDeferUpdatePathOffloadState @ 0x1C015BD40 (IppDeferUpdatePathOffloadState.c)
 *     IppMarkPathDirty @ 0x1C015C1B4 (IppMarkPathDirty.c)
 */

char __fastcall IppSetNextHopInPathUnderLock(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  _DWORD *v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rbp
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // [rsp+40h] [rbp+8h]
  __int64 v16; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 224);
  if ( v4 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 116));
    v16 = *(_QWORD *)(a1 + 224);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v16 + 32)) )
      IppFreeRoute(&v16);
  }
  *(_QWORD *)(a1 + 224) = a3;
  if ( a3 )
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 116));
  if ( *(_QWORD *)(a1 + 232) == a2 )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)a2 == 1634496585 )
      {
        IppDereferenceLocalAddress();
      }
      else if ( *(_DWORD *)a2 == 1701736521 )
      {
        IppDereferenceNeighbor(a2);
      }
    }
    *(_DWORD *)(a1 + 24) = a4;
    return 0;
  }
  else
  {
    v10 = *(_DWORD **)(a1 + 232);
    v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v12 = (v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1)) >> 8;
    *(_DWORD *)(a1 + 152) = v12 - 2;
    if ( v10 )
    {
      if ( *v10 == 1634496585 )
      {
        IppDereferenceLocalAddress();
      }
      else if ( *v10 == 1701736521 )
      {
        IppDereferenceNeighbor(v10);
      }
    }
    v15 = *(_DWORD *)(a1 + 40);
    LOBYTE(v15) = v15 & 0xCF;
    *(_QWORD *)(a1 + 232) = a2;
    *(_DWORD *)(a1 + 40) = v15;
    if ( a2 && *(_DWORD *)a2 == 1701736521 )
      *(_DWORD *)(a1 + 156) = *(_DWORD *)(*(_QWORD *)(a2 + 16) + 84LL);
    else
      *(_DWORD *)(a1 + 156) = 1500;
    *(_DWORD *)(a1 + 160) = 0;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 168));
    *(_DWORD *)(a1 + 184) = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 168));
    if ( *(_QWORD *)(a1 + 208) || *(_QWORD *)(a1 + 200) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 192));
      v13 = *(_QWORD *)(a1 + 208);
      if ( v13 )
        *(_DWORD *)(v13 + 4) = 0;
      v14 = *(_QWORD *)(a1 + 200);
      if ( v14 )
        *(_DWORD *)(v14 + 4) = 0;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 192));
    }
    *(_DWORD *)(a1 + 24) = a4;
    *(_DWORD *)(a1 + 32) = v12 - 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    IppMarkPathDirty(a1);
    IppDeferUpdatePathOffloadState();
    return 1;
  }
}
