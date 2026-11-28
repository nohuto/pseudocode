/*
 * XREFs of ??$ResetPtr@PEAVPrivacyKeyManager@Diagnostics@Microsoft@@@General@Utils@Diagnostics@Microsoft@@SAXAEAPEAVPrivacyKeyManager@23@@Z @ 0x18006242C
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180065A04 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UninitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069B48 (-UninitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::General::ResetPtr<Microsoft::Diagnostics::PrivacyKeyManager *>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v2)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
    result = (**v2)(v2, 1LL);
  *a1 = 0LL;
  return result;
}
