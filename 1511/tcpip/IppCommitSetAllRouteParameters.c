/*
 * XREFs of IppCommitSetAllRouteParameters @ 0x1C0025BF8
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C0088EF4 (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00A98B0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0175460 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceRouteForUser @ 0x1C008E044 (IppDereferenceRouteForUser.c)
 *     IppNotifyRouteChange @ 0x1C008E2EC (IppNotifyRouteChange.c)
 *     IppRouteTrace @ 0x1C008E3C4 (IppRouteTrace.c)
 *     IppFreeRoute @ 0x1C008F018 (IppFreeRoute.c)
 *     IppLogRouteChangeEvents @ 0x1C0155E94 (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppCommitSetAllRouteParameters(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        _BYTE *a6)
{
  char v6; // r14
  __int64 v7; // r12
  _BYTE *v10; // rdi
  char v11; // al
  int v12; // ecx
  int v13; // esi
  int v14; // r8d
  int v15; // ecx
  int v16; // edx
  char v17; // al
  char v18; // al
  int v19; // eax
  int v20; // eax
  char v21; // cl
  char v22; // cl
  char v23; // cl
  char v24; // cl
  __int64 *v25; // rdi
  __int64 v26; // rcx
  unsigned __int64 v27; // rsi
  int v28; // ecx
  __int64 v29; // r13
  unsigned int v30; // ebp
  int v31; // eax
  int v32; // edx
  __int64 result; // rax
  unsigned __int64 v34; // rcx
  __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 *v38; // rcx
  __int64 **v39; // rax
  __int64 v40; // rax
  __int64 **v41; // rcx
  __int64 v42; // [rsp+40h] [rbp-38h] BYREF
  char v43; // [rsp+80h] [rbp+8h] BYREF

  v6 = 0;
  v7 = a4;
  if ( a1 < 0 )
    goto LABEL_44;
  if ( a1 > 2 && a1 != 6 )
  {
    if ( a1 == 3 )
    {
      LOBYTE(a4) = a5;
      IppDereferenceRouteForUser(a3, a2, v7, a4);
    }
    goto LABEL_44;
  }
  v10 = a6;
  if ( a6 )
  {
    v11 = *a6;
    if ( *a6 != 0xFF && *(_BYTE *)(a3 + 64) != v11 )
    {
      *(_BYTE *)(a3 + 64) = v11;
      v6 = 1;
    }
    v12 = *((_DWORD *)v10 + 1);
    v13 = *(_DWORD *)(a3 + 100);
    v14 = 2 * v12;
    if ( (unsigned int)(2 * v12) >> 1 != v12 )
      v14 = -1;
    *(_DWORD *)(a3 + 100) = v14;
    v15 = *((_DWORD *)v10 + 2);
    v16 = 2 * v15;
    if ( (unsigned int)(2 * v15) >> 1 != v15 )
      v16 = -1;
    *(_DWORD *)(a3 + 104) = v16;
    v17 = v10[24];
    if ( !v14 )
      v6 = 1;
    if ( v17 != -1 )
      *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ v17) & 1;
    v18 = v10[25];
    if ( v18 != -1 )
      *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ (2 * v18)) & 2;
    v19 = *((_DWORD *)v10 + 3);
    if ( v19 != -1 && *(_DWORD *)(a3 + 108) != v19 )
    {
      *(_DWORD *)(a3 + 108) = v19;
      v6 = 1;
    }
    v20 = *((_DWORD *)v10 + 4);
    if ( v20 != -1 && *(_DWORD *)(a3 + 112) != v20 )
    {
      *(_DWORD *)(a3 + 112) = v20;
      v6 = 1;
    }
    v21 = v10[21];
    if ( v21 != -1 && ((*(_BYTE *)(a3 + 28) & 8) != 0) != v21 )
    {
      v6 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (8 * v21)) & 8;
    }
    v22 = v10[26];
    if ( v22 != -1 && ((*(_BYTE *)(a3 + 28) & 0x10) != 0) != v22 )
    {
      v6 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (16 * v22)) & 0x10;
    }
    v23 = v10[22];
    if ( v23 != -1 && ((*(_BYTE *)(a3 + 28) & 2) != 0) != v23 )
    {
      v6 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (2 * v23)) & 2;
      *(_DWORD *)(a2 + 112) = 1;
      v34 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v35 = (unsigned int)(v34 + 1);
      if ( (_DWORD)v34 == -1 )
        v35 = 1LL;
      IppTimerUpdateNextExpirationTick(v34, v35);
    }
    v24 = v10[23];
    if ( v24 != -1 && ((*(_BYTE *)(a3 + 28) & 4) != 0) != v24 )
    {
      v6 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (4 * v24)) & 4;
    }
    if ( !*(_DWORD *)(a3 + 100) && v13 && (*(_BYTE *)(a3 + 28) & 2) != 0 )
    {
      *(_DWORD *)(a2 + 112) = 1;
      v36 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v37 = (unsigned int)(v36 + 1);
      if ( (_DWORD)v36 == -1 )
        v37 = 1LL;
      IppTimerUpdateNextExpirationTick(v36, v37);
    }
  }
  v25 = (__int64 *)(a3 + 72);
  if ( (__int64 *)*v25 != v25 )
  {
    v26 = *(_QWORD *)(a2 + 520);
    *(_DWORD *)(a3 + 92) = 0;
    if ( *(_DWORD *)(a3 + 88) )
    {
      RtlCleanupTimerWheelEntry(v26, a3 + 72, &v43);
    }
    else
    {
      v38 = (__int64 *)*v25;
      v39 = *(__int64 ***)(a3 + 80);
      if ( *(__int64 **)(*v25 + 8) != v25 || *v39 != v25 )
        __fastfail(3u);
      *v39 = v38;
      v38[1] = (__int64)v39;
    }
    *v25 = 0LL;
    *(_QWORD *)(a3 + 80) = 0LL;
    *(_QWORD *)(a3 + 88) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, a3 + 72, 0LL, 0LL);
  }
  v27 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a3 + 28) & 4) == 0 )
  {
    v28 = *(_DWORD *)(a3 + 100);
    if ( (unsigned int)(v28 - 1) <= 0xFFFFFFFD )
    {
      v29 = *(_QWORD *)(a2 + 520);
      v30 = v28 + v27;
      if ( !(v28 + (_DWORD)v27) )
        v30 = 1;
      v31 = v30;
      if ( !v30 )
        v31 = 1;
      v32 = *(_DWORD *)(a3 + 88);
      *(_DWORD *)(a3 + 92) = v31;
      if ( v32 && v31 - v32 >= 0 )
        goto LABEL_39;
      if ( !v28 )
      {
        *(_DWORD *)(a3 + 88) = 0;
        v40 = v29
            + 8
            * ((unsigned __int16)(*(_WORD *)(v29 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v29 + 24) + 1) + 7);
        v41 = *(__int64 ***)(v40 + 8);
        *v25 = v40;
        *(_QWORD *)(a3 + 80) = v41;
        if ( *v41 != (__int64 *)v40 )
          __fastfail(3u);
        *v41 = v25;
        *(_QWORD *)(v40 + 8) = v25;
        goto LABEL_42;
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v29) )
        RtlResumeTimerWheel(v29, (unsigned int)v27);
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v29, a3 + 72) )
LABEL_39:
        v30 = 0;
      if ( v30 )
        IppTimerUpdateNextExpirationTick((unsigned int)v27, v30);
    }
  }
LABEL_42:
  if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
  {
    IppRouteTrace(3, (unsigned int)"Created route", *(_QWORD *)(a2 + 120), v7, a5, *(_QWORD *)(a3 + 48), a3 + 152);
    IppNotifyRouteChange(a3, 1LL);
  }
  else if ( v6 )
  {
    IppNotifyRouteChange(a3, 0LL);
    if ( (dword_1C01BECB4 & 0x80u) != 0 )
      IppLogRouteChangeEvents(2LL, a2, a3);
  }
LABEL_44:
  _InterlockedAdd((volatile signed __int32 *)(a2 + 4), 1u);
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  v42 = a3;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 32), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppFreeRoute(&v42);
  return result;
}
