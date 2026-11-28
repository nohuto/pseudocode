/*
 * XREFs of ??$Make@VCPublicNetworkFinder@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPublicNetworkFinder@DataModel@SystemSettings@@@12@XZ @ 0x180098624
 * Callers:
 *     ?CreateInstance@CPublicNetworkFinder@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180098EE0 (-CreateInstance@CPublicNetworkFinder@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUIS.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CPublicNetworkFinder@DataModel@SystemSettings@@QEAA@XZ @ 0x180098898 (--0CPublicNetworkFinder@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPublicNetworkFinder>(__int64 a1)
{
  SystemSettings::DataModel::CPublicNetworkFinder *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPublicNetworkFinder *)operator new(
                                                            0x120uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPublicNetworkFinder::CPublicNetworkFinder(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 64LL) + 16LL))(*(_QWORD *)a1 + 64LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
