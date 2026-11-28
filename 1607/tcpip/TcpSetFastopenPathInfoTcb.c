/*
 * XREFs of TcpSetFastopenPathInfoTcb @ 0x1C0121304
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpApplySynOptionsToTcb @ 0x1C0058CD0 (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall TcpSetFastopenPathInfoTcb(__int64 a1, const void *a2, unsigned __int8 a3)
{
  char *v6; // r9
  __int64 v7; // rax
  _QWORD v9[14]; // [rsp+20h] [rbp-49h] BYREF
  unsigned __int8 v10; // [rsp+90h] [rbp+27h] BYREF
  _QWORD v11[2]; // [rsp+91h] [rbp+28h] BYREF

  memset(&v9[1], 0, 0x60uLL);
  v6 = 0LL;
  v10 = 0;
  v11[0] = 0LL;
  v11[1] = 0LL;
  if ( a2 )
  {
    v10 = a3;
    memmove(v11, a2, a3);
    v6 = (char *)&v10;
  }
  v9[0] = *(_QWORD *)(a1 + 24);
  v7 = *(_QWORD *)(a1 + 16);
  v9[11] = v6;
  LOWORD(v9[12]) = 273;
  LODWORD(v9[2]) = 64;
  return (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v7 + 48) + 96LL))(v9);
}
