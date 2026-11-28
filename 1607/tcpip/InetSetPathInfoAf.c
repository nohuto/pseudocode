/*
 * XREFs of InetSetPathInfoAf @ 0x1C00C0CE0
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall InetSetPathInfoAf(__int64 a1, __int64 a2, int a3, char a4, char a5)
{
  _QWORD v10[14]; // [rsp+20h] [rbp-A8h] BYREF

  memset(&v10[1], 0, 0x60uLL);
  v10[0] = a2;
  LODWORD(v10[2]) = 1;
  HIDWORD(v10[2]) = a3;
  if ( a4 || a5 )
  {
    LODWORD(v10[2]) = 64;
    v10[11] = 0LL;
    LOWORD(v10[12]) = 0;
    BYTE2(v10[12]) = a4;
    BYTE3(v10[12]) = a5;
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 96LL))(v10);
}
