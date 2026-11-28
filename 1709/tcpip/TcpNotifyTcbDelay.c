/*
 * XREFs of TcpNotifyTcbDelay @ 0x1C0030F38
 * Callers:
 *     TcpFlushDelay @ 0x1C004DD60 (TcpFlushDelay.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x1C002EA28 (TcpComputeBacklogTcbSend.c)
 *     TcpCheckBHMode @ 0x1C0030E50 (TcpCheckBHMode.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     InetSetPathBHConfirmationAf @ 0x1C00A0EB8 (InetSetPathBHConfirmationAf.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00A9138 (TcpExitBHModeDuetoAckRcved.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 */

void __fastcall TcpNotifyTcbDelay(_DWORD *SpinLock)
{
  int v2; // ecx
  int v3; // r15d
  int v4; // r14d
  bool v5; // si
  unsigned int v6; // ecx
  _DWORD *v7; // rdx
  __int64 v8; // rdi
  unsigned __int8 v9; // bp
  int v10; // r12d
  KSPIN_LOCK v11; // rcx
  unsigned __int8 v12; // si
  KSPIN_LOCK v13; // rsi
  KSPIN_LOCK v14; // rbp
  __int64 v15; // rax
  __int64 v16; // [rsp+20h] [rbp-B8h] BYREF
  _QWORD v17[14]; // [rsp+30h] [rbp-A8h] BYREF

  v2 = SpinLock[29];
  v3 = v2 & 0x80000;
  v4 = v2 & 0x100000;
  v5 = (SpinLock[153] & 0x100000) != 0 && v2 < 0;
  v6 = v2 & 0xFFE7FFFF;
  SpinLock[29] = v6;
  if ( (v6 & 0x40000) != 0 )
  {
    SpinLock[29] = v6 & 0xFFFBFFFF;
    v16 = TcpComputeBacklogTcbSend((__int64)SpinLock);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    (*(void (__fastcall **)(KSPIN_LOCK, __int64 *))(*((_QWORD *)SpinLock + 11) + 24LL))(
      *((_QWORD *)SpinLock + 12),
      &v16);
    if ( !v3 && !v4 )
      return;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[29] & 4) == 0 )
    {
LABEL_7:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      return;
    }
  }
  if ( !v3 && !v4 && !v5 )
    goto LABEL_7;
  v7 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v7[7] != SpinLock[43] || v7[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v7 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL);
  v8 = *((_QWORD *)SpinLock + 85);
  v9 = *((_BYTE *)SpinLock + 560);
  v10 = SpinLock[27];
  if ( v8 && (SpinLock[153] & 0x80u) == 0 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 152LL))(*((_QWORD *)SpinLock
                                                                                                 + 85));
  else
    v8 = 0LL;
  if ( v5 )
    SpinLock[29] &= ~0x80000000;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v8 )
  {
    if ( v5 )
    {
      InetSetPathBHConfirmationAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), v8);
      if ( (SpinLock[30] & 0x800) != 0 && *((_BYTE *)SpinLock + 169) == 1 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        TcpExitBHModeDuetoAckRcved(SpinLock);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    if ( v3 )
    {
      v11 = *((_QWORD *)SpinLock + 83);
      if ( (*(_DWORD *)(v11 + 36) & 0x20000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v11 + 36), 0xFFFDFFFF);
        *(_DWORD *)(v11 + 440) = 0;
      }
      (*(void (__fastcall **)(KSPIN_LOCK, __int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 144LL))(
        *((_QWORD *)SpinLock + 3),
        v8);
    }
    if ( v4 )
    {
      if ( v10 < 4 )
        v12 = *((_BYTE *)SpinLock + 597);
      else
        v12 = *(_BYTE *)(*((_QWORD *)SpinLock + 2) + 163LL) >> 1;
      if ( v9 == 1 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v8);
      }
      else if ( v9 >= v12 && !TcpCheckBHMode((__int64)SpinLock, v8) && v9 == v12 )
      {
        (*(void (__fastcall **)(KSPIN_LOCK, __int64, KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 136LL))(
          *((_QWORD *)SpinLock + 3),
          v8,
          *((_QWORD *)SpinLock + 83));
      }
      if ( v10 < 4 )
      {
        v13 = *((_QWORD *)SpinLock + 3);
        v14 = *((_QWORD *)SpinLock + 2);
        memset(v17, 0, 0x68uLL);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_790019e8ad5333afac2ac10bd897aa3d_Traceguids, v13);
        }
        v15 = *(_QWORD *)(v14 + 48);
        v17[0] = v13;
        v17[1] = v8;
        LODWORD(v17[2]) = 16;
        (*(void (__fastcall **)(_QWORD *))(v15 + 96))(v17);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))(v8);
  }
}
