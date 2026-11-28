/*
 * XREFs of FlpSerializedWolAddressEvictionWorker @ 0x1C01937A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall FlpSerializedWolAddressEvictionWorker(__int64 a1, __int64 a2)
{
  _DWORD v4[16]; // [rsp+40h] [rbp-58h] BYREF

  memset(v4, 0, sizeof(v4));
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD *, int))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL)
                                                                                       + 8LL)
                                                                           + 176LL))(
      *(_QWORD *)(a1 + 200),
      0LL,
      *(_QWORD *)(a2 + 40),
      4LL,
      v4,
      64);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 892));
    if ( v4[15] == 1 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 888));
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
  }
}
