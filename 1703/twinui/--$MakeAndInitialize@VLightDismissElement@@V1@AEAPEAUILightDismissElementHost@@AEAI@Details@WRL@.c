/*
 * XREFs of ??$MakeAndInitialize@VLightDismissElement@@V1@AEAPEAUILightDismissElementHost@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVLightDismissElement@@AEAPEAUILightDismissElementHost@@AEAI@Z @ 0x1800FB7D0
 * Callers:
 *     ?LightDismissElement_CreateInstance@@YAJPEAUILightDismissElementHost@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800FB730 (-LightDismissElement_CreateInstance@@YAJPEAUILightDismissElementHost@@IAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0LightDismissElement@@QEAA@XZ @ 0x1800D5CB0 (--0LightDismissElement@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VLightDismissElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D5DC8 (-InternalRelease@-$ComPtr@VLightDismissElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LightDismissElement,LightDismissElement,ILightDismissElementHost * &,unsigned int &>(
        LightDismissElement **ppvObject,
        ILightDismissElementHost **arg1,
        unsigned int *arg2)
{
  unsigned int v3; // ebx
  LightDismissElement *v7; // rax
  unsigned int v8; // ebp
  LightDismissElement *v9; // rax
  LightDismissElement *v10; // rdi
  ILightDismissElementHost *v11; // rsi
  ILightDismissElementHost *ptr; // rcx
  Microsoft::WRL::ComPtr<LightDismissElement> object; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v7 = (LightDismissElement *)operator new(0xE0uLL, &std::nothrow);
  if ( v7 )
  {
    LightDismissElement::LightDismissElement(v7);
    v8 = *arg2;
    v10 = v9;
    v11 = *arg1;
    object.ptr_ = v9;
    if ( v9->m_host.ptr_ != v11 )
    {
      if ( v11 )
        v11->AddRef(v11);
      ptr = v10->m_host.ptr_;
      v10->m_host.ptr_ = v11;
      if ( ptr )
        ptr->Release(ptr);
    }
    v10->m_accessibleNameResourceId = v8;
    v10->AddRef(v10);
    *ppvObject = v10;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<LightDismissElement>::InternalRelease(&object);
  return v3;
}
