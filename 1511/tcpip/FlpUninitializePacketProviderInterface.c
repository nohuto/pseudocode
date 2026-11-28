/*
 * XREFs of FlpUninitializePacketProviderInterface @ 0x1C009AFD4
 * Callers:
 *     FlpUninitializeProviderInterfaces @ 0x1C009930C (FlpUninitializeProviderInterfaces.c)
 *     FlPnpEvent @ 0x1C009A8AC (FlPnpEvent.c)
 *     FlRdmaPnpEvent @ 0x1C00BA460 (FlRdmaPnpEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FlpUninitializePacketProviderInterface(__int64 a1)
{
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 88), 1, 0) )
  {
    if ( (*(_DWORD *)(a1 + 148) & 0x40) == 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL)
                                                                          + 8LL)
                                                              + 152LL))(
        *(_QWORD *)(a1 + 200),
        3LL,
        0LL,
        0LL);
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80));
  }
}
