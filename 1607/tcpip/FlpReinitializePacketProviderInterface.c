/*
 * XREFs of FlpReinitializePacketProviderInterface @ 0x1C00ADC74
 * Callers:
 *     FlRdmaPnpEvent @ 0x1C00979C0 (FlRdmaPnpEvent.c)
 *     FlPnpEvent @ 0x1C00AD9E0 (FlPnpEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FlpReinitializePacketProviderInterface(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 148);
  if ( (v1 & 2) == 0 )
  {
    result = v1 & 0x1004;
    if ( (_DWORD)result != 4100 && ((v1 & 0x40) == 0 || (v1 & 0x84) == 0x80) )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 88), 0, 1) == 1 )
        ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80));
      result = *(unsigned int *)(a1 + 148);
      if ( (result & 0x40) == 0 )
        return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL)
                                                                              + 8LL)
                                                                  + 152LL))(
                 *(_QWORD *)(a1 + 200),
                 4LL,
                 0LL);
    }
  }
  return result;
}
