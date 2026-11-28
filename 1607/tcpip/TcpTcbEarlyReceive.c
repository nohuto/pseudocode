/*
 * XREFs of TcpTcbEarlyReceive @ 0x1C0132968
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpTcbExtractDatagram @ 0x1C00452B0 (TcpTcbExtractDatagram.c)
 *     TcpDeliverReceive @ 0x1C00459B0 (TcpDeliverReceive.c)
 */

void __fastcall TcpTcbEarlyReceive(KSPIN_LOCK *SpinLock, __int64 a2, unsigned int *a3)
{
  __int64 v5; // rcx
  _QWORD *v6; // r8
  _QWORD v7[5]; // [rsp+40h] [rbp-48h] BYREF
  int v8; // [rsp+6Ch] [rbp-1Ch]
  char v9; // [rsp+70h] [rbp-18h]

  TcpTcbExtractDatagram((__int64)SpinLock, a2, (__int64)v7, *a3);
  v5 = (unsigned int)(v8 - 1);
  if ( v8 != 1 && (v9 & 0x20) == 0 )
  {
    v6 = *(_QWORD **)(v7[0] + 8LL);
    *(_QWORD *)(v7[0] + 8LL) = 0LL;
    *((_BYTE *)SpinLock + 442) |= 1u;
    TcpDeliverReceive(SpinLock, (__int64)(SpinLock + 43), v6, v6, v5, *a3, a3[1]);
    *((_BYTE *)SpinLock + 442) &= ~1u;
  }
}
