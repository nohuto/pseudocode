/*
 * XREFs of TcpLastAckToClosedStateTcb @ 0x1C0125440
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 *     TcpFinAcknowledged @ 0x1C0136B8C (TcpFinAcknowledged.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpRemoveTcb @ 0x1C00A9970 (TcpRemoveTcb.c)
 *     TcpRemoveTcbTuple @ 0x1C00A9BEC (TcpRemoveTcbTuple.c)
 *     TcpInvokeCcb @ 0x1C00A9C7C (TcpInvokeCcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqqp @ 0x1C0122F54 (McTemplateK0qqqp.c)
 */

__int64 __fastcall TcpLastAckToClosedStateTcb(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // r9d
  PKSPIN_LOCK *v4; // rbx
  __int64 result; // rax
  unsigned __int64 v6; // rdx
  int v7; // [rsp+28h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  GUID v9; // [rsp+58h] [rbp-20h] BYREF

  TcpInvokeCcb(
    *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
    10,
    1,
    **(_QWORD **)(a1 + 24),
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
    *(_WORD *)(a1 + 112),
    *(_WORD *)(a1 + 114),
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 108);
    *(_QWORD *)v9.Data4 = 0LL;
    v7 = *(_DWORD *)(a1 + 128);
    *(_QWORD *)&v9.Data1 = a1;
    McTemplateK0qqqp(&MICROSOFT_TCPIP_PROVIDER_Context, v2, &v9, v3, 0, v7, a1);
  }
  *(_DWORD *)(a1 + 108) = 0;
  TcpRemoveTcb(a1, 0LL, 1);
  v4 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 56), &LockHandle);
  TcpRemoveTcb(a1, v4, 0);
  TcpRemoveTcbTuple(a1, (__int64)v4);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  result = *(_QWORD *)(a1 + 16);
  v6 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  --*(_DWORD *)(v6 + *(_QWORD *)(result + 128) + 52);
  return result;
}
