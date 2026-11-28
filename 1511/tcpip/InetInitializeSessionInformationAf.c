/*
 * XREFs of InetInitializeSessionInformationAf @ 0x1C00BA69C
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C000A4A0 (TcpApplySynOptionsToTcb.c)
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C0074EF4 (TcpTryToEnterBHMode.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetInitializeSessionInformationAf(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]

  v2 = 0LL;
  v6 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64 *))(v4 + 272))(&v6);
  if ( (int)result >= 0 )
    v2 = v7;
  *a2 = v2;
  return result;
}
