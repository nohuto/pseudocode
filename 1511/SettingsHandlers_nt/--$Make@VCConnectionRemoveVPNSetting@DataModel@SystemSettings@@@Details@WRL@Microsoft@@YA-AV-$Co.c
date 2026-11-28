/*
 * XREFs of ??$Make@VCConnectionRemoveVPNSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionRemoveVPNSetting@DataModel@SystemSettings@@@12@XZ @ 0x180065848
 * Callers:
 *     ?CreateInstance@CConnectionRemoveVPNSetting@DataModel@SystemSettings@@SAJPEBG0AEBU_GUID@@_NPEAPEAV123@@Z @ 0x180066434 (-CreateInstance@CConnectionRemoveVPNSetting@DataModel@SystemSettings@@SAJPEBG0AEBU_GUID@@_NPEAPE.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CConnectionRemoveVPNSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180065B14 (--0CConnectionRemoveVPNSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CConnectionRemoveVPNSetting>(__int64 *a1)
{
  SystemSettings::DataModel::CConnectionRemoveVPNSetting *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CConnectionRemoveVPNSetting *)operator new(
                                                                   0x108uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CConnectionRemoveVPNSetting::CConnectionRemoveVPNSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
