/*
 * XREFs of TcpScheduleNotificationChannelWorkItemTcb @ 0x1C00A91E8
 * Callers:
 *     TcpAcceptFin @ 0x1C00015A8 (TcpAcceptFin.c)
 *     TcpDisconnectTcb @ 0x1C0001790 (TcpDisconnectTcb.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C00A8F4C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C011FE78 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall TcpScheduleNotificationChannelWorkItemTcb(__int64 a1, _OWORD *a2, char a3, __int64 a4, _OWORD *a5)
{
  bool v9; // si
  _QWORD *v10; // rbx
  char v11; // al
  _QWORD *PoolWithTag; // rax
  _QWORD v14[8]; // [rsp+20h] [rbp-58h] BYREF

  memset(v14, 0, sizeof(v14));
  v9 = 0;
  if ( a3 )
  {
    v14[0] = *(_QWORD *)(a1 + 32);
    NetioNcmTlObjectRequest(v14, 2LL);
    v10 = (_QWORD *)v14[6];
    v11 = *(_BYTE *)(v14[6] + 32LL);
    if ( (v11 & 1) != 0 )
    {
      if ( !a4 )
        return 0LL;
      v9 = (v11 & 2) == 0;
    }
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x70uLL, 0x51576354u);
    v10 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225495LL;
    memset(PoolWithTag, 0, 0x70uLL);
    v10[1] = a1;
  }
  v10[5] = a4;
  if ( a3 )
  {
    *((_BYTE *)v10 + 32) |= 1u;
  }
  else
  {
    *((_OWORD *)v10 + 1) = *a2;
    if ( a5 )
    {
      *((_BYTE *)v10 + 32) |= 4u;
      *((_OWORD *)v10 + 3) = *a5;
      *((_OWORD *)v10 + 4) = a5[1];
      *((_OWORD *)v10 + 5) = a5[2];
      *((_OWORD *)v10 + 6) = a5[3];
    }
  }
  if ( !v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    NetioInsertWorkQueue(&TcpNotificationChannelTcbWorkQueue, v10);
  }
  return 259LL;
}
