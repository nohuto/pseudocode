/*
 * XREFs of TcpNotifyTcbDelay @ 0x1C00653D0
 * Callers:
 *     TcpFlushDelay @ 0x1C0022250 (TcpFlushDelay.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     TcpCheckBHMode @ 0x1C00764E4 (TcpCheckBHMode.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00BB5A8 (TcpExitBHModeDuetoAckRcved.c)
 *     InetSetPathConnectionFailedAf @ 0x1C00BD2F4 (InetSetPathConnectionFailedAf.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 */

void __fastcall TcpNotifyTcbDelay(_DWORD *SpinLock)
{
  unsigned int v1; // eax
  int v2; // r13d
  int v3; // r12d
  int v5; // ecx
  bool v6; // si
  unsigned int v7; // eax
  __int64 v8; // rax
  _DWORD *v9; // rdx
  KSPIN_LOCK v10; // rdi
  unsigned __int8 v11; // bp
  int v12; // r15d
  KSPIN_LOCK v13; // rcx
  unsigned __int8 v14; // si
  KSPIN_LOCK v15; // rsi
  KSPIN_LOCK v16; // r14
  __int64 v17; // rax
  __int64 v18; // [rsp+20h] [rbp-B8h] BYREF
  _QWORD v19[14]; // [rsp+30h] [rbp-A8h] BYREF

  v1 = SpinLock[29];
  v2 = v1 & 0x80000;
  v3 = v1 & 0x100000;
  v5 = SpinLock[153];
  v6 = (v5 & 0x100000) != 0 && v1 >= 0x80000000;
  v7 = v1 & 0xFFE7FFFF;
  SpinLock[29] = v7;
  if ( (v7 & 0x40000) != 0 )
  {
    SpinLock[29] = v7 & 0xFFFBFFFF;
    if ( (v5 & 0x2000) != 0 )
    {
      if ( *((_BYTE *)SpinLock + 598) )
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
    if ( !v2 && !v3 )
      return;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[29] & 4) == 0 )
    {
LABEL_7:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      return;
    }
  }
  if ( !v2 && !v3 && !v6 )
    goto LABEL_7;
  v9 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v9[7] != SpinLock[43] || v9[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v9 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  v10 = *((_QWORD *)SpinLock + 85);
  v11 = *((_BYTE *)SpinLock + 560);
  v12 = SpinLock[27];
  if ( v10 && (SpinLock[153] & 0x80u) == 0 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 152LL))(*((_QWORD *)SpinLock
                                                                                                 + 85));
  else
    v10 = 0LL;
  if ( v6 )
    SpinLock[29] &= ~0x80000000;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v10 )
  {
    if ( v6 )
    {
      v15 = *((_QWORD *)SpinLock + 3);
      v16 = *((_QWORD *)SpinLock + 2);
      memset(v19, 0, 0x68uLL);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_2a9b8685ad6936aef472c75a79736e83_Traceguids, v15);
      }
      v17 = *(_QWORD *)(v16 + 48);
      v19[0] = v15;
      v19[1] = v10;
      LODWORD(v19[2]) = 8;
      (*(void (__fastcall **)(_QWORD *))(v17 + 96))(v19);
      if ( (SpinLock[30] & 0x800) != 0 && *((_BYTE *)SpinLock + 169) == 1 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        TcpExitBHModeDuetoAckRcved(SpinLock);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    if ( v2 )
    {
      v13 = *((_QWORD *)SpinLock + 83);
      if ( (*(_DWORD *)(v13 + 36) & 0x20000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v13 + 36), 0xFFFDFFFF);
        *(_DWORD *)(v13 + 440) = 0;
      }
      (*(void (__fastcall **)(KSPIN_LOCK, KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 144LL))(
        *((_QWORD *)SpinLock + 3),
        v10);
    }
    if ( v3 )
    {
      if ( v12 < 4 )
        v14 = *((_BYTE *)SpinLock + 597);
      else
        v14 = *(_BYTE *)(*((_QWORD *)SpinLock + 2) + 163LL) >> 1;
      if ( v11 == 1 )
      {
        (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v10);
      }
      else if ( v11 >= v14 && !(unsigned __int8)TcpCheckBHMode((PKSPIN_LOCK)SpinLock) && v11 == v14 )
      {
        (*(void (__fastcall **)(KSPIN_LOCK, KSPIN_LOCK, KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL)
                                                                   + 136LL))(
          *((_QWORD *)SpinLock + 3),
          v10,
          *((_QWORD *)SpinLock + 83));
      }
      if ( v12 < 4 )
        InetSetPathConnectionFailedAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), v10);
    }
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))(v10);
  }
}
