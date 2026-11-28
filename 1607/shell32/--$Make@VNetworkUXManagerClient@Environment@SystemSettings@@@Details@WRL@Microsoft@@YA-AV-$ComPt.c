/*
 * XREFs of ??$Make@VNetworkUXManagerClient@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VNetworkUXManagerClient@Environment@SystemSettings@@@12@XZ @ 0x180062B34
 * Callers:
 *     ?Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800629D8 (-Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??0NetworkUXManagerClient@Environment@SystemSettings@@QEAA@XZ @ 0x18006329C (--0NetworkUXManagerClient@Environment@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Environment::NetworkUXManagerClient>(__int64 *a1)
{
  SystemSettings::Environment::NetworkUXManagerClient *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Environment::NetworkUXManagerClient *)operator new(
                                                                0x78uLL,
                                                                (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Environment::NetworkUXManagerClient::NetworkUXManagerClient(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
