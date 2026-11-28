/*
 * XREFs of IppSetNextHopInPathUnderLock @ 0x1C00041DC
 * Callers:
 *     IppValidatePaths @ 0x1C00026E4 (IppValidatePaths.c)
 *     IpNlpQueryPathInfomation @ 0x1C0085B10 (IpNlpQueryPathInfomation.c)
 *     IppValidatePathUnderLock @ 0x1C016C444 (IppValidatePathUnderLock.c)
 *     IppRedirectPath @ 0x1C017A58C (IppRedirectPath.c)
 * Callees:
 *     IppDeferUpdatePathOffloadState @ 0x1C0003924 (IppDeferUpdatePathOffloadState.c)
 *     IppMarkPathDirty @ 0x1C0003954 (IppMarkPathDirty.c)
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFreeRoute @ 0x1C0005F5C (IppFreeRoute.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 */

char __fastcall IppSetNextHopInPathUnderLock(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _DWORD *v4; // rax
  unsigned int v10; // ecx
  __int64 v11; // rax
  bool v12; // cl
  _DWORD *v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // r14
  struct _IO_WORKITEM *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // [rsp+40h] [rbp+8h]
  __int64 v21; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(_DWORD **)(a1 + 216);
  if ( v4 == (_DWORD *)a3 )
  {
    if ( a3 )
    {
      v21 = a3;
      if ( !_InterlockedDecrement((volatile signed __int32 *)(a3 + 32)) )
        IppFreeRoute(&v21);
    }
  }
  else
  {
    if ( v4 )
    {
      v10 = *(_DWORD *)(a1 + 208);
      if ( v10 )
      {
        if ( !*(_BYTE *)(a1 + 128) )
        {
          if ( !v4[29] && v10 > v4[30] )
          {
            --v4[33];
            ++*(_DWORD *)(*(_QWORD *)(a1 + 216) + 128LL);
          }
          *(_BYTE *)(a1 + 128) = 1;
        }
        v17 = *(_QWORD *)(a1 + 216);
        *(_BYTE *)(a1 + 129) = 0;
        --*(_DWORD *)(v17 + 124);
      }
      IppDereferenceRoute(*(_QWORD *)(a1 + 216));
    }
    *(_QWORD *)(a1 + 216) = a3;
    if ( a3 && *(_DWORD *)(a1 + 208) )
      ++*(_DWORD *)(a3 + 124);
    v11 = *(_QWORD *)(a1 + 216);
    v12 = 0;
    if ( v11 )
      v12 = *(_QWORD *)(v11 + 144) == 0LL;
    *(_BYTE *)(a1 + 41) = *(_BYTE *)(a1 + 41) & 0xFB | (4 * v12);
  }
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
    v13 = *(_DWORD **)(a1 + 224);
    v14 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v15 = (v14 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v14) >> 1)) >> 8;
    *(_DWORD *)(a1 + 144) = v15 - 2;
    if ( v13 )
    {
      if ( *v13 == 1634496585 )
      {
        ((void (*)(void))IppDereferenceLocalAddress)();
      }
      else if ( *v13 == 1701736521 )
      {
        IppDereferenceNeighbor();
      }
    }
    v20 = *(_DWORD *)(a1 + 40);
    LOBYTE(v20) = v20 & 0xE7;
    *(_QWORD *)(a1 + 224) = a2;
    *(_DWORD *)(a1 + 40) = v20;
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
      v18 = *(_QWORD *)(a1 + 200);
      if ( v18 )
        *(_DWORD *)(v18 + 4) = 0;
      v19 = *(_QWORD *)(a1 + 192);
      if ( v19 )
        *(_DWORD *)(v19 + 4) = 0;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 184));
    }
    *(_DWORD *)(a1 + 24) = a4;
    *(_DWORD *)(a1 + 32) = v15 - 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    IppMarkPathDirty(a1);
    IppDeferUpdatePathOffloadState(v16);
    return 1;
  }
}
