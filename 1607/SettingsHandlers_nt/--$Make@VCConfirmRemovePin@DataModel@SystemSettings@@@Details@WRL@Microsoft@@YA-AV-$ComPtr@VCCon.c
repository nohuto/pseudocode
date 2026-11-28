/*
 * XREFs of ??$Make@VCConfirmRemovePin@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConfirmRemovePin@DataModel@SystemSettings@@@12@XZ @ 0x1801FBB54
 * Callers:
 *     ?CreateInstance@CConfirmRemovePin@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x18020389C (-CreateInstance@CConfirmRemovePin@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CConfirmRemovePin@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE618 (--0CConfirmRemovePin@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CConfirmRemovePin>(__int64 *a1)
{
  SystemSettings::DataModel::CConfirmRemovePin *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CConfirmRemovePin *)operator new(
                                                         0x120uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CConfirmRemovePin::CConfirmRemovePin(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
