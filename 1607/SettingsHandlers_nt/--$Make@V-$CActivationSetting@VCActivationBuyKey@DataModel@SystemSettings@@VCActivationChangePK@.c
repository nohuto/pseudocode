/*
 * XREFs of ??$Make@V?$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationChangePK@23@@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationChangePK@23@@DataModel@SystemSettings@@@12@XZ @ 0x18006D264
 * Callers:
 *     ?CreateInstance@?$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationChangePK@23@@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800725F0 (-CreateInstance@-$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationCh.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationChangePK@23@@DataModel@SystemSettings@@QEAA@XZ @ 0x18006E930 (--0-$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationChangePK@23@@Da.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationSetting<SystemSettings::DataModel::CActivationBuyKey,SystemSettings::DataModel::CActivationChangePK>>(
        __int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CActivationSetting<SystemSettings::DataModel::CActivationBuyKey,SystemSettings::DataModel::CActivationChangePK>::CActivationSetting<SystemSettings::DataModel::CActivationBuyKey,SystemSettings::DataModel::CActivationChangePK>(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
