/*
 * XREFs of IppHandleAddressLifetimeTimeout @ 0x1C006C448
 * Callers:
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00059FC (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C0015CE4 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppDadComplete @ 0x1C00163A4 (IppDadComplete.c)
 *     IppAddressSetTimeout @ 0x1C001F9CC (IppAddressSetTimeout.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C006C004 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 * Callees:
 *     IppCreateLocalTemporaryAddress @ 0x1C0004408 (IppCreateLocalTemporaryAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C00164E0 (IppNotifyAddressChange.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0018D88 (IppTraceDadStateChangeEvent.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C006420C (IppRemoveLocalAddressUnderLock.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     IppStartUnicastAddressTimer @ 0x1C00A2178 (IppStartUnicastAddressTimer.c)
 *     IppIsInterfaceAoacDormant @ 0x1C0167218 (IppIsInterfaceAoacDormant.c)
 *     McTemplateK0qsqqbqqqqqqqq @ 0x1C0175E08 (McTemplateK0qsqqbqqqqqqqq.c)
 */

void __fastcall IppHandleAddressLifetimeTimeout(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // r14
  __int64 v3; // r13
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // rcx
  unsigned int v9; // r11d
  int v10; // ecx
  __int64 v11; // r9
  int v12; // r8d
  int v13; // edx
  char v14; // al
  int v15; // ecx
  int v16; // edx
  unsigned int v17; // ebx
  __int64 v18; // rbp
  int v19; // eax
  __int16 v20; // cx
  unsigned int v21; // eax
  unsigned int v22; // edx
  unsigned int v23; // eax
  int v24; // edx
  int v25; // ecx
  __int64 v26; // rax
  _QWORD *v27; // rcx
  __int64 v28; // r10
  __int64 v29; // rbp
  char v30; // r15
  int v31; // r12d
  int v32; // ecx
  __int64 v33; // r9
  __int64 v34; // r8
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
  if ( !*(_WORD *)(a1 + 136) )
  {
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
        v26 = *(_QWORD *)v7;
        if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 || (v27 = *(_QWORD **)(v7 + 8), *v27 != v7) )
          __fastfail(3u);
        *v27 = v26;
        *(_QWORD *)(v26 + 8) = v27;
      }
      *(_QWORD *)v7 = 0LL;
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_QWORD *)(v7 + 16) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v7, 0LL, 0LL);
    }
    v9 = *(_DWORD *)(a1 + 144);
    v10 = *(_DWORD *)(a1 + 148);
    v11 = *(unsigned int *)(a1 + 140);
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
    if ( (_DWORD)v11 == -1 )
    {
      v13 = -1;
    }
    else if ( a2 - v10 >= (unsigned int)v11 )
    {
      v13 = 0;
    }
    else
    {
      v13 = v11 - (a2 - v10);
    }
    *(_DWORD *)(a1 + 140) = v13;
    *(_DWORD *)(a1 + 148) = a2;
    if ( (dword_1C01F6F34 & 2) != 0 )
    {
      v28 = *(_QWORD *)(a1 + 8);
      v29 = *(_QWORD *)(*(_QWORD *)v28 + 40LL);
      if ( (int *)v29 == &Ipv4Global )
      {
        v30 = 4;
        v31 = 0;
        v32 = ***(_DWORD ***)(a1 + 16);
      }
      else
      {
        LOBYTE(v32) = 0;
        v30 = 6;
        v31 = *(unsigned __int16 *)(*(_QWORD *)(v29 + 16) + 6LL);
        v3 = **(_QWORD **)(a1 + 16);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(v28 + 404) & 2) != 0) )
      {
        McTemplateK0qsqqbqqqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v13,
          v12,
          *(_DWORD *)(v28 + 8),
          *(_QWORD *)(v29 + 8),
          v31,
          v32,
          v3,
          v30,
          a2,
          v39,
          v11,
          v9,
          a2,
          v13,
          v12);
      }
      v6 = v40;
    }
    v14 = *(_BYTE *)(a1 + 60);
    if ( (v14 == 68 && !*(_DWORD *)(a1 + 144) || v14 == 69 && *(_DWORD *)(a1 + 144) <= *(_DWORD *)(v6 + 17692))
      && (unsigned __int8)IppIsInterfaceAoacDormant(v2) )
    {
      *((_BYTE *)v2 + 404) |= 0x10u;
      v33 = 7200LL;
      *(_DWORD *)(a1 + 144) += 7200;
      *(_DWORD *)(a1 + 140) += 7200;
LABEL_77:
      IppStartUnicastAddressTimer(v2, a1, a2, v33);
      return;
    }
    if ( *(_BYTE *)(a1 + 60) == 69 )
    {
      v20 = *(_WORD *)(a1 + 56);
      if ( (v20 & 4) == 0 )
      {
        v21 = *(_DWORD *)(a1 + 144);
        v22 = *(_DWORD *)(v6 + 17692);
        if ( v21 > v22 )
        {
          if ( v21 == -1 )
            return;
          v18 = v2[88];
          v23 = v21 - v22;
          v24 = *(_DWORD *)(v7 + 16);
          v17 = v23 + a2;
          if ( !(v23 + a2) )
            v17 = 1;
          v25 = v17;
          if ( !v17 )
            v25 = 1;
          *(_DWORD *)(v7 + 20) = v25;
          if ( !v24 || v25 - v24 < 0 )
          {
            if ( !v23 )
            {
              *(_DWORD *)(v7 + 16) = 0;
              v35 = v18
                  + 8
                  * ((unsigned __int16)(*(_WORD *)(v18 + 24) + 1)
                   + 2LL * (unsigned __int16)(*(_WORD *)(v18 + 24) + 1)
                   + 7);
              v36 = *(__int64 **)(v35 + 8);
              if ( *v36 != v35 )
                __fastfail(3u);
LABEL_82:
              *(_QWORD *)v7 = v35;
              *(_QWORD *)(v7 + 8) = v36;
              *v36 = v7;
              *(_QWORD *)(v35 + 8) = v7;
              return;
            }
            goto LABEL_26;
          }
          goto LABEL_29;
        }
        v34 = *(_QWORD *)(a1 + 160);
        *(_WORD *)(a1 + 56) = v20 | 4;
        if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), (__int64)v2, v34, v11, (__int64)v37) >= 0 )
          IppDereferenceLocalAddress(v37[0]);
      }
    }
    if ( *(_DWORD *)(a1 + 144) )
    {
      if ( *(_DWORD *)(a1 + 104) == 3 )
      {
        *(_DWORD *)(a1 + 104) = 4;
        IppTraceDadStateChangeEvent(a1, 3, 4, 0);
        IppNotifyAddressChange(a1, 0, 2);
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
        if ( !v16 || v19 - v16 < 0 )
        {
          if ( !v15 )
          {
            *(_DWORD *)(v7 + 16) = 0;
            v35 = v18
                + 8
                * ((unsigned __int16)(*(_WORD *)(v18 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v18 + 24) + 1) + 7);
            v36 = *(__int64 **)(v35 + 8);
            if ( *v36 != v35 )
              __fastfail(3u);
            goto LABEL_82;
          }
LABEL_26:
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v18) )
            RtlResumeTimerWheel(v18, a2);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v18, v7) )
            goto LABEL_30;
        }
LABEL_29:
        v17 = 0;
LABEL_30:
        if ( v17 )
          IppTimerUpdateNextExpirationTick(a2, v17);
      }
    }
    else
    {
      if ( *(_DWORD *)(a1 + 104) == 4 )
      {
        *(_DWORD *)(a1 + 104) = 3;
        IppTraceDadStateChangeEvent(a1, 4, 3, 0);
        IppNotifyAddressChange(a1, 0, 4);
        _InterlockedAdd((volatile signed __int32 *)(*v2 + 20LL), 1u);
      }
      v33 = *(unsigned int *)(a1 + 140);
      if ( !(_DWORD)v33 )
      {
        IppRemoveLocalAddressUnderLock(a1, 0);
        return;
      }
      if ( (_DWORD)v33 != -1 )
        goto LABEL_77;
    }
  }
}
