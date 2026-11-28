/*
 * XREFs of InetValidateLocalAddressAf @ 0x1C01868F0
 * Callers:
 *     RawSendMessages @ 0x1C009F438 (RawSendMessages.c)
 *     RawSetDestinationEndpoint @ 0x1C01302B0 (RawSetDestinationEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetValidateLocalAddressAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  char v3; // al
  _QWORD v5[3]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]

  v5[0] = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 48);
  v6 = a2;
  v3 = (*(__int64 (__fastcall **)(_QWORD *))(v2 + 192))(v5);
  return v6 & -(__int64)(v3 != 0);
}
