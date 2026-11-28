/*
 * XREFs of ??$MakeAndInitialize@VCAppEnumFilter@@UIAppResolverEnumFilter@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppResolverEnumFilter@@@Z @ 0x180125BF0
 * Callers:
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F83D0 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2440 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppResolverEnumFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125CE0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAppResolverEnumFilter@@VNil@Details@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverEnumFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180125D40 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverEnumFilter@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppEnumFilter,IAppResolverEnumFilter>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx
  void (*v5)(void); // rax
  __int64 (__fastcall *v6)(_DWORD *, GUID *, _QWORD *); // rax
  unsigned int Interface; // eax
  unsigned int v8; // edi
  void (__fastcall *v9)(_DWORD *); // rax

  *a1 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    v2[3] = 1;
    *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppResolverEnumFilter,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v4 )
    {
      v5 = *(void (**)(void))(*(_QWORD *)v4 + 8LL);
      if ( (char *)v5 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
      else
        v5();
    }
    *(_QWORD *)v3 = &CAppEnumFilter::`vftable';
    *((_QWORD *)v3 + 4) = 0LL;
    *((_QWORD *)v3 + 5) = 0LL;
    *((_QWORD *)v3 + 6) = 0LL;
    *((_QWORD *)v3 + 2) = 0LL;
    v3[6] = 0;
    v6 = **(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v3;
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverEnumFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverEnumFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v3,
                    &GUID_45540585_ba3a_4ce7_a27a_637b57a1a923,
                    a1);
    else
      Interface = v6(v3, &GUID_45540585_ba3a_4ce7_a27a_637b57a1a923, a1);
    v8 = Interface;
    v9 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverEnumFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverEnumFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      v9(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
