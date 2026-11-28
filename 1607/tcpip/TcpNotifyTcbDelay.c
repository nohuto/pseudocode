/*
 * XREFs of TcpNotifyTcbDelay @ 0x1C00083E8
 * Callers:
 *     TcpDeliverInput @ 0x1C0007790 (TcpDeliverInput.c)
 *     TcpFlushDelay @ 0x1C003F390 (TcpFlushDelay.c)
 * Callees:
 *     TcpCheckBHMode @ 0x1C001C758 (TcpCheckBHMode.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00C2D88 (TcpExitBHModeDuetoAckRcved.c)
 *     InetSetPathConnectionFailedAf @ 0x1C00C31E0 (InetSetPathConnectionFailedAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

void __fastcall TcpNotifyTcbDelay(_DWORD *SpinLock)
{
  int v1; // eax
  int v3; // ecx
  bool v4; // r14
  bool v5; // bp
  bool v6; // si
  unsigned int v7; // eax
  __int64 v8; // rax
  _DWORD *v9; // rdx
  KSPIN_LOCK v10; // rdi
  unsigned __int8 v11; // r12
  int v12; // r13d
  KSPIN_LOCK v13; // rsi
  KSPIN_LOCK v14; // r15
  __int64 v15; // rax
  KSPIN_LOCK v16; // rcx
  unsigned __int8 v17; // al
  __int64 v18; // [rsp+20h] [rbp-B8h] BYREF
  _QWORD v19[14]; // [rsp+30h] [rbp-A8h] BYREF

  v1 = SpinLock[29];
  v3 = SpinLock[147];
  v4 = (v1 & 0x80000) != 0;
  v5 = (v1 & 0x100000) != 0;
  v6 = (v3 & 0x400000) != 0 && v1 < 0;
  v7 = v1 & 0xFFE7FFFF;
  SpinLock[29] = v7;
  if ( (v7 & 0x40000) != 0 )
  {
    SpinLock[29] = v7 & 0xFFFBFFFF;
    if ( (v3 & 0x2000) != 0 )
    {
      if ( *((_BYTE *)SpinLock + 574) )
        v8 = (unsigned int)SpinLock[39];
      else
        v8 = (unsigned int)TcpBackLogRange[*((unsigned __int8 *)SpinLock + 161)];
    }
    else
    {
      v8 = 0x10000LL;
    }
    v18 = v8;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    (*(void (__fastcall **)(KSPIN_LOCK, __int64 *))(*((_QWORD *)SpinLock + 11) + 24LL))(
      *((_QWORD *)SpinLock + 12),
      &v18);
    if ( !v4 && !v5 )
      return;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[29] & 4) == 0 )
    {
LABEL_17:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      return;
    }
  }
  if ( !v4 && !v5 && !v6 )
    goto LABEL_17;
  v9 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v9[7] != SpinLock[43] || v9[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v9 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL);
  v10 = *((_QWORD *)SpinLock + 82);
  v11 = *((_BYTE *)SpinLock + 536);
  v12 = SpinLock[27];
  if ( v10 && (SpinLock[147] & 0x80u) == 0 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 152LL))(*((_QWORD *)SpinLock
                                                                                                 + 82));
  else
    v10 = 0LL;
  if ( v6 )
    SpinLock[29] &= ~0x80000000;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v10 )
  {
    if ( v6 )
    {
      v13 = *((_QWORD *)SpinLock + 3);
      v14 = *((_QWORD *)SpinLock + 2);
      memset(v19, 0, 0x68uLL);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_40f9e14757c33d8a361520e8e675dd17_Traceguids, v13);
      }
      v15 = *(_QWORD *)(v14 + 48);
      v19[0] = v13;
      v19[1] = v10;
      LODWORD(v19[2]) = 8;
      (*(void (__fastcall **)(_QWORD *))(v15 + 96))(v19);
      if ( (SpinLock[30] & 0x800) != 0 && *((_BYTE *)SpinLock + 169) == 1 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        TcpExitBHModeDuetoAckRcved(SpinLock);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    if ( v4 )
    {
      v16 = *((_QWORD *)SpinLock + 80);
      if ( (*(_DWORD *)(v16 + 36) & 0x20000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v16 + 36), 0xFFFDFFFF);
        *(_DWORD *)(v16 + 424) = 0;
      }
      (*(void (__fastcall **)(KSPIN_LOCK, KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 144LL))(
        *((_QWORD *)SpinLock + 3),
        v10);
    }
    if ( v5 )
    {
      if ( v12 >= 4 )
        v17 = *(_BYTE *)(*((_QWORD *)SpinLock + 2) + 163LL) >> 1;
      else
        v17 = *((_BYTE *)SpinLock + 573);
      if ( v11 == 1 )
      {
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v10);
      }
      else if ( v11 >= v17 && !(unsigned __int8)TcpCheckBHMode((PKSPIN_LOCK)SpinLock) )
      {
        (*(void (__fastcall **)(KSPIN_LOCK, KSPIN_LOCK, KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL)
                                                                   + 136LL))(
          *((_QWORD *)SpinLock + 3),
          v10,
          *((_QWORD *)SpinLock + 80));
      }
      if ( v12 < 4 )
        InetSetPathConnectionFailedAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), v10);
    }
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))(v10);
  }
}
