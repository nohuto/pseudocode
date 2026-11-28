/*
 * XREFs of ??$Make@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180058FB0
 * Callers:
 *     ?CreateInstance@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18005EDEC (-CreateInstance@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@SAJAEBV-$basic_string@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005BB1C (--0CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>(
        __int64 a1)
{
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::Accessibility::CBrailleSelectDeviceSetting *)operator new(
                                                                       0x110uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Accessibility::CBrailleSelectDeviceSetting::CBrailleSelectDeviceSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
