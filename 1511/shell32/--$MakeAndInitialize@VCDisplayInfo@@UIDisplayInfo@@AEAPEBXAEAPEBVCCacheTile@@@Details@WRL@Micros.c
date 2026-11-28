/*
 * XREFs of ??$MakeAndInitialize@VCDisplayInfo@@UIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Details@WRL@Microsoft@@YAJPEAPEAUIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Z @ 0x1800A6574
 * Callers:
 *     ?GetDisplayInfo@CShortcutInfo@@UEAAJPEAPEAUIDisplayInfo@@@Z @ 0x1800A62C0 (-GetDisplayInfo@CShortcutInfo@@UEAAJPEAPEAUIDisplayInfo@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDisplayInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A66C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIDisplayInfo@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDisplayInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6740 (-Release@-$RuntimeClass@U-$InterfaceList@UIDisplayInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F8480 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDisplayInfo,IDisplayInfo,void const * &,CCacheTile const * &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v8; // rdi
  void (__fastcall *v9)(struct Microsoft::WRL::Details::ModuleBase *); // rsi
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(_DWORD *, GUID *, _QWORD *); // rdi
  unsigned int Interface; // eax
  unsigned int v13; // edi
  void (__fastcall *v14)(_DWORD *); // rsi

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v8 = Microsoft::WRL::Details::ModuleBase::module_;
    v6[3] = 1;
    *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDisplayInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v8 )
    {
      v9 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v8 + 8LL);
      if ( (char *)v9 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(v8);
      else
        v9(v8);
    }
    *(_QWORD *)v7 = &CDisplayInfo::`vftable';
    v10 = *a3;
    *((_QWORD *)v7 + 3) = *a2;
    *((_QWORD *)v7 + 2) = v10;
    v11 = **(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v7;
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDisplayInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDisplayInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v7,
                    &GUID_79ffe1a4_c3da_466e_9bd3_c40a70510c80,
                    a1);
    else
      Interface = v11(v7, &GUID_79ffe1a4_c3da_466e_9bd3_c40a70510c80, a1);
    v13 = Interface;
    v14 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL);
    if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDisplayInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDisplayInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
    else
      v14(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v13;
}
