/*
 * XREFs of PmIoCompletion @ 0x1C0001000
 * Callers:
 *     <none>
 * Callees:
 *     PmUpdateOffline @ 0x1C0004438 (PmUpdateOffline.c)
 *     PmUpdateIoPower @ 0x1C0005764 (PmUpdateIoPower.c)
 *     _guard_dispatch_icall_nop @ 0x1C0005DA0 (_guard_dispatch_icall_nop.c)
 *     PmPropagateVerify @ 0x1C0008A68 (PmPropagateVerify.c)
 */

__int64 __fastcall PmIoCompletion(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r14
  volatile signed __int64 *v5; // r12
  char *v6; // rsi
  char v7; // r15
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  ULONG64 v11; // rbx
  char v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r15
  char v15; // al
  unsigned __int64 v16; // rax
  void (__fastcall **v17)(_QWORD, _QWORD, __int64); // rax
  int v18; // eax
  __int64 result; // rax
  void (__fastcall *v20)(_QWORD, _QWORD, __int64); // rax
  unsigned __int64 v21; // rdx
  int v22; // edi
  KIRQL v23; // al
  __int64 v24; // rdx
  KIRQL v25; // r8
  __int64 v26; // [rsp+70h] [rbp+8h]
  __int64 v27; // [rsp+78h] [rbp+10h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  v6 = *(char **)(a2 + 184);
  v27 = *((_QWORD *)PmControlObject + 8);
  if ( *(_BYTE *)(a2 + 65) )
    v6[3] |= 1u;
  v7 = v6[1];
  v8 = *(_QWORD *)(v4 + 456);
  v11 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  *((_QWORD *)v6 + 1) = v11 - *((_QWORD *)v6 + 1);
  if ( (v7 & 1) != 0 && v8 )
  {
    if ( (v7 & 2) != 0 )
    {
      v12 = 1;
      v26 = 0x100000001LL;
    }
    else
    {
      v12 = 0;
      v26 = 1LL;
    }
    if ( *(_DWORD *)(v8 + 64) == 1 )
      *(_QWORD *)(v8 + 80) = v11;
    if ( v12 && *(_DWORD *)(v8 + 68) == 1 )
      *(_QWORD *)(v8 + 88) = v11;
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), -v26);
    LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
    v9 = (unsigned int)v10;
    v10 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 8 * v10);
    if ( v10 )
    {
      v9 = **(unsigned __int8 **)(a2 + 184);
      switch ( (_BYTE)v9 )
      {
        case 3:
          *(_QWORD *)v10 += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(v10 + 48);
          *(_QWORD *)(v10 + 16) += *((_QWORD *)v6 + 1);
          break;
        case 4:
          *(_QWORD *)(v10 + 8) += *(_QWORD *)(a2 + 56);
          ++*(_DWORD *)(v10 + 52);
          *(_QWORD *)(v10 + 24) += *((_QWORD *)v6 + 1);
          break;
        case 9:
          ++*(_DWORD *)(v10 + 56);
          *(_QWORD *)(v10 + 32) += *((_QWORD *)v6 + 1);
          break;
      }
      if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
        ++*(_DWORD *)(v10 + 60);
      if ( v12 )
      {
        v9 = **(unsigned __int8 **)(a2 + 184);
        switch ( (_BYTE)v9 )
        {
          case 3:
            *(_QWORD *)(v10 + 64) += *(_QWORD *)(a2 + 56);
            ++*(_DWORD *)(v10 + 112);
            *(_QWORD *)(v10 + 80) += *((_QWORD *)v6 + 1);
            break;
          case 4:
            *(_QWORD *)(v10 + 72) += *(_QWORD *)(a2 + 56);
            ++*(_DWORD *)(v10 + 116);
            *(_QWORD *)(v10 + 88) += *((_QWORD *)v6 + 1);
            break;
          case 9:
            ++*(_DWORD *)(v10 + 120);
            *(_QWORD *)(v10 + 96) += *((_QWORD *)v6 + 1);
            break;
        }
        if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
          ++*(_DWORD *)(v10 + 124);
      }
    }
  }
  v13 = *((_QWORD *)v6 + 1);
  v14 = *(_QWORD *)(v4 + 864);
  if ( (unsigned __int8)PoEnergyEstimationEnabled(v10, v9) && v14 )
    PmUpdateIoPower(v14, a2, v11, v13);
  if ( IoGetIoPriorityHint((PIRP)a2) > IoPriorityLow )
  {
    v15 = *v6;
    if ( *v6 == 3 )
    {
      v5 = (volatile signed __int64 *)(v4 + 528);
    }
    else if ( v15 == 4 )
    {
      v5 = (volatile signed __int64 *)(v4 + 536);
    }
    else if ( v15 == 9 )
    {
      v5 = (volatile signed __int64 *)(v4 + 544);
    }
    v16 = *v5;
    if ( *((_QWORD *)v6 + 1) > *v5 )
    {
      do
      {
        v21 = v16;
        v16 = _InterlockedCompareExchange64(v5, *((_QWORD *)v6 + 1), v16);
      }
      while ( v16 != v21 && *((_QWORD *)v6 + 1) > v16 );
    }
  }
  v17 = *(void (__fastcall ***)(_QWORD, _QWORD, __int64))(v4 + 448);
  if ( *v17 )
  {
    v20 = *v17;
    *((_QWORD *)v6 + 1) = *((_QWORD *)v6 + 1) * *(_QWORD *)(v27 + 440) / 10000000LL;
    v20(a3, *(unsigned int *)(v4 + 160), a2);
  }
  v18 = *(_DWORD *)(a2 + 48);
  if ( v18 > -1073740642 )
    return 0LL;
  switch ( v18 )
  {
    case -2147483626:
      PmPropagateVerify(v4);
      return 0LL;
    case -1073740703:
      v22 = 5;
      break;
    case -1073740693:
      v22 = 6;
      break;
    case -1073740692:
      v22 = 7;
      break;
    case -1073740642:
      v22 = 8;
      break;
    default:
      return 0LL;
  }
  result = 0LL;
  if ( !*(_DWORD *)(v4 + 244) )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 620), 1, 0) )
    {
      v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 104));
      LOBYTE(v24) = 1;
      PmUpdateOffline(v4, v24, v23);
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 104), v25);
      _InterlockedExchange((volatile __int32 *)(v4 + 248), 0);
      IoQueueWorkItem(*(PIO_WORKITEM *)(v4 + 624), PmOfflineDiskWorkItem, CriticalWorkQueue, (PVOID)v22);
    }
    return 0LL;
  }
  return result;
}
