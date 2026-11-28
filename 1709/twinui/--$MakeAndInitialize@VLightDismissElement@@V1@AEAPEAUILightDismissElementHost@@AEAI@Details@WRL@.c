/*
 * XREFs of ??$MakeAndInitialize@VLightDismissElement@@V1@AEAPEAUILightDismissElementHost@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVLightDismissElement@@AEAPEAUILightDismissElementHost@@AEAI@Z @ 0x1800E6958
 * Callers:
 *     ?LightDismissElement_CreateInstance@@YAJPEAUILightDismissElementHost@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800E68B8 (-LightDismissElement_CreateInstance@@YAJPEAUILightDismissElementHost@@IAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VLightDismissElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D6BF0 (-InternalRelease@-$ComPtr@VLightDismissElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0LightDismissElement@@QEAA@XZ @ 0x1800D75F0 (--0LightDismissElement@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LightDismissElement,LightDismissElement,ILightDismissElementHost * &,unsigned int &>(
        LightDismissElement **result,
        ILightDismissElementHost **<args_0>,
        unsigned int *<args_1>)
{
  unsigned int v5; // ebx
  LightDismissElement *v7; // rax
  unsigned int v8; // ebp
  LightDismissElement *v9; // rax
  LightDismissElement *v10; // rdi
  ILightDismissElementHost *v11; // rsi
  ILightDismissElementHost *ptr; // rcx
  Microsoft::WRL::ComPtr<LightDismissElement> object; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  *result = 0LL;
  v7 = (LightDismissElement *)operator new(0xF8uLL, &std::nothrow);
  if ( v7 )
  {
    LightDismissElement::LightDismissElement(v7);
    v8 = *<args_1>;
    v10 = v9;
    v11 = *<args_0>;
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
    *result = v10;
    Microsoft::WRL::ComPtr<LightDismissElement>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
