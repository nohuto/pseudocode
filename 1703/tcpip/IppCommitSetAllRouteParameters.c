/*
 * XREFs of IppCommitSetAllRouteParameters @ 0x1C0050858
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004F7BC (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C008B67C (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00AAEE0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0189570 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0048198 (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceRouteForUser @ 0x1C009437C (IppDereferenceRouteForUser.c)
 *     IppNotifyRouteChange @ 0x1C00944BC (IppNotifyRouteChange.c)
 *     IppRouteTrace @ 0x1C00945C0 (IppRouteTrace.c)
 *     IppFreeRoute @ 0x1C0094774 (IppFreeRoute.c)
 *     IppLogRouteChangeEvents @ 0x1C01625F4 (IppLogRouteChangeEvents.c)
 *     IppUpdateRouteDgdState @ 0x1C016391C (IppUpdateRouteDgdState.c)
 */

__int64 __fastcall IppCommitSetAllRouteParameters(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        _BYTE *a6)
{
  unsigned int v6; // esi
  char v7; // r12
  __int64 v8; // r14
  _BYTE *v11; // rdi
  char v12; // al
  int v13; // ecx
  int v14; // ebp
  int v15; // r8d
  int v16; // ecx
  int v17; // edx
  char v18; // cl
  char v19; // al
  int v20; // eax
  int v21; // edx
  int v22; // eax
  char v23; // cl
  char v24; // cl
  char v25; // cl
  char v26; // cl
  __int64 *v27; // rdi
  __int64 v28; // rcx
  unsigned __int64 v29; // rbp
  int v30; // ecx
  int v31; // edx
  unsigned int v32; // r14d
  __int64 v33; // r15
  int v34; // eax
  __int64 result; // rax
  unsigned int v36; // edx
  unsigned __int64 v37; // rcx
  unsigned int v38; // edx
  unsigned __int64 v39; // rcx
  __int64 *v40; // rcx
  __int64 **v41; // rax
  __int64 v42; // rax
  __int64 **v43; // rcx
  _QWORD v44[9]; // [rsp+40h] [rbp-48h] BYREF
  char v45; // [rsp+90h] [rbp+8h] BYREF
  __int64 v46; // [rsp+A8h] [rbp+20h]

  v46 = a4;
  v6 = 0;
  v7 = 0;
  v8 = a4;
  if ( a1 < 0 )
    goto LABEL_46;
  if ( a1 > 2 && a1 != 6 )
  {
    if ( a1 == 3 )
    {
      LOBYTE(a4) = a5;
      IppDereferenceRouteForUser(a3, a2, v8, a4);
    }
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
      *(_BYTE *)(a3 + 29) ^= (v18 ^ *(_BYTE *)(a3 + 29)) & 1;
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
      v6 |= 0x10u;
    }
    v23 = v11[21];
    if ( v23 != -1 && ((*(_BYTE *)(a3 + 28) & 8) != 0) != v23 )
    {
      v7 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (8 * v23)) & 8;
      v6 |= 0x20u;
    }
    v24 = v11[26];
    if ( v24 != -1 && ((*(_BYTE *)(a3 + 28) & 0x10) != 0) != v24 )
    {
      v7 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (16 * v24)) & 0x10;
      v6 |= 0x40u;
    }
    v25 = v11[22];
    if ( v25 != -1 && ((*(_BYTE *)(a3 + 28) & 2) != 0) != v25 )
    {
      v6 |= 0x80u;
      v7 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (2 * v25)) & 2;
      *(_DWORD *)(a2 + 140) = 1;
      v36 = 1;
      v37 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( (_DWORD)v37 != -1 )
        v36 = v37 + 1;
      IppTimerUpdateNextExpirationTick(v37, v36);
    }
    v26 = v11[23];
    if ( v26 != -1 && ((*(_BYTE *)(a3 + 28) & 4) != 0) != v26 )
    {
      v7 = 1;
      *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (4 * v26)) & 4;
      v6 |= 0x100u;
    }
    if ( !*(_DWORD *)(a3 + 100) && v14 && (*(_BYTE *)(a3 + 28) & 2) != 0 )
    {
      *(_DWORD *)(a2 + 140) = 1;
      v38 = 1;
      v39 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( (_DWORD)v39 != -1 )
        v38 = v39 + 1;
      IppTimerUpdateNextExpirationTick(v39, v38);
    }
  }
  v27 = (__int64 *)(a3 + 72);
  if ( (__int64 *)*v27 != v27 )
  {
    v28 = *(_QWORD *)(a2 + 520);
    *(_DWORD *)(a3 + 92) = 0;
    if ( *(_DWORD *)(a3 + 88) )
    {
      RtlCleanupTimerWheelEntry(v28, a3 + 72, &v45);
    }
    else
    {
      v40 = (__int64 *)*v27;
      v41 = *(__int64 ***)(a3 + 80);
      if ( *(__int64 **)(*v27 + 8) != v27 || *v41 != v27 )
        __fastfail(3u);
      *v41 = v40;
      v40[1] = (__int64)v41;
    }
    *v27 = 0LL;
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
        v42 = v33
            + 8
            * ((unsigned __int16)(*(_WORD *)(v33 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v33 + 24) + 1) + 7);
        v43 = *(__int64 ***)(v42 + 8);
        if ( *v43 != (__int64 *)v42 )
          __fastfail(3u);
        *v27 = v42;
        *(_QWORD *)(a3 + 80) = v43;
        *v43 = v27;
        *(_QWORD *)(v42 + 8) = v27;
        goto LABEL_43;
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v33) )
        RtlResumeTimerWheel(v33, (unsigned int)v29);
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v33, a3 + 72) )
LABEL_40:
        v32 = 0;
      if ( v32 )
        IppTimerUpdateNextExpirationTick(v29, v32);
LABEL_43:
      LODWORD(v8) = v46;
    }
  }
  if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
  {
    IppRouteTrace(3, (unsigned int)"Created route", *(_QWORD *)(a2 + 40), v8, a5, *(_QWORD *)(a3 + 48), a3 + 160);
    IppNotifyRouteChange(a3, 1LL, 1LL);
  }
  else if ( v7 )
  {
    IppNotifyRouteChange(a3, 0LL, v6);
    if ( (dword_1C01E4FD4 & 0x80u) != 0 )
      IppLogRouteChangeEvents(2LL, a2, a3);
  }
LABEL_46:
  _InterlockedAdd((volatile signed __int32 *)(a2 + 20), 1u);
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  v44[0] = a3;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 32), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppFreeRoute(v44);
  return result;
}
