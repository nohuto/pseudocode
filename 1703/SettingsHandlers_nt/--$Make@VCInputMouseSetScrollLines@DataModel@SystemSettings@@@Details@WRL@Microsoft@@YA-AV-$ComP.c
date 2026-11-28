/*
 * XREFs of ??$Make@VCInputMouseSetScrollLines@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInputMouseSetScrollLines@DataModel@SystemSettings@@@12@XZ @ 0x1801AEA78
 * Callers:
 *     ?CreateInstance@CInputMouseSetScrollLines@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801AF250 (-CreateInstance@CInputMouseSetScrollLines@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CInputMouseSetScrollLines@DataModel@SystemSettings@@QEAA@XZ @ 0x1801AECD8 (--0CInputMouseSetScrollLines@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CInputMouseSetScrollLines>(__int64 *a1)
{
  SystemSettings::DataModel::CInputMouseSetScrollLines *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CInputMouseSetScrollLines *)operator new(
                                                                 0xF8uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CInputMouseSetScrollLines::CInputMouseSetScrollLines(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
