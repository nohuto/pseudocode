/*
 * XREFs of ??$Make@VCAppLayoutItemEnum@@AEAPEAUIAppLayout@@AEAPEAUIAppLayoutItem@@AEAW4ABSOLUTE_DIRECTION@@AEAW4APP_LAYOUT_ENUM_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppLayoutItemEnum@@@12@AEAPEAUIAppLayout@@AEAPEAUIAppLayoutItem@@AEAW4ABSOLUTE_DIRECTION@@AEAW4APP_LAYOUT_ENUM_FLAGS@@@Z @ 0x1804A7650
 * Callers:
 *     ?s_CreateInstance@CAppLayoutItemEnum@@SAJPEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A9C38 (-s_CreateInstance@CAppLayoutItemEnum@@SAJPEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTIO.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CAppLayoutItemEnum@@QEAA@PEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ENUM_FLAGS@@@Z @ 0x1804A76E0 (--0CAppLayoutItemEnum@@QEAA@PEAUIAppLayout@@PEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYO.c)
 */

Microsoft::WRL::ComPtr<CAppLayoutItemEnum> *__fastcall Microsoft::WRL::Details::Make<CAppLayoutItemEnum,IAppLayout * &,IAppLayoutItem * &,enum ABSOLUTE_DIRECTION &,enum APP_LAYOUT_ENUM_FLAGS &>(
        Microsoft::WRL::ComPtr<CAppLayoutItemEnum> *result,
        IAppLayout **<args_0>,
        IAppLayoutItem **<args_1>,
        ABSOLUTE_DIRECTION *<args_2>,
        APP_LAYOUT_ENUM_FLAGS *<args_3>)
{
  CAppLayoutItemEnum *v9; // rax
  CAppLayoutItemEnum *v10; // rax
  CAppLayoutItemEnum *v11; // rdi

  result->ptr_ = 0LL;
  v9 = (CAppLayoutItemEnum *)operator new(0x28uLL, &std::nothrow);
  if ( v9 )
  {
    CAppLayoutItemEnum::CAppLayoutItemEnum(v9, *<args_0>, *<args_1>, *<args_2>, *<args_3>);
    v11 = v10;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v11;
  }
  return result;
}
