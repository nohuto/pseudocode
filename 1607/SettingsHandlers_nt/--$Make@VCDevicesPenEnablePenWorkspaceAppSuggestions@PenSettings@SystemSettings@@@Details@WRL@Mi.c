/*
 * XREFs of ??$Make@VCDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@@12@XZ @ 0x1801C516C
 * Callers:
 *     ?CreateInstance@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801C5700 (-CreateInstance@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@SAJPEBUS.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C53AC (--0CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions>(
        __int64 *a1)
{
  SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions *)operator new(
                                                                                     0xC8uLL,
                                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceAppSuggestions::CDevicesPenEnablePenWorkspaceAppSuggestions(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
