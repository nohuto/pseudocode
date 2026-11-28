/*
 * XREFs of PmIoCompletion @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     PmUpdateIoPower @ 0x1C0001300 (PmUpdateIoPower.c)
 *     PmUpdateOffline @ 0x1C000695C (PmUpdateOffline.c)
 *     _guard_dispatch_icall_nop @ 0x1C0009B80 (_guard_dispatch_icall_nop.c)
 *     PmPropagateVerify @ 0x1C000C77C (PmPropagateVerify.c)
 */

__int64 __fastcall PmIoCompletion(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r14
  volatile signed __int64 *v5; // r15
  char *v6; // rsi
  char v7; // di
  __int64 v8; // r13
  __int64 v9; // rcx
  ULONG64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // r12
  char v13; // al
  unsigned __int64 v14; // rax
  void (__fastcall **v15)(_QWORD, _QWORD, __int64); // rax
  int v16; // eax
  __int64 result; // rax
  char v18; // di
  __int64 v19; // rcx
  char v20; // dl
  char v21; // dl
  void (__fastcall *v22)(_QWORD, _QWORD, __int64); // rax
  unsigned __int64 v23; // rdx
  __int64 v24; // rdi
  KIRQL v25; // al
  __int64 v26; // rdx
  KIRQL v27; // r8
  __int64 v28; // [rsp+70h] [rbp+8h]
  __int64 v29; // [rsp+78h] [rbp+10h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  v6 = *(char **)(a2 + 184);
  v29 = *((_QWORD *)PmControlObject + 8);
  if ( *(_BYTE *)(a2 + 65) )
    v6[3] |= 1u;
  v7 = v6[1];
  v8 = *(_QWORD *)(v4 + 720);
  v10 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  *((_QWORD *)v6 + 1) = v10 - *((_QWORD *)v6 + 1);
  if ( (v7 & 1) != 0 && v8 )
  {
    LODWORD(v28) = 1;
    v18 = v7 & 2;
    if ( *(_DWORD *)(v8 + 64) == 1 )
      *(_QWORD *)(v8 + 80) = v10;
    if ( v18 && *(_DWORD *)(v8 + 68) == 1 )
      *(_QWORD *)(v8 + 88) = v10;
    HIDWORD(v28) = v18 != 0;
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), -v28);
    LODWORD(v9) = HIDWORD(KeGetPcr()[1].LockArray);
    v19 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 8 * v9);
    if ( v19 )
    {
      v20 = **(_BYTE **)(a2 + 184);
      switch ( v20 )
      {
        case 3:
          *(_QWORD *)v19 += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(v19 + 48);
          *(_QWORD *)(v19 + 16) += *((_QWORD *)v6 + 1);
          break;
        case 4:
          *(_QWORD *)(v19 + 8) += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(v19 + 52);
          *(_QWORD *)(v19 + 24) += *((_QWORD *)v6 + 1);
          break;
        case 9:
          ++*(_DWORD *)(v19 + 56);
          *(_QWORD *)(v19 + 32) += *((_QWORD *)v6 + 1);
          break;
      }
      if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
        ++*(_DWORD *)(v19 + 60);
      if ( v18 )
      {
        v21 = **(_BYTE **)(a2 + 184);
        switch ( v21 )
        {
          case 3:
            *(_QWORD *)(v19 + 64) += *(_QWORD *)(a2 + 56);
            ++*(_DWORD *)(v19 + 112);
            *(_QWORD *)(v19 + 80) += *((_QWORD *)v6 + 1);
            break;
          case 4:
            *(_QWORD *)(v19 + 72) += *(_QWORD *)(a2 + 56);
            ++*(_DWORD *)(v19 + 116);
            *(_QWORD *)(v19 + 88) += *((_QWORD *)v6 + 1);
            break;
          case 9:
            ++*(_DWORD *)(v19 + 120);
            *(_QWORD *)(v19 + 96) += *((_QWORD *)v6 + 1);
            break;
        }
        if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
          ++*(_DWORD *)(v19 + 124);
      }
    }
  }
  v11 = *((_QWORD *)v6 + 1);
  v12 = *(_QWORD *)(v4 + 1128);
  if ( (unsigned __int8)PoEnergyEstimationEnabled() && v12 )
    PmUpdateIoPower(v12, a2, v10, v11);
  if ( IoGetIoPriorityHint((PIRP)a2) > IoPriorityLow )
  {
    v13 = *v6;
    if ( *v6 == 3 )
    {
      v5 = (volatile signed __int64 *)(v4 + 792);
    }
    else if ( v13 == 4 )
    {
      v5 = (volatile signed __int64 *)(v4 + 800);
    }
    else if ( v13 == 9 )
    {
      v5 = (volatile signed __int64 *)(v4 + 808);
    }
    v14 = *v5;
    if ( *((_QWORD *)v6 + 1) > *v5 )
    {
      do
      {
        v23 = v14;
        v14 = _InterlockedCompareExchange64(v5, *((_QWORD *)v6 + 1), v14);
      }
      while ( v14 != v23 && *((_QWORD *)v6 + 1) > v14 );
    }
  }
  v15 = *(void (__fastcall ***)(_QWORD, _QWORD, __int64))(v4 + 712);
  if ( *v15 )
  {
    v22 = *v15;
    *((_QWORD *)v6 + 1) = *((_QWORD *)v6 + 1) * *(_QWORD *)(v29 + 440) / 10000000LL;
    v22(a3, *(unsigned int *)(v4 + 176), a2);
  }
  v16 = *(_DWORD *)(a2 + 48);
  if ( v16 > -1073740642 )
    return 0LL;
  switch ( v16 )
  {
    case -2147483626:
      PmPropagateVerify(v4);
      return 0LL;
    case -1073740703:
      v24 = 5LL;
      break;
    case -1073740693:
      v24 = 6LL;
      break;
    case -1073740692:
      v24 = 7LL;
      break;
    case -1073740642:
      v24 = 8LL;
      break;
    default:
      return 0LL;
  }
  result = 0LL;
  if ( !*(_DWORD *)(v4 + 508) )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 884), 1, 0) )
    {
      v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 120));
      LOBYTE(v26) = 1;
      PmUpdateOffline(v4, v26, v25);
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 120), v27);
      _InterlockedExchange((volatile __int32 *)(v4 + 512), 0);
      IoQueueWorkItem(*(PIO_WORKITEM *)(v4 + 888), PmOfflineDiskWorkItem, CriticalWorkQueue, (PVOID)v24);
    }
    return 0LL;
  }
  return result;
}
