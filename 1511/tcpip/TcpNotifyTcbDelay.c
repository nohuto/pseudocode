/*
 * XREFs of TcpNotifyTcbDelay @ 0x1C0074A90
 * Callers:
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpFlushDelay @ 0x1C0048FC0 (TcpFlushDelay.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     TcpCheckBHMode @ 0x1C0074DFC (TcpCheckBHMode.c)
 *     InetSetPathConnectionFailedAf @ 0x1C0075290 (InetSetPathConnectionFailedAf.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00B876C (TcpExitBHModeDuetoAckRcved.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 */

void __fastcall TcpNotifyTcbDelay(_DWORD *SpinLock)
{
  int v1; // eax
  int v3; // ecx
  bool v4; // r14
  bool v5; // bp
  bool v6; // si
  unsigned int v7; // eax
  _DWORD *v8; // rdx
  KSPIN_LOCK v9; // rdi
  unsigned __int8 v10; // r15
  int v11; // r12d
  KSPIN_LOCK v12; // rcx
  __int64 v13; // rax
  unsigned __int8 v14; // al
  KSPIN_LOCK v15; // rsi
  KSPIN_LOCK v16; // r13
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD v21[12]; // [rsp+30h] [rbp-98h] BYREF

  v1 = SpinLock[29];
  v3 = SpinLock[145];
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
      if ( *((_BYTE *)SpinLock + 566) )
        v13 = (unsigned int)SpinLock[40];
      else
        v13 = (unsigned int)TcpBackLogRange[*((unsigned __int8 *)SpinLock + 165)];
    }
    else
    {
      v13 = 0x10000LL;
    }
    v20 = v13;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    (*(void (__fastcall **)(KSPIN_LOCK, __int64 *))(*((_QWORD *)SpinLock + 11) + 24LL))(
      *((_QWORD *)SpinLock + 12),
      &v20);
    if ( !v4 && !v5 )
      return;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[29] & 4) == 0 )
    {
LABEL_7:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      return;
    }
  }
  if ( !v4 && !v5 && !v6 )
    goto LABEL_7;
  v8 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v8[7] != SpinLock[163] || v8[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v8 + 8LL) + 4LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock);
  v9 = *((_QWORD *)SpinLock + 82);
  v10 = *((_BYTE *)SpinLock + 528);
  v11 = SpinLock[27];
  if ( v9 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 152LL))(*((_QWORD *)SpinLock
                                                                                                 + 82));
  if ( v6 )
    SpinLock[29] &= ~0x80000000;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v9 )
  {
    if ( v6 )
    {
      memset(v21, 0, 88);
      v15 = *((_QWORD *)SpinLock + 3);
      v16 = *((_QWORD *)SpinLock + 2);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_343bd2a02540bac7989bf890c89a83d9_Traceguids, v15);
      }
      v17 = *(_QWORD *)(v16 + 48);
      v21[0] = v15;
      v21[1] = v9;
      LODWORD(v21[2]) = 8;
      (*(void (__fastcall **)(_QWORD *))(v17 + 96))(v21);
      if ( (SpinLock[30] & 0x800) != 0 && *((_BYTE *)SpinLock + 173) == 1 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        TcpExitBHModeDuetoAckRcved(SpinLock, v18, v19);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    if ( v4 )
    {
      v12 = *((_QWORD *)SpinLock + 79);
      if ( (*(_DWORD *)(v12 + 36) & 0x20000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v12 + 36), 0xFFFDFFFF);
        *(_DWORD *)(v12 + 424) = 0;
      }
      (*(void (__fastcall **)(KSPIN_LOCK, KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 144LL))(
        *((_QWORD *)SpinLock + 3),
        v9);
    }
    if ( v5 )
    {
      if ( v11 < 4 )
        v14 = *((_BYTE *)SpinLock + 565);
      else
        v14 = *(_BYTE *)(*((_QWORD *)SpinLock + 2) + 163LL) >> 1;
      if ( v10 == 1 )
      {
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v9);
      }
      else if ( v10 >= v14 && !(unsigned __int8)TcpCheckBHMode((PKSPIN_LOCK)SpinLock) )
      {
        (*(void (__fastcall **)(KSPIN_LOCK, KSPIN_LOCK, KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL)
                                                                   + 136LL))(
          *((_QWORD *)SpinLock + 3),
          v9,
          *((_QWORD *)SpinLock + 79));
      }
      if ( v11 < 4 )
        InetSetPathConnectionFailedAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), v9);
    }
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))(v9);
  }
}
