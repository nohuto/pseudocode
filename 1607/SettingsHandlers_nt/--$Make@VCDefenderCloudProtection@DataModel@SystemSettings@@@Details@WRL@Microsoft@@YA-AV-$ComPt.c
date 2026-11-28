/*
 * XREFs of ??$Make@VCDefenderCloudProtection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefenderCloudProtection@DataModel@SystemSettings@@@12@XZ @ 0x18022F280
 * Callers:
 *     ?CreateInstance@CDefenderCloudProtection@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1802307E0 (-CreateInstance@CDefenderCloudProtection@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CDefenderCloudProtection@DataModel@SystemSettings@@QEAA@XZ @ 0x18022FCC8 (--0CDefenderCloudProtection@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDefenderCloudProtection>(__int64 *a1)
{
  SystemSettings::DataModel::CDefenderCloudProtection *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDefenderCloudProtection *)operator new(
                                                                0xD0uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CDefenderCloudProtection::CDefenderCloudProtection(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
