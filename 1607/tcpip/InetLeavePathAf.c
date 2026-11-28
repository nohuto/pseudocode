/*
 * XREFs of InetLeavePathAf @ 0x1C001C12C
 * Callers:
 *     UdpCloseEndpoint @ 0x1C0009968 (UdpCloseEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetLeavePathAf(__int64 a1, __int64 a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = a2;
  v3[1] = 0LL;
  return (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 80LL))(v3);
}
