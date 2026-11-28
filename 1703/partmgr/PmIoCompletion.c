/*
 * XREFs of PmIoCompletion @ 0x1C0003010
 * Callers:
 *     <none>
 * Callees:
 *     PmUpdateOffline @ 0x1C0005C44 (PmUpdateOffline.c)
 *     PmUpdateIoPower @ 0x1C0007E0C (PmUpdateIoPower.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008400 (_guard_dispatch_icall_nop.c)
 *     PmPropagateVerify @ 0x1C000ABBC (PmPropagateVerify.c)
 */

__int64 __fastcall PmIoCompletion(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r14
  volatile signed __int64 *v4; // r12
  char *v6; // rsi
  char v7; // di
  __int64 v8; // r15
  __int64 v9; // rcx
  ULONG64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // r15
  char v13; // al
  unsigned __int64 v14; // rax
  void (__fastcall **v15)(_QWORD, _QWORD, __int64); // rax
  int v16; // eax
  __int64 result; // rax
  bool v18; // di
  __int64 v19; // rcx
  char v20; // dl
  char v21; // dl
  void (__fastcall *v22)(_QWORD, _QWORD, __int64); // rax
  unsigned __int64 v23; // rdx
  unsigned int v24; // edi
  KIRQL v25; // al
  __int64 v26; // rdx
  KIRQL v27; // r8
  __int64 v28; // [rsp+70h] [rbp+8h]
  __int64 v29; // [rsp+78h] [rbp+10h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0LL;
  v6 = *(char **)(a2 + 184);
  v29 = *((_QWORD *)PmControlObject + 8);
  if ( *(_BYTE *)(a2 + 65) )
    v6[3] |= 1u;
  v7 = v6[1];
  v8 = *(_QWORD *)(v3 + 696);
  v10 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  *((_QWORD *)v6 + 1) = v10 - *((_QWORD *)v6 + 1);
  if ( (v7 & 1) != 0 && v8 )
  {
    LODWORD(v28) = 1;
    v18 = (v7 & 2) != 0;
    if ( *(_DWORD *)(v8 + 64) == 1 )
      *(_QWORD *)(v8 + 80) = v10;
    if ( v18 && *(_DWORD *)(v8 + 68) == 1 )
      *(_QWORD *)(v8 + 88) = v10;
    HIDWORD(v28) = v18;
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
  v12 = *(_QWORD *)(v3 + 1104);
  if ( (unsigned __int8)PoEnergyEstimationEnabled() && v12 )
    PmUpdateIoPower(v12, a2, v10, v11);
  if ( IoGetIoPriorityHint((PIRP)a2) > IoPriorityLow )
  {
    v13 = *v6;
    if ( *v6 == 3 )
    {
      v4 = (volatile signed __int64 *)(v3 + 768);
    }
    else if ( v13 == 4 )
    {
      v4 = (volatile signed __int64 *)(v3 + 776);
    }
    else if ( v13 == 9 )
    {
      v4 = (volatile signed __int64 *)(v3 + 784);
    }
    v14 = *v4;
    if ( *((_QWORD *)v6 + 1) > *v4 )
    {
      do
      {
        v23 = v14;
        v14 = _InterlockedCompareExchange64(v4, *((_QWORD *)v6 + 1), v14);
      }
      while ( v14 != v23 && *((_QWORD *)v6 + 1) > v14 );
    }
  }
  v15 = *(void (__fastcall ***)(_QWORD, _QWORD, __int64))(v3 + 688);
  if ( *v15 )
  {
    v22 = *v15;
    *((_QWORD *)v6 + 1) = *((_QWORD *)v6 + 1) * *(_QWORD *)(v29 + 440) / 10000000LL;
    v22(a3, *(unsigned int *)(v3 + 160), a2);
  }
  v16 = *(_DWORD *)(a2 + 48);
  if ( v16 > -1073740642 )
    return 0LL;
  switch ( v16 )
  {
    case -2147483626:
      PmPropagateVerify(v3);
      return 0LL;
    case -1073740703:
      v24 = 5;
      break;
    case -1073740693:
      v24 = 6;
      break;
    case -1073740692:
      v24 = 7;
      break;
    case -1073740642:
      v24 = 8;
      break;
    default:
      return 0LL;
  }
  result = 0LL;
  if ( !*(_DWORD *)(v3 + 484) )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 860), 1, 0) )
    {
      v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 104));
      LOBYTE(v26) = 1;
      PmUpdateOffline(v3, v26, v25);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 104), v27);
      _InterlockedExchange((volatile __int32 *)(v3 + 488), 0);
      IoQueueWorkItem(*(PIO_WORKITEM *)(v3 + 864), PmOfflineDiskWorkItem, CriticalWorkQueue, (PVOID)v24);
    }
    return 0LL;
  }
  return result;
}
