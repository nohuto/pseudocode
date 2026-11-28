/*
 * XREFs of PmIoCompletion @ 0x1C0001220
 * Callers:
 *     <none>
 * Callees:
 *     PmUpdateOffline @ 0x1C000449C (PmUpdateOffline.c)
 *     PmUpdateIoPower @ 0x1C00054CC (PmUpdateIoPower.c)
 *     _guard_dispatch_icall_nop @ 0x1C00058E0 (_guard_dispatch_icall_nop.c)
 *     PmPropagateVerify @ 0x1C0007ED8 (PmPropagateVerify.c)
 */

__int64 __fastcall PmIoCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  char *v5; // rsi
  volatile signed __int64 *v6; // r13
  char v7; // r15
  LARGE_INTEGER *v8; // rbx
  LARGE_INTEGER v9; // rdx
  LARGE_INTEGER v10; // rcx
  LARGE_INTEGER v11; // rdi
  char v12; // r8
  __int64 v13; // rbx
  __int64 v14; // r15
  void (__fastcall *v15)(_QWORD, _QWORD, __int64); // rax
  char v16; // al
  unsigned __int64 v17; // rax
  int v18; // eax
  __int64 result; // rax
  unsigned __int64 v20; // rdx
  int v21; // edi
  KIRQL v22; // al
  __int64 v23; // rdx
  KIRQL v24; // r8
  __int64 v25; // [rsp+60h] [rbp+8h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp+10h] BYREF
  __int64 v27; // [rsp+70h] [rbp+18h]

  v27 = a3;
  v3 = *(_QWORD *)(a1 + 64);
  v5 = *(char **)(a2 + 184);
  v6 = 0LL;
  if ( *(_BYTE *)(a2 + 65) )
    v5[3] |= 1u;
  v7 = v5[1];
  v8 = *(LARGE_INTEGER **)(v3 + 408);
  v11 = KeQueryPerformanceCounter(&PerformanceFrequency);
  *((_QWORD *)v5 + 1) = v11.QuadPart - *((_QWORD *)v5 + 1);
  if ( (v7 & 1) != 0 && v8 )
  {
    if ( (v7 & 2) != 0 )
    {
      v12 = 1;
      v25 = 0x100000001LL;
    }
    else
    {
      v12 = 0;
      v25 = 1LL;
    }
    if ( v8[8].LowPart == 1 )
      v8[10] = v11;
    if ( v12 && v8[8].HighPart == 1 )
      v8[11] = v11;
    _InterlockedExchangeAdd64((volatile signed __int64 *)&v8[8], -v25);
    v10.LowPart = HIDWORD(KeGetPcr()[1].LockArray);
    v9.QuadPart = v10.LowPart;
    v10 = *(LARGE_INTEGER *)(v8[9].QuadPart + 8 * v10.QuadPart);
    if ( v10.QuadPart )
    {
      v9.QuadPart = **(unsigned __int8 **)(a2 + 184);
      switch ( LOBYTE(v9.LowPart) )
      {
        case 3:
          *(_QWORD *)v10.QuadPart += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(v10.QuadPart + 48);
          *(_QWORD *)(v10.QuadPart + 16) += *((_QWORD *)v5 + 1);
          break;
        case 4:
          *(_QWORD *)(v10.QuadPart + 8) += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(v10.QuadPart + 52);
          *(_QWORD *)(v10.QuadPart + 24) += *((_QWORD *)v5 + 1);
          break;
        case 9:
          ++*(_DWORD *)(v10.QuadPart + 56);
          *(_QWORD *)(v10.QuadPart + 32) += *((_QWORD *)v5 + 1);
          break;
      }
      if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
        ++*(_DWORD *)(v10.QuadPart + 60);
      if ( v12 )
      {
        v9.QuadPart = **(unsigned __int8 **)(a2 + 184);
        switch ( LOBYTE(v9.LowPart) )
        {
          case 3:
            *(_QWORD *)(v10.QuadPart + 64) += *(_QWORD *)(a2 + 56);
            ++*(_DWORD *)(v10.QuadPart + 112);
            *(_QWORD *)(v10.QuadPart + 80) += *((_QWORD *)v5 + 1);
            break;
          case 4:
            *(_QWORD *)(v10.QuadPart + 72) += *(_QWORD *)(a2 + 56);
            ++*(_DWORD *)(v10.QuadPart + 116);
            *(_QWORD *)(v10.QuadPart + 88) += *((_QWORD *)v5 + 1);
            break;
          case 9:
            ++*(_DWORD *)(v10.QuadPart + 120);
            *(_QWORD *)(v10.QuadPart + 96) += *((_QWORD *)v5 + 1);
            break;
        }
        if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
          ++*(_DWORD *)(v10.QuadPart + 124);
      }
    }
  }
  v13 = *((_QWORD *)v5 + 1);
  v14 = *(_QWORD *)(v3 + 816);
  if ( (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD))PoEnergyEstimationEnabled)(
                          (LARGE_INTEGER)v10.QuadPart,
                          (LARGE_INTEGER)v9.QuadPart)
    && v14 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))PmUpdateIoPower)(v14, a2, (LARGE_INTEGER)v11.QuadPart, v13);
  }
  v15 = **(void (__fastcall ***)(_QWORD, _QWORD, __int64))(v3 + 400);
  if ( v15 )
    v15((unsigned int)v27, *(unsigned int *)(v3 + 176), a2);
  if ( IoGetIoPriorityHint((PIRP)a2) > IoPriorityLow )
  {
    v16 = *v5;
    if ( *v5 == 3 )
    {
      v6 = (volatile signed __int64 *)(v3 + 480);
    }
    else if ( v16 == 4 )
    {
      v6 = (volatile signed __int64 *)(v3 + 488);
    }
    else if ( v16 == 9 )
    {
      v6 = (volatile signed __int64 *)(v3 + 496);
    }
    v17 = *v6;
    if ( *((_QWORD *)v5 + 1) > *v6 )
    {
      do
      {
        v20 = v17;
        v17 = _InterlockedCompareExchange64(v6, *((_QWORD *)v5 + 1), v17);
      }
      while ( v17 != v20 && *((_QWORD *)v5 + 1) > v17 );
    }
  }
  v18 = *(_DWORD *)(a2 + 48);
  if ( v18 > -1073740692 )
    return 0LL;
  switch ( v18 )
  {
    case -2147483626:
      PmPropagateVerify(v3);
      return 0LL;
    case -1073740703:
      v21 = 5;
      break;
    case -1073740693:
      v21 = 6;
      break;
    case -1073740692:
      v21 = 7;
      break;
    default:
      return 0LL;
  }
  result = 0LL;
  if ( !*(_DWORD *)(v3 + 164) )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 572), 1, 0) )
    {
      v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 104));
      LOBYTE(v23) = 1;
      PmUpdateOffline(v3, v23, v22);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 104), v24);
      _InterlockedExchange((volatile __int32 *)(v3 + 168), 0);
      IoQueueWorkItem(*(PIO_WORKITEM *)(v3 + 576), PmOfflineDiskWorkItem, CriticalWorkQueue, (PVOID)v21);
    }
    return 0LL;
  }
  return result;
}
