/*
 * XREFs of ??$AddListener@V_lambda_f9abf152895b307792e64eebfc5f8219_@@@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJV_lambda_f9abf152895b307792e64eebfc5f8219_@@PEAX@Z @ 0x1800B2158
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x1800A6670 (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B2450 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microso.c)
 *     ??$_Add@$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@PEA_K@Z @ 0x1800B2888 (--$_Add@$$QEAV-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::AddListener<_lambda_f9abf152895b307792e64eebfc5f8219_>(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3)
{
  _DWORD *v3; // rbx
  _DWORD *v6; // rdi
  __int64 v7; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v8; // rcx
  void (__fastcall *v9)(__int64); // rax
  int v10; // ebx
  __int64 v11; // rcx
  void (*v12)(void); // rax
  int v14[2]; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _DWORD *v16; // [rsp+60h] [rbp+18h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h]

  v16 = a3;
  v3 = 0LL;
  v17 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = *a2;
    *(_QWORD *)v14 = *a2;
    if ( *a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v8 = Microsoft::WRL::Details::ModuleBase::module_;
    v6[3] = 1;
    *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservablePropertyCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v8 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v8 + 8LL))(v8);
    *(_QWORD *)v6 = &ObservablePropertyCallback<_lambda_f9abf152895b307792e64eebfc5f8219_>::`vftable';
    *((_QWORD *)v6 + 2) = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *((_QWORD *)v6 + 3) = 0LL;
    if ( v7 )
    {
      v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL);
      if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
      else
        v9(v7);
    }
    v3 = v6;
  }
  v16 = v3;
  v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_Add<Microsoft::WRL::ComPtr<IObservablePropertyCallback> &&>(
          a1 + 24,
          &v16);
  if ( v16 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v16 + 16LL))(v16);
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h",
      (const char *)(unsigned int)v10,
      v14[0]);
  v11 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v12 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
    if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
    else
      v12();
  }
  return (unsigned int)v10;
}
