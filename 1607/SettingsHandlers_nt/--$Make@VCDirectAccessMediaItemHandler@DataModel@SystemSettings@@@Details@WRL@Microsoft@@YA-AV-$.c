/*
 * XREFs of ??$Make@VCDirectAccessMediaItemHandler@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDirectAccessMediaItemHandler@DataModel@SystemSettings@@@12@XZ @ 0x18009A2FC
 * Callers:
 *     ?CreateInstance@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18009A450 (-CreateInstance@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CDirectAccessMediaItemHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x18009A35C (--0CDirectAccessMediaItemHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDirectAccessMediaItemHandler>(
        __int64 *a1)
{
  SystemSettings::DataModel::CDirectAccessMediaItemHandler *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDirectAccessMediaItemHandler *)operator new(
                                                                     0xF0uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CDirectAccessMediaItemHandler::CDirectAccessMediaItemHandler(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
