/*
 * XREFs of ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplication@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEAUIImmersiveApplication@@AEAK@Z @ 0x1801954E0
 * Callers:
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplication@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801957F0 (-CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplication@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18000CBF0 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ @ 0x180027144 (-InternalRelease@-$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CDelayedTileActivation@@QEAA@XZ @ 0x180027328 (--0CDelayedTileActivation@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplication@@K@Z @ 0x1801958B0 (-RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplication@@K@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDelayedTileActivation,CDelayedTileActivation,IImmersiveApplication * &,unsigned long &>(
        CDelayedTileActivation **result,
        IImmersiveApplication **<args_0>,
        unsigned int *<args_1>)
{
  CDelayedTileActivation *v6; // rax
  int v7; // edi
  CAppLayoutItem *v8; // rax
  unsigned int v9; // r8d
  CDelayedTileActivation *ptr; // rbx
  Microsoft::WRL::ComPtr<CDelayedTileActivation> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v6 = (CDelayedTileActivation *)operator new(0xA0uLL, &std::nothrow);
  if ( v6 )
  {
    CDelayedTileActivation::CDelayedTileActivation(v6);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((Microsoft::WRL::ComPtr<CAppLayoutItem> *)&object, v8);
    v9 = *<args_1>;
    ptr = object.ptr_;
    v7 = CDelayedTileActivation::RuntimeClassInitialize(object.ptr_, *<args_0>, v9);
    if ( v7 >= 0 )
    {
      if ( ptr )
        ptr->AddRef(ptr);
      *result = ptr;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
