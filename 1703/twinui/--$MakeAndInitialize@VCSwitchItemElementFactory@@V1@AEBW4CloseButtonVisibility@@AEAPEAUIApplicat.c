/*
 * XREFs of ??$MakeAndInitialize@VCSwitchItemElementFactory@@V1@AEBW4CloseButtonVisibility@@AEAPEAUIApplicationViewIconLoader@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchItemElementFactory@@AEBW4CloseButtonVisibility@@AEAPEAUIApplicationViewIconLoader@@@Z @ 0x1800F8B2C
 * Callers:
 *     ?CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@PEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F8A94 (-CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@PEAUIApp.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??0CSwitchItemElementFactory@@QEAA@XZ @ 0x1800D9DF0 (--0CSwitchItemElementFactory@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F8BCC (-InternalRelease@-$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchItemElementFactory,CSwitchItemElementFactory,enum CloseButtonVisibility const &,IApplicationViewIconLoader * &>(
        CSwitchItemElementFactory **ppvObject,
        CloseButtonVisibility *arg1,
        IAppLayoutItem **arg2)
{
  unsigned int v3; // esi
  CSwitchItemElementFactory *v7; // rax
  IAppLayoutItem *v8; // rdx
  __int64 v9; // rax
  CSwitchItemElementFactory *v10; // rdi
  CloseButtonVisibility v11; // ebx
  Microsoft::WRL::ComPtr<CSwitchItemElementFactory> object; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v7 = (CSwitchItemElementFactory *)operator new(0x160uLL, &std::nothrow);
  if ( v7 )
  {
    CSwitchItemElementFactory::CSwitchItemElementFactory(v7);
    v8 = *arg2;
    v10 = (CSwitchItemElementFactory *)v9;
    v11 = *arg1;
    object.ptr_ = (CSwitchItemElementFactory *)v9;
    Microsoft::WRL::ComPtr<IStream>::operator=((Microsoft::WRL::ComPtr<IUIAutomationElement> *)(v9 + 320), v8);
    v10->_closeButtonVisibility = v11;
    v10->AddRef(v10);
    *ppvObject = v10;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CSwitchItemElementFactory>::InternalRelease(&object);
  return v3;
}
