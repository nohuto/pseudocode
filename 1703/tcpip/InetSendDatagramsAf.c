/*
 * XREFs of InetSendDatagramsAf @ 0x1C00776E8
 * Callers:
 *     TcpTimeWaitTcbSend @ 0x1C00773E8 (TcpTimeWaitTcbSend.c)
 *     TcpResetSend @ 0x1C00B80C8 (TcpResetSend.c)
 *     TcpSynTcbSend @ 0x1C011A654 (TcpSynTcbSend.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall InetSendDatagramsAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13,
        __int64 a14,
        __int16 a15,
        int a16)
{
  __int64 v18; // rcx
  __int64 v19; // rax
  _QWORD v21[28]; // [rsp+20h] [rbp-D9h] BYREF

  memset(&v21[1], 0, 0xD0uLL);
  v21[10] = 0LL;
  LODWORD(v21[9]) = 0;
  v18 = *(_QWORD *)(a1 + 40);
  v21[3] = a5;
  LOWORD(v21[7]) = 6;
  v21[1] = a10;
  v21[2] = a12;
  HIDWORD(v21[7]) = a13;
  v21[21] = a11;
  v21[16] = a6;
  v21[20] = a7;
  LODWORD(v21[19]) = a8;
  LOWORD(v21[6]) = 16;
  LOWORD(v21[8]) = a15;
  HIDWORD(v21[8]) = a16;
  v19 = *(_QWORD *)(a1 + 48);
  v21[0] = a2;
  return (*(__int64 (__fastcall **)(__int64, _QWORD *))(v19 + 16))(v18, v21);
}
