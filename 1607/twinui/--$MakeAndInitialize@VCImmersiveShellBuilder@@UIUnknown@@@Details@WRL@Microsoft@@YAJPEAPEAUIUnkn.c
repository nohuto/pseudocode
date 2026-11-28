/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveShellBuilder@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18018B954
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveShellBuilder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18018B8D0 (-CreateInstance@-$SimpleClassFactory@VCImmersiveShellBuilder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIImmersiveShellBuilder@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18018BA20 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIImmersiveShellBuilder@@VNil@Details@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveShellBuilder@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18018BA90 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveShellBuilder@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveShellBuilder,IUnknown>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx
  unsigned int Interface; // eax
  unsigned int v6; // edi
  void (__fastcall *v7)(_DWORD *); // rax

  *a1 = 0LL;
  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    v2[3] = 1;
    *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v4 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
    *(_QWORD *)v3 = &CImmersiveShellBuilder::`vftable';
    if ( CImmersiveShellBuilder::`vftable' == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellBuilder,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellBuilder,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    else
      Interface = ((__int64 (__fastcall *)(_DWORD *, GUID *, _QWORD *))CImmersiveShellBuilder::`vftable')(
                    v3,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a1);
    v6 = Interface;
    v7 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellBuilder,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellBuilder,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
