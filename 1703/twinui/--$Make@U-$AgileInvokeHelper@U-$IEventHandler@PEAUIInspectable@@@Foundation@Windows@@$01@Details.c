/*
 * XREFs of ??$Make@U?$AgileInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$AgileInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Details@WRL@Microsoft@@@12@XZ @ 0x18001F3C0
 * Callers:
 *     ??$CreateAgileHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAPEAU345@@Z @ 0x18001F2B8 (--$CreateAgileHelper@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Micros.c)
 * Callees:
 *     ??0?$AgileInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001F47C (--0-$AgileInvokeHelper@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2> > *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2>>(
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2> > *result)
{
  Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2> *v2; // rax
  Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2> *v3; // rax
  Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2> *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2> *)operator new(0x30uLL, &std::nothrow);
  if ( v2 )
  {
    Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2>::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2>(v2);
    v4 = v3;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
