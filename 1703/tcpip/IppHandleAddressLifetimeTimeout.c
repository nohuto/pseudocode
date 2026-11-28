/*
 * XREFs of IppHandleAddressLifetimeTimeout @ 0x1C004F4F0
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0049888 (IppAddressSetTimeout.c)
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C004F364 (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 *     IppDadComplete @ 0x1C0090298 (IppDadComplete.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009171C (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C0092440 (Ipv6pResetAutoConfiguredAddresses.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0048198 (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C004CEFC (TtStartTimerEx.c)
 *     IppIsInterfaceAoacDormant @ 0x1C007D8F0 (IppIsInterfaceAoacDormant.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0089D44 (IppTraceDadStateChangeEvent.c)
 *     IppNotifyAddressChange @ 0x1C008B9D8 (IppNotifyAddressChange.c)
 *     IppStartUnicastAddressTimer @ 0x1C008F9C0 (IppStartUnicastAddressTimer.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0092E30 (IppRemoveLocalAddressUnderLock.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0093AC4 (IppCreateLocalTemporaryAddress.c)
 *     Template_qsqqbqqqqqqqq @ 0x1C016A9E0 (Template_qsqqbqqqqqqqq.c)
 */

void __fastcall IppHandleAddressLifetimeTimeout(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // rsi
  __int64 v3; // r13
  __int64 v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rcx
  unsigned int v9; // r14d
  int v10; // ecx
  unsigned int v11; // r9d
  int v12; // r8d
  int v13; // edx
  char v14; // al
  int v15; // ecx
  int v16; // edx
  int v17; // ebx
  __int64 v18; // rsi
  int v19; // eax
  __int16 v20; // ax
  unsigned int v21; // r9d
  unsigned int v22; // ecx
  unsigned int started; // eax
  unsigned int v24; // edx
  _QWORD *v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // r10
  __int64 v30; // r11
  char v31; // r15
  int v32; // r12d
  int v33; // ecx
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 *v36; // rcx
  __int64 v37[9]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v38; // [rsp+D0h] [rbp+8h] BYREF
  int v39; // [rsp+E0h] [rbp+18h]
  __int64 v40; // [rsp+E8h] [rbp+20h]

  v2 = *(_QWORD **)(a1 + 8);
  v3 = 0LL;
  v6 = *(_QWORD *)(*v2 + 40LL);
  v40 = v6;
  if ( *(_WORD *)(a1 + 136) )
    return;
  v7 = a1 + 112;
  if ( *(_QWORD *)v7 != v7 )
  {
    v8 = v2[88];
    *(_DWORD *)(v7 + 20) = 0;
    if ( *(_DWORD *)(v7 + 16) )
    {
      RtlCleanupTimerWheelEntry(v8, v7, &v38);
    }
    else
    {
      v27 = *(_QWORD *)v7;
      v28 = *(_QWORD **)(v7 + 8);
      if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 || *v28 != v7 )
        __fastfail(3u);
      *v28 = v27;
      *(_QWORD *)(v27 + 8) = v28;
    }
    *(_QWORD *)v7 = 0LL;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v7, 0LL, 0LL);
  }
  v9 = *(_DWORD *)(a1 + 144);
  v10 = *(_DWORD *)(a1 + 148);
  v11 = *(_DWORD *)(a1 + 140);
  v39 = v10;
  if ( v9 == -1 )
  {
    v12 = -1;
  }
  else if ( a2 - v10 >= v9 )
  {
    v12 = 0;
  }
  else
  {
    v12 = v9 - (a2 - v10);
  }
  *(_DWORD *)(a1 + 144) = v12;
  if ( v11 == -1 )
  {
    v13 = -1;
  }
  else if ( a2 - v10 >= v11 )
  {
    v13 = 0;
  }
  else
  {
    v13 = v11 - (a2 - v10);
  }
  *(_DWORD *)(a1 + 140) = v13;
  *(_DWORD *)(a1 + 148) = a2;
  if ( (dword_1C01E4FD4 & 2) != 0 )
  {
    v29 = *(_QWORD *)(a1 + 8);
    v30 = *(_QWORD *)(*(_QWORD *)v29 + 40LL);
    if ( (int *)v30 == &Ipv4Global )
    {
      v31 = 4;
      v32 = 0;
      v33 = ***(_DWORD ***)(a1 + 16);
    }
    else
    {
      v33 = 0;
      v31 = 6;
      v32 = *(unsigned __int16 *)(*(_QWORD *)(v30 + 16) + 6LL);
      v3 = **(_QWORD **)(a1 + 16);
    }
    if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v29 + 404) & 2) != 0) )
      Template_qsqqbqqqqqqqq(
        v33,
        v13,
        v12,
        *(_DWORD *)(v29 + 8),
        *(_QWORD *)(v30 + 8),
        v32,
        v33,
        v3,
        v31,
        a2,
        v39,
        v11,
        v9,
        a2,
        v13,
        v12);
    v6 = v40;
  }
  v14 = *(_BYTE *)(a1 + 60);
  if ( (v14 == 68 && !*(_DWORD *)(a1 + 144) || v14 == 69 && *(_DWORD *)(a1 + 144) <= *(_DWORD *)(v6 + 17696))
    && (unsigned __int8)IppIsInterfaceAoacDormant(v2) )
  {
    *((_BYTE *)v2 + 404) |= 0x10u;
    v34 = 7200LL;
    *(_DWORD *)(a1 + 144) += 7200;
    *(_DWORD *)(a1 + 140) += 7200;
LABEL_66:
    IppStartUnicastAddressTimer(v2, a1, a2, v34);
    return;
  }
  if ( *(_BYTE *)(a1 + 60) == 69 )
  {
    v20 = *(_WORD *)(a1 + 56);
    if ( (v20 & 4) == 0 )
    {
      v21 = *(_DWORD *)(a1 + 144);
      v22 = *(_DWORD *)(v6 + 17696);
      if ( v21 > v22 )
      {
        if ( v21 != -1 )
        {
          started = TtStartTimerEx(v2[88], v7, a2, v21 - v22);
          if ( started )
          {
            v24 = started;
LABEL_41:
            IppTimerUpdateNextExpirationTick(a2, v24);
            return;
          }
        }
        return;
      }
      v25 = *(_QWORD **)(a1 + 16);
      v26 = *(_QWORD *)(a1 + 160);
      *(_WORD *)(a1 + 56) = v20 | 4;
      if ( (int)IppCreateLocalTemporaryAddress(*v25, (_DWORD)v2, v26, v21, (__int64)v37) >= 0 )
        IppDereferenceLocalAddress(v37[0]);
    }
  }
  if ( *(_DWORD *)(a1 + 144) )
  {
    if ( *(_DWORD *)(a1 + 104) == 3 )
    {
      *(_DWORD *)(a1 + 104) = 4;
      IppTraceDadStateChangeEvent(a1, 3LL, 4LL);
      IppNotifyAddressChange(a1, 0LL, 2LL);
      _InterlockedAdd((volatile signed __int32 *)(*v2 + 20LL), 1u);
    }
    v15 = *(_DWORD *)(a1 + 144);
    if ( v15 != -1 )
    {
      v16 = *(_DWORD *)(v7 + 16);
      v17 = v15 + a2;
      v18 = v2[88];
      if ( !(v15 + a2) )
        v17 = 1;
      v19 = v17;
      if ( !v17 )
        v19 = 1;
      *(_DWORD *)(v7 + 20) = v19;
      if ( v16 && v19 - v16 >= 0 )
        goto LABEL_30;
      if ( !v15 )
      {
        *(_DWORD *)(v7 + 16) = 0;
        v35 = v18
            + 8
            * ((unsigned __int16)(*(_WORD *)(v18 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v18 + 24) + 1) + 7);
        v36 = *(__int64 **)(v35 + 8);
        if ( *v36 != v35 )
          __fastfail(3u);
        *(_QWORD *)v7 = v35;
        *(_QWORD *)(v7 + 8) = v36;
        *v36 = v7;
        *(_QWORD *)(v35 + 8) = v7;
        return;
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v18) )
        RtlResumeTimerWheel(v18, a2);
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v18, v7) )
LABEL_30:
        v17 = 0;
      if ( v17 )
      {
        v24 = v17;
        goto LABEL_41;
      }
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 104) == 4 )
    {
      *(_DWORD *)(a1 + 104) = 3;
      IppTraceDadStateChangeEvent(a1, 4LL, 3LL);
      IppNotifyAddressChange(a1, 0LL, 4LL);
      _InterlockedIncrement((volatile signed __int32 *)(*v2 + 20LL));
    }
    v34 = *(unsigned int *)(a1 + 140);
    if ( !(_DWORD)v34 )
    {
      IppRemoveLocalAddressUnderLock(a1, 0LL);
      return;
    }
    if ( (_DWORD)v34 != -1 )
      goto LABEL_66;
  }
}
