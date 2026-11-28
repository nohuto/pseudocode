/*
 * XREFs of IppCommitSetAllRouteParameters @ 0x1C006F228
 * Callers:
 *     IppUpdateUnicastRouteUnderLock @ 0x1C006BA84 (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv4SetAllRouteParameters @ 0x1C009F3F0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C019ABA0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppLogRouteNotificationEvent @ 0x1C000346C (IppLogRouteNotificationEvent.c)
 *     IppFreeRoute @ 0x1C0005F5C (IppFreeRoute.c)
 *     IppDereferenceRouteForUser @ 0x1C0007128 (IppDereferenceRouteForUser.c)
 *     IppNotifyRouteChange @ 0x1C0007584 (IppNotifyRouteChange.c)
 *     IppDereferenceNsiClientContext @ 0x1C000EDF4 (IppDereferenceNsiClientContext.c)
 *     IppRouteTrace @ 0x1C006B550 (IppRouteTrace.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppLogRouteChangeEvents @ 0x1C016AAE4 (IppLogRouteChangeEvents.c)
 *     IppUpdateRouteDgdState @ 0x1C016C20C (IppUpdateRouteDgdState.c)
 */

__int64 __fastcall IppCommitSetAllRouteParameters(int a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6)
{
  int v6; // esi
  char v7; // r12
  __int64 v8; // r14
  _BYTE *v11; // rdi
  char v12; // al
  int v13; // ecx
  int v14; // ebp
  int v15; // r8d
  int v16; // ecx
  int v17; // edx
  char v18; // al
  char v19; // al
  int v20; // eax
  int v21; // edx
  int v22; // eax
  char v23; // cl
  char v24; // cl
  char v25; // cl
  char v26; // cl
  __int64 v27; // rdi
  __int64 v28; // rcx
  unsigned __int64 v29; // rbp
  int v30; // ecx
  int v31; // edx
  unsigned int v32; // r14d
  __int64 v33; // r15
  int v34; // eax
  __int64 result; // rax
  __int64 *v36; // rax
  __int64 v37; // r14
  __int64 v38; // rdi
  signed __int32 v39; // eax
  __int64 v40; // rsi
  signed __int32 v41; // eax
  _DWORD *PoolWithTag; // rax
  _DWORD *v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rdx
  unsigned __int64 v47; // rcx
  __int64 v48; // rcx
  _QWORD *v49; // rax
  __int64 v50; // rax
  __int64 *v51; // rcx
  __int64 v52[8]; // [rsp+48h] [rbp-40h] BYREF
  char v53; // [rsp+90h] [rbp+8h] BYREF
  __int64 v54; // [rsp+A8h] [rbp+20h]

  v54 = a4;
  v6 = 0;
  v7 = 0;
  v8 = a4;
  if ( a1 < 0 )
    goto LABEL_46;
  if ( a1 > 2 && a1 != 6 )
  {
    if ( a1 == 3 )
      IppDereferenceRouteForUser(a3, a2, a4, a5);
    goto LABEL_46;
  }
  v11 = a6;
  if ( a6 )
  {
    v12 = *a6;
    if ( *a6 != 0xFF && *(_BYTE *)(a3 + 64) != v12 )
    {
      *(_BYTE *)(a3 + 64) = v12;
      v7 = 1;
      v6 = 512;
    }
    v13 = *((_DWORD *)v11 + 1);
    v14 = *(_DWORD *)(a3 + 100);
    v15 = 2 * v13;
    if ( (unsigned int)(2 * v13) >> 1 != v13 )
      v15 = -1;
    *(_DWORD *)(a3 + 100) = v15;
    v16 = *((_DWORD *)v11 + 2);
    v17 = 2 * v16;
    if ( (unsigned int)(2 * v16) >> 1 != v16 )
      v17 = -1;
    *(_DWORD *)(a3 + 104) = v17;
    if ( !v15 )
    {
      v7 = 1;
      v6 |= 4u;
    }
    v18 = v11[24];
    if ( v18 != -1 )
      *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ v18) & 1;
    v19 = v11[25];
    if ( v19 != -1 )
      *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ (2 * v19)) & 2;
    v20 = *((_DWORD *)v11 + 3);
    if ( v20 != -1 && *(_DWORD *)(a3 + 108) != v20 )
    {
      *(_DWORD *)(a3 + 108) = v20;
      v7 = 1;
      v6 |= 8u;
    }
    v21 = *((_DWORD *)v11 + 7);
    if ( v21 != -1 && *(_DWORD *)(a3 + 116) != v21 )
    {
      IppUpdateRouteDgdState(a3, v21, 0, 0, 7);
      v7 = 1;
      v6 |= *((_DWORD *)v11 + 7) != 0 ? 1024 : 2048;
    }
    v22 = *((_DWORD *)v11 + 4);
    if ( v22 != -1 && *(_DWORD *)(a3 + 112) != v22 )
    {
      *(_DWORD *)(a3 + 112) = v22;
      v7 = 1;
      LOBYTE(v6) = v6 | 0x10;
    }
    v23 = v11[21];
    if ( v23 != -1 && ((*(_BYTE *)(a3 + 28) & 8) != 0) != v23 )
    {
      v7 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (8 * v23)) & 8;
      LOBYTE(v6) = v6 | 0x20;
    }
    v24 = v11[26];
    if ( v24 != -1 && ((*(_BYTE *)(a3 + 28) & 0x10) != 0) != v24 )
    {
      v7 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (16 * v24)) & 0x10;
      LOBYTE(v6) = v6 | 0x40;
    }
    v25 = v11[22];
    if ( v25 != -1 && ((*(_BYTE *)(a3 + 28) & 2) != 0) != v25 )
    {
      LOBYTE(v6) = v6 | 0x80;
      v7 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (2 * v25)) & 2;
      *(_DWORD *)(a2 + 140) = 1;
      v44 = 1LL;
      v45 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( (_DWORD)v45 != -1 )
        v44 = (unsigned int)(v45 + 1);
      IppTimerUpdateNextExpirationTick(v45, v44);
    }
    v26 = v11[23];
    if ( v26 != -1 && ((*(_BYTE *)(a3 + 28) & 4) != 0) != v26 )
    {
      v7 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (4 * v26)) & 4;
    }
    if ( !*(_DWORD *)(a3 + 100) && v14 && (*(_BYTE *)(a3 + 28) & 2) != 0 )
    {
      *(_DWORD *)(a2 + 140) = 1;
      v46 = 1LL;
      v47 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( (_DWORD)v47 != -1 )
        v46 = (unsigned int)(v47 + 1);
      IppTimerUpdateNextExpirationTick(v47, v46);
    }
  }
  v27 = a3 + 72;
  if ( *(_QWORD *)v27 != v27 )
  {
    v28 = *(_QWORD *)(a2 + 520);
    *(_DWORD *)(a3 + 92) = 0;
    if ( *(_DWORD *)(a3 + 88) )
    {
      RtlCleanupTimerWheelEntry(v28, a3 + 72, &v53);
    }
    else
    {
      v48 = *(_QWORD *)v27;
      if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 || (v49 = *(_QWORD **)(a3 + 80), *v49 != v27) )
        __fastfail(3u);
      *v49 = v48;
      *(_QWORD *)(v48 + 8) = v49;
    }
    *(_QWORD *)v27 = 0LL;
    *(_QWORD *)(a3 + 80) = 0LL;
    *(_QWORD *)(a3 + 88) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, a3 + 72, 0LL, 0LL);
  }
  v29 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a3 + 28) & 4) == 0 )
  {
    v30 = *(_DWORD *)(a3 + 100);
    if ( (unsigned int)(v30 - 1) <= 0xFFFFFFFD )
    {
      v31 = *(_DWORD *)(a3 + 88);
      v32 = v30 + v29;
      v33 = *(_QWORD *)(a2 + 520);
      if ( !(v30 + (_DWORD)v29) )
        v32 = 1;
      v34 = v32;
      if ( !v32 )
        v34 = 1;
      *(_DWORD *)(a3 + 92) = v34;
      if ( v31 && v34 - v31 >= 0 )
        goto LABEL_40;
      if ( !v30 )
      {
        *(_DWORD *)(a3 + 88) = 0;
        v50 = v33
            + 8
            * ((unsigned __int16)(*(_WORD *)(v33 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v33 + 24) + 1) + 7);
        v51 = *(__int64 **)(v50 + 8);
        if ( *v51 != v50 )
          __fastfail(3u);
        *(_QWORD *)v27 = v50;
        *(_QWORD *)(a3 + 80) = v51;
        *v51 = v27;
        *(_QWORD *)(v50 + 8) = v27;
        goto LABEL_43;
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v33) )
        RtlResumeTimerWheel(v33, (unsigned int)v29);
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v33, a3 + 72) )
LABEL_40:
        v32 = 0;
      if ( v32 )
        IppTimerUpdateNextExpirationTick((unsigned int)v29, v32);
LABEL_43:
      v8 = v54;
    }
  }
  if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
  {
    IppRouteTrace(3u, (__int64)"Created route", *(int **)(a2 + 40), v8, a5, *(_QWORD *)(a3 + 48), a3 + 160);
    v36 = *(__int64 **)(a3 + 48);
    v37 = *v36;
    v38 = *(_QWORD *)(*v36 + 40);
    if ( (*(_BYTE *)(*v36 + 64) & 0x40) != 0 )
    {
      while ( 1 )
      {
        v39 = *(_DWORD *)(v38 + 17448);
        if ( (v39 & 1) != 0 )
          break;
        if ( v39 == _InterlockedCompareExchange((volatile signed __int32 *)(v38 + 17448), v39 + 2, v39) )
        {
          v40 = *(_QWORD *)(v38 + 17440);
          do
          {
            v41 = *(_DWORD *)(v40 + 112);
            if ( (v41 & 1) != 0 )
            {
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 17448), 0xFFFFFFFE) == 3 )
                NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v38 + 17440) + 16LL));
              goto LABEL_46;
            }
          }
          while ( v41 != _InterlockedCompareExchange((volatile signed __int32 *)(v40 + 112), v41 + 2, v41) );
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x676E7049u);
          v43 = PoolWithTag;
          if ( PoolWithTag )
          {
            PoolWithTag[6] = 1;
            *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 14;
            *((_QWORD *)PoolWithTag + 1) = IppNotifyRouteChangeAtPassive;
            _InterlockedAdd((volatile signed __int32 *)(a3 + 32), 1u);
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(v38 + 200))(a3, 1LL, *((_QWORD *)PoolWithTag + 2));
            NetioInsertWorkQueue(v37 + 80, v43);
            IppLogRouteNotificationEvent(a3, 1);
          }
          else
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v40 + 112), 0xFFFFFFFE) == 3 )
              KeSetEvent((PRKEVENT)(v40 + 120), 0, 0);
            IppDereferenceNsiClientContext(v38);
          }
          break;
        }
      }
    }
  }
  else if ( v7 )
  {
    IppNotifyRouteChange(a3, 0, v6);
    if ( (dword_1C01F6F34 & 0x80u) != 0 )
      IppLogRouteChangeEvents(2LL, a2, a3);
  }
LABEL_46:
  _InterlockedAdd((volatile signed __int32 *)(a2 + 20), 1u);
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  v52[0] = a3;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 32), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppFreeRoute(v52);
  return result;
}
