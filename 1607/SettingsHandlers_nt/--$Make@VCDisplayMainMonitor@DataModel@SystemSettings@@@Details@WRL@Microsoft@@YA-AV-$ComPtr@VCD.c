/*
 * XREFs of ??$Make@VCDisplayMainMonitor@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayMainMonitor@DataModel@SystemSettings@@@12@XZ @ 0x1800B7E70
 * Callers:
 *     ?CreateInstance@CDisplayMainMonitor@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BC590 (-CreateInstance@CDisplayMainMonitor@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CDisplayMainMonitor@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B97E4 (--0CDisplayMainMonitor@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDisplayMainMonitor>(__int64 *a1)
{
  SystemSettings::DataModel::CDisplayMainMonitor *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDisplayMainMonitor *)operator new(
                                                           0xE8uLL,
                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CDisplayMainMonitor::CDisplayMainMonitor(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
