/*
 * XREFs of ??$Make@VMultiTaskingJointResize@MultiTasking@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMultiTaskingJointResize@MultiTasking@SystemSettings@@@12@XZ @ 0x1801B19F0
 * Callers:
 *     ?CreateInstance@MultiTaskingJointResize@MultiTasking@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801B25F0 (-CreateInstance@MultiTaskingJointResize@MultiTasking@SystemSettings@@SAJPEBUSettingDBItem@DataMo.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0MultiTaskingJointResize@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801B1EE0 (--0MultiTaskingJointResize@MultiTasking@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::MultiTasking::MultiTaskingJointResize,>(__int64 *a1)
{
  SystemSettings::MultiTasking::MultiTaskingJointResize *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::MultiTasking::MultiTaskingJointResize *)operator new(
                                                                  0xF8uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::MultiTasking::MultiTaskingJointResize::MultiTaskingJointResize(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
