/*
 * XREFs of InetDereferenceLocalAddressAf @ 0x1C003F180
 * Callers:
 *     UdpUnbindEndpoint @ 0x1C00C0BE8 (UdpUnbindEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall InetDereferenceLocalAddressAf(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _QWORD v6[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(&v6[1], 0, 0x28uLL);
  v6[0] = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  v6[3] = a2;
  return (*(__int64 (__fastcall **)(_QWORD *))(v4 + 184))(v6);
}
