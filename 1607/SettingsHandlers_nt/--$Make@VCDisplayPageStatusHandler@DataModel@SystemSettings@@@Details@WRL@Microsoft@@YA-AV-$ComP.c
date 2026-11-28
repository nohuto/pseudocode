/*
 * XREFs of ??$Make@VCDisplayPageStatusHandler@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayPageStatusHandler@DataModel@SystemSettings@@@12@XZ @ 0x1800B8118
 * Callers:
 *     ?CreateInstance@CDisplayPageStatusHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BC6F0 (-CreateInstance@CDisplayPageStatusHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CDisplayPageStatusHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B9AB0 (--0CDisplayPageStatusHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDisplayPageStatusHandler>(__int64 *a1)
{
  SystemSettings::DataModel::CDisplayPageStatusHandler *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDisplayPageStatusHandler *)operator new(
                                                                 0xE8uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CDisplayPageStatusHandler::CDisplayPageStatusHandler(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
