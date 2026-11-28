/*
 * XREFs of InetSendDatagramsAf @ 0x1C00B6170
 * Callers:
 *     TcpTimeWaitTcbSend @ 0x1C00B5E94 (TcpTimeWaitTcbSend.c)
 *     TcpSynTcbSend @ 0x1C0116E9C (TcpSynTcbSend.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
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
        __int16 a15)
{
  __int64 v17; // rcx
  __int64 v18; // rax
  _QWORD v20[26]; // [rsp+20h] [rbp-C9h] BYREF

  memset(&v20[1], 0, 0xC8uLL);
  v20[9] = 0LL;
  HIDWORD(v20[8]) = 0;
  v17 = *(_QWORD *)(a1 + 40);
  v20[3] = a5;
  LOWORD(v20[7]) = 6;
  v20[1] = a10;
  v20[2] = a12;
  HIDWORD(v20[7]) = a13;
  v20[20] = a11;
  v20[15] = a6;
  v20[19] = a7;
  LODWORD(v20[18]) = a8;
  LOWORD(v20[6]) = 16;
  LOWORD(v20[8]) = a15;
  v18 = *(_QWORD *)(a1 + 48);
  v20[0] = a2;
  return (*(__int64 (__fastcall **)(__int64, _QWORD *))(v18 + 16))(v17, v20);
}
