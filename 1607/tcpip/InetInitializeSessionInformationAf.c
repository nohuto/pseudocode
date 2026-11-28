/*
 * XREFs of InetInitializeSessionInformationAf @ 0x1C00826D8
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C0058CD0 (TcpApplySynOptionsToTcb.c)
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C00843F8 (TcpTryToEnterBHMode.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetInitializeSessionInformationAf(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  v6 = 0LL;
  v5 = *(_QWORD *)(a1 + 40);
  result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(a1 + 48) + 272LL))(&v5);
  v4 = 0LL;
  if ( (int)result >= 0 )
    v4 = v6;
  *a2 = v4;
  return result;
}
