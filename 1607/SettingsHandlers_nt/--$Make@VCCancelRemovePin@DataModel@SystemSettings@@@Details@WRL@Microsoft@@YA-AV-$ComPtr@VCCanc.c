/*
 * XREFs of ??$Make@VCCancelRemovePin@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCancelRemovePin@DataModel@SystemSettings@@@12@XZ @ 0x1801FB80C
 * Callers:
 *     ?CreateInstance@CCancelRemovePin@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1802036CC (-CreateInstance@CCancelRemovePin@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCancelRemovePin@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE2C8 (--0CCancelRemovePin@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCancelRemovePin>(__int64 *a1)
{
  SystemSettings::DataModel::CCancelRemovePin *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCancelRemovePin *)operator new(
                                                        0xD8uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCancelRemovePin::CCancelRemovePin(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
