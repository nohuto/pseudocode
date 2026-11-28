/*
 * XREFs of ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUHWND__@@@Z @ 0x1802D3724
 * Callers:
 *     ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802D70C4 (-ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1802D2AD4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindo.c)
 *     ??0SimpleWindowChainLink@@QEAA@XZ @ 0x1802D4F94 (--0SimpleWindowChainLink@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VSimpleWindowChainLink@@@WRL@Microsoft@@QEAAXPEAVSimpleWindowChainLink@@@Z @ 0x1802D6E10 (-Attach@-$ComPtr@VSimpleWindowChainLink@@@WRL@Microsoft@@QEAAXPEAVSimpleWindowChainLink@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithSrwLock@@@Chaining@789@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802DA230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObj_ea_1802DA230.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SimpleWindowChainLink,IInspectable,HWND__ *>(
        IInspectable **result,
        HWND__ **<args_0>)
{
  SimpleWindowChainLink *v4; // rax
  unsigned int v5; // edi
  SimpleWindowChainLink *v6; // rax
  __int64 v7; // rax
  SimpleWindowChainLink *ptr; // rbx
  SimpleWindowChainLink *v9; // rcx
  Microsoft::WRL::ComPtr<SimpleWindowChainLink> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (SimpleWindowChainLink *)operator new(0xA0uLL, &std::nothrow);
  if ( v4 )
  {
    SimpleWindowChainLink::SimpleWindowChainLink(v4);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<SimpleWindowChainLink>::Attach(&object, v6);
    v7 = (__int64)*<args_0>;
    ptr = object.ptr_;
    v9 = object.ptr_;
    *(_QWORD *)object.ptr_->gap88 = v7;
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>>(
           v9,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           (void **)result);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
