/*
 * XREFs of ??$MakeAndInitialize@VShellPositionerProxy@@UIShellPositionerProxy@@AEAPEAUIShellPositionerManager@@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAUIShellPositionerProxy@@AEAPEAUIShellPositionerManager@@AEAPEAUIApplicationView@@@Z @ 0x180043370
 * Callers:
 *     ?GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerProxy@@@Z @ 0x18004B920 (-GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPr.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellPositionerProxy,IShellPositionerProxy,IShellPositionerManager * &,IApplicationView * &>(
        IShellPositionerProxy **result,
        IShellPositionerManager **<args_0>,
        IApplicationView **<args_1>)
{
  ShellPositionerProxy *v6; // rax
  ShellPositionerProxy *v7; // rbx
  IApplicationView *v8; // rdi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64); // r15
  IShellPositionerManagerInternal *ptr; // rcx
  HRESULT v11; // eax
  unsigned int v12; // esi
  IApplicationView *v13; // rcx
  HRESULT (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerProxy> *, const _GUID *, void **); // rax
  __int64 v15; // rdx
  unsigned int (__fastcall *Release)(Microsoft::WRL::Details::ModuleBase *); // rax
  void *(__fastcall *v17)(ShellPositionerProxy *, unsigned int); // rax
  IApplicationView *v18; // rcx
  IShellPositionerManagerInternal *v19; // rcx
  Microsoft::WRL::Details::ModuleBase *v20; // rcx
  void *retaddr; // [rsp+58h] [rbp+0h]

  *result = 0LL;
  v6 = (ShellPositionerProxy *)operator new(0x20uLL, &std::nothrow);
  v7 = v6;
  if ( !v6 )
    return (unsigned int)-2147024882;
  v6->refcount_ = 1;
  v6->__vftable = (ShellPositionerProxy_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerProxy>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  v7->__vftable = (ShellPositionerProxy_vtbl *)ShellPositionerProxy::`vftable';
  v7->_shellPositionerManager.ptr_ = 0LL;
  v7->_view.ptr_ = 0LL;
  v8 = *<args_1>;
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*<args_0>;
  ptr = v7->_shellPositionerManager.ptr_;
  if ( ptr )
  {
    v7->_shellPositionerManager.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v11 = (**v9)(v9, &GUID_f653a7c5_4df3_41d7_b4c3_cf03747de20c, (__int64)&v7->_shellPositionerManager);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xBu,
      "shell\\twinui\\shellpositioners\\lib\\positionerproxy.cpp",
      v11);
  }
  else
  {
    if ( v7->_view.ptr_ != v8 )
    {
      if ( v8 )
        v8->AddRef(v8);
      v13 = v7->_view.ptr_;
      v7->_view.ptr_ = v8;
      if ( v13 )
        v13->Release(v13);
    }
    QueryInterface = (HRESULT (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerProxy> *, const _GUID *, void **))v7->QueryInterface;
    if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerProxy>::QueryInterface )
    {
      *result = v7;
      v7->AddRef(v7);
      v12 = 0;
    }
    else
    {
      v12 = QueryInterface(v7, &GUID_95e1216b_c9d8_4d0c_aa1b_19a86de9aa5b, (void **)result);
    }
  }
  if ( v7 )
  {
    Release = (unsigned int (__fastcall *)(Microsoft::WRL::Details::ModuleBase *))v7->Release;
    if ( (char *)Release != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerProxy>::Release )
    {
      v20 = (Microsoft::WRL::Details::ModuleBase *)v7;
      goto LABEL_25;
    }
    if ( _InterlockedExchangeAdd(&v7->refcount_, 0xFFFFFFFF) == 1 )
    {
      v17 = (void *(__fastcall *)(ShellPositionerProxy *, unsigned int))v7->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerProxy>;
      if ( v17 == ShellPositionerProxy::`vector deleting destructor' )
      {
        v18 = v7->_view.ptr_;
        if ( v18 )
        {
          v7->_view.ptr_ = 0LL;
          v18->Release(v18);
        }
        v19 = v7->_shellPositionerManager.ptr_;
        if ( v19 )
        {
          v7->_shellPositionerManager.ptr_ = 0LL;
          v19->Release(v19);
        }
        v7->refcount_ = -1073741823;
        operator delete(v7);
      }
      else
      {
        v17(v7, 1u);
      }
      v20 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        Release = Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
LABEL_25:
        ((void (__fastcall *)(Microsoft::WRL::Details::ModuleBase *, __int64))Release)(v20, v15);
      }
    }
  }
  return v12;
}
