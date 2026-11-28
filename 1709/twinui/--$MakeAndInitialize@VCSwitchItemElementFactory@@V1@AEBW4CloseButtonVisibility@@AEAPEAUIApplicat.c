/*
 * XREFs of ??$MakeAndInitialize@VCSwitchItemElementFactory@@V1@AEBW4CloseButtonVisibility@@AEAPEAUIApplicationViewIconLoader@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchItemElementFactory@@AEBW4CloseButtonVisibility@@AEAPEAUIApplicationViewIconLoader@@@Z @ 0x1800E4C60
 * Callers:
 *     ?CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@PEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E4BC8 (-CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@PEAUIApp.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??0CSwitchItemElementFactory@@QEAA@XZ @ 0x1800D2EA0 (--0CSwitchItemElementFactory@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CF8 (-InternalRelease@-$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchItemElementFactory,CSwitchItemElementFactory,enum CloseButtonVisibility const &,IApplicationViewIconLoader * &>(
        CSwitchItemElementFactory **result,
        CloseButtonVisibility *<args_0>,
        IAppLayoutItem **<args_1>)
{
  unsigned int v5; // esi
  CSwitchItemElementFactory *v7; // rax
  IAppLayoutItem *v8; // rdx
  __int64 v9; // rax
  CSwitchItemElementFactory *v10; // rdi
  CloseButtonVisibility v11; // ebx
  Microsoft::WRL::ComPtr<CSwitchItemElementFactory> object; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  *result = 0LL;
  v7 = (CSwitchItemElementFactory *)operator new(0x160uLL, &std::nothrow);
  if ( v7 )
  {
    CSwitchItemElementFactory::CSwitchItemElementFactory(v7);
    v8 = *<args_1>;
    v10 = (CSwitchItemElementFactory *)v9;
    v11 = *<args_0>;
    object.ptr_ = (CSwitchItemElementFactory *)v9;
    Microsoft::WRL::ComPtr<IStream>::operator=((Microsoft::WRL::ComPtr<IUIAutomationElement> *)(v9 + 320), v8);
    v10->_closeButtonVisibility = v11;
    v10->AddRef(v10);
    *result = v10;
    Microsoft::WRL::ComPtr<CSwitchItemElementFactory>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
