/*
 * XREFs of ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x180010D90
 * Callers:
 *     ?add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180010AB0 (-add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU-$ITypedEventHandler@PEAUIIn.c)
 *     ?AddInternal@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x1801E1EA0 (-AddInternal@-$EventSource@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@W.c)
 * Callees:
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180017A00 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F234 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18003F23C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z @ 0x1800402F8 (-SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18005363C (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIAppListItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18022E8E4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIAppListItem@@VNil@Details@WRL@Microsoft@@@Deta.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
        int **a1,
        unsigned __int64 *a2)
{
  int *v2; // rbx
  int *v5; // rax
  int *v6; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v7; // rcx
  void (*v8)(void); // rax
  unsigned __int64 v9; // rbp
  __int64 v10; // rax
  bool v11; // cf
  unsigned __int64 v12; // rax
  unsigned __int64 *v13; // rax
  _QWORD *v14; // rdi
  unsigned __int64 v15; // rax
  void *v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // edi

  *a1 = 0LL;
  v2 = 0LL;
  v5 = (int *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( !v5 )
    goto LABEL_20;
  v7 = Microsoft::WRL::Details::ModuleBase::module_;
  v5[3] = 1;
  *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v7 )
  {
    v8 = *(void (**)(void))(*(_QWORD *)v7 + 8LL);
    if ( (char *)v8 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount();
    else
      v8();
  }
  *((_QWORD *)v6 + 2) = 0LL;
  *((_QWORD *)v6 + 3) = 0LL;
  *((_QWORD *)v6 + 4) = 0LL;
  v2 = v6;
  *(_QWORD *)v6 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  v9 = *a2;
  v10 = 8 * v9;
  if ( !is_mul_ok(v9, 8uLL) )
    v10 = -1LL;
  v11 = __CFADD__(v10, 8LL);
  v12 = v10 + 8;
  if ( v11 )
    v12 = -1LL;
  v13 = (unsigned __int64 *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
  if ( v13 )
  {
    v14 = v13 + 1;
    *v13 = v9;
    `eh vector constructor iterator'(
      v13 + 1,
      8uLL,
      v9,
      (void (*)(void *))CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>,
      Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  }
  else
  {
    v14 = 0LL;
  }
  *((_QWORD *)v2 + 2) = v14;
  v15 = 8 * v9;
  if ( !is_mul_ok(v9, 8uLL) )
    v15 = -1LL;
  v16 = operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
  v17 = *((_QWORD *)v2 + 2);
  *((_QWORD *)v2 + 4) = v16;
  if ( !v17 )
  {
LABEL_19:
    operator delete[](*((void **)v2 + 4));
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
LABEL_20:
    v18 = -2147024882;
    goto LABEL_21;
  }
  if ( !v16 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'();
    goto LABEL_19;
  }
  *((_QWORD *)v2 + 3) = v17;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppListItem,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v2);
  v18 = 0;
  *a1 = v2;
LABEL_21:
  if ( v2 )
  {
    if ( !ATL::SafeDecrementReferenceMultiThread(v2 + 3) )
    {
      (*(void (__fastcall **)(int *, __int64))(*(_QWORD *)v2 + 24LL))(v2, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v18;
}
