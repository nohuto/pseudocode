/*
 * XREFs of InetFallbackUpdate @ 0x1C019F56C
 * Callers:
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall InetFallbackUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4))(__int64, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD, _QWORD); // rax

  result = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(a1 + 48) + 384LL);
  if ( result )
    return (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))result(a2, 0LL, a4);
  return result;
}
