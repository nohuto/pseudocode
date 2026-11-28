/*
 * XREFs of ??$Make@VCDefenderDisplayStringAdmin@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefenderDisplayStringAdmin@DataModel@SystemSettings@@@12@XZ @ 0x18022F3C8
 * Callers:
 *     ?CreateInstance@CDefenderDisplayStringAdmin@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180230920 (-CreateInstance@CDefenderDisplayStringAdmin@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CDefenderDisplayStringAdmin@DataModel@SystemSettings@@QEAA@XZ @ 0x18022FDAC (--0CDefenderDisplayStringAdmin@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDefenderDisplayStringAdmin>(__int64 *a1)
{
  SystemSettings::DataModel::CDefenderDisplayStringAdmin *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDefenderDisplayStringAdmin *)operator new(
                                                                   0xC8uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CDefenderDisplayStringAdmin::CDefenderDisplayStringAdmin(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
