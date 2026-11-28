/*
 * XREFs of ??$MakeAndInitialize@VCAppInstanceFolder@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180341A80
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAppInstanceFolder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180342D30 (-CreateInstance@-$SimpleClassFactory@VCAppInstanceFolder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIServiceProvider@@UIObjectWithCorrelationId@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801AA190 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1801AA190.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18034149C (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$_ea_18034149C.c)
 *     ??0CAppInstanceFolder@@QEAA@XZ @ 0x180341CF4 (--0CAppInstanceFolder@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCAppInstanceFolder@@@WRL@Microsoft@@QEAAXPEAVCAppInstanceFolder@@@Z @ 0x180342474 (-Attach@-$ComPtr@VCAppInstanceFolder@@@WRL@Microsoft@@QEAAXPEAVCAppInstanceFolder@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppInstanceFolder,IUnknown,>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > **result)
{
  CAppInstanceFolder *v2; // rax
  int CanCastTo; // edi
  CAppInstanceFolder *v4; // rax
  BOOL IsEqualGUID; // eax
  const _GUID *v6; // rdx
  bool *v7; // r9
  CAppInstanceFolder *ptr; // rbx
  CAppInstanceFolder *v9; // rcx
  Microsoft::WRL::ComPtr<CAppInstanceFolder> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (CAppInstanceFolder *)operator new(0x48uLL, &std::nothrow);
  if ( v2 )
  {
    CAppInstanceFolder::CAppInstanceFolder(v2);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CAppInstanceFolder>::Attach(&object, v4);
    *result = 0LL;
    IsEqualGUID = InlineIsEqualGUID(
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &GUID_00000000_0000_0000_c000_000000000046);
    ptr = object.ptr_;
    v9 = object.ptr_;
    if ( IsEqualGUID )
    {
      *result = object.ptr_;
      ptr->AddRef(v9);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::CanCastToHelper<1>(
                    object.ptr_,
                    v6,
                    result,
                    v7);
      if ( CanCastTo >= 0 )
        (*result)->AddRef(*result);
    }
    if ( ptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithCorrelationId>::Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
