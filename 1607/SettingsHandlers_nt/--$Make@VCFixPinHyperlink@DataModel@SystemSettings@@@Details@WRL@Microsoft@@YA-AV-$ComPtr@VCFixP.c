/*
 * XREFs of ??$Make@VCFixPinHyperlink@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFixPinHyperlink@DataModel@SystemSettings@@@12@XZ @ 0x1801FBC9C
 * Callers:
 *     ?CreateInstance@CFixPinHyperlink@DataModel@SystemSettings@@SAJPEBG_N1PEAPEAV123@@Z @ 0x180203A5C (-CreateInstance@CFixPinHyperlink@DataModel@SystemSettings@@SAJPEBG_N1PEAPEAV123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CFixPinHyperlink@DataModel@SystemSettings@@QEAA@XZ @ 0x1801FE784 (--0CFixPinHyperlink@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CFixPinHyperlink>(__int64 *a1)
{
  SystemSettings::DataModel::CFixPinHyperlink *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CFixPinHyperlink *)operator new(
                                                        0xF0uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CFixPinHyperlink::CFixPinHyperlink(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
