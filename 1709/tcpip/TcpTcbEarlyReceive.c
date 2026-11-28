/*
 * XREFs of TcpTcbEarlyReceive @ 0x1C013746C
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0029308 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpTcbExtractDatagram @ 0x1C00576A0 (TcpTcbExtractDatagram.c)
 *     TcpDeliverReceive @ 0x1C0058100 (TcpDeliverReceive.c)
 *     TcpInspectReceive @ 0x1C009FC60 (TcpInspectReceive.c)
 */

void __fastcall TcpTcbEarlyReceive(volatile signed __int32 *SpinLock, __int64 a2, unsigned int *a3)
{
  __int64 v5; // rcx
  KSPIN_LOCK *v6; // rdx
  _QWORD *v7; // r8
  unsigned int v8; // [rsp+28h] [rbp-60h]
  unsigned int v9; // [rsp+30h] [rbp-58h]
  _QWORD v10[5]; // [rsp+40h] [rbp-48h] BYREF
  int v11; // [rsp+6Ch] [rbp-1Ch]
  char v12; // [rsp+70h] [rbp-18h]

  TcpTcbExtractDatagram((__int64)SpinLock, a2, (__int64)v10, (__int64)a3);
  v5 = (unsigned int)(v11 - 1);
  if ( v11 != 1 && (v12 & 0x20) == 0 )
  {
    v6 = (KSPIN_LOCK *)(SpinLock + 94);
    v7 = *(_QWORD **)(v10[0] + 8LL);
    *(_QWORD *)(v10[0] + 8LL) = 0LL;
    *((_QWORD *)SpinLock + 42) += v5;
    v9 = a3[1];
    v8 = *a3;
    if ( (SpinLock[153] & 0x1000) != 0 )
      TcpInspectReceive(SpinLock, v6, v7, (__int64)v7, v5, v8, v9);
    else
      TcpDeliverReceive(SpinLock, v6, v7, v7, v5, v8, v9);
  }
}
