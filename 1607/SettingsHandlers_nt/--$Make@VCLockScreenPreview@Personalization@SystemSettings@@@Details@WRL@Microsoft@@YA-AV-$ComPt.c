/*
 * XREFs of ??$Make@VCLockScreenPreview@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenPreview@Personalization@SystemSettings@@@12@XZ @ 0x180194078
 * Callers:
 *     ?CreateInstance@CLockScreenPreview@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180194560 (-CreateInstance@CLockScreenPreview@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataMode.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180194160 (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CLockScreenPreview>(__int64 *a1)
{
  SystemSettings::Personalization::CLockScreenPreview *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::CLockScreenPreview *)operator new(
                                                                0x118uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::CLockScreenPreview::CLockScreenPreview(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
