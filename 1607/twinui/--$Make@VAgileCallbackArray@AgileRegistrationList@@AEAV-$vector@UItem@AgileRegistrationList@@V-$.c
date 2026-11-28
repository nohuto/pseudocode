/*
 * XREFs of ??$Make@VAgileCallbackArray@AgileRegistrationList@@AEAV?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAgileCallbackArray@AgileRegistrationList@@@12@AEAV?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@@Z @ 0x18011B420
 * Callers:
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18011B350 (-GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIObjectArray@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008BDE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIObjectArray@@U-$InterfaceList@VFtmBase@WRL@Microsoft@.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?_Reallocate@?$vector@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@IEAAX_K@Z @ 0x18011B6A0 (-_Reallocate@-$vector@V-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@V-$allocat.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Reserve@?$vector@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@IEAAX_K@Z @ 0x180293100 (-_Reserve@-$vector@V-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD **__fastcall Microsoft::WRL::Details::Make<AgileRegistrationList::AgileCallbackArray,std::vector<AgileRegistrationList::Item> &>(
        _QWORD **a1,
        __int64 *a2)
{
  char *v4; // rax
  char *v5; // rsi
  __int64 v6; // rcx
  LPUNKNOWN v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 *v11; // r15
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 v17; // rbp
  AgileGitPtr *v18; // rcx
  LPUNKNOWN ppunkMarshal; // [rsp+90h] [rbp+18h] BYREF
  char *v20; // [rsp+98h] [rbp+20h]

  *a1 = 0LL;
  v4 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v20 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    *((_QWORD *)v4 + 3) = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v6 = *((_QWORD *)v5 + 3);
      if ( v6 )
      {
        *((_QWORD *)v5 + 3) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ((void (__fastcall *)(LPUNKNOWN, GUID *, char *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &GUID_00000003_0000_0000_c000_000000000046,
        v5 + 24);
    }
    v7 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v7->Release)(v7);
    }
    *((_DWORD *)v5 + 9) = 1;
    *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObjectArray,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IObjectArray'};
    *((_QWORD *)v5 + 1) = &AgileRegistrationList::AgileCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v5 = &AgileRegistrationList::AgileCallbackArray::`vftable'{for `IObjectArray'};
    *((_QWORD *)v5 + 1) = &AgileRegistrationList::AgileCallbackArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    v8 = (a2[1] - *a2) >> 4;
    if ( v8 )
    {
      if ( v8 > 0x1FFFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector<T> too long");
      std::vector<wil::com_ptr_t<IAgileReference,wil::err_exception_policy>>::_Reallocate(v5 + 40);
    }
    v9 = *a2;
    v10 = a2[1];
    v11 = (__int64 *)(v9 + 8);
    while ( v9 != v10 )
    {
      v12 = *((_QWORD *)v5 + 6);
      if ( (unsigned __int64)v11 < v12 && (v13 = *((_QWORD *)v5 + 5), v13 <= (unsigned __int64)v11) )
      {
        v17 = (__int64)((__int64)v11 - v13) >> 3;
        if ( v12 == *((_QWORD *)v5 + 7) )
          std::vector<wil::com_ptr_t<IAgileReference,wil::err_exception_policy>>::_Reserve(v5 + 40);
        v18 = (AgileGitPtr *)*((_QWORD *)v5 + 6);
        if ( v18 )
          AgileGitPtr::AgileGitPtr(v18, (const struct AgileGitPtr *)(*((_QWORD *)v5 + 5) + 8 * v17));
      }
      else
      {
        if ( v12 == *((_QWORD *)v5 + 7) )
          std::vector<wil::com_ptr_t<IAgileReference,wil::err_exception_policy>>::_Reserve(v5 + 40);
        v14 = (__int64 *)*((_QWORD *)v5 + 6);
        if ( v14 )
        {
          v15 = *v11;
          *v14 = *v11;
          if ( v15 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        }
      }
      *((_QWORD *)v5 + 6) += 8LL;
      v9 += 16LL;
      v11 += 2;
    }
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        (volatile int *)v8);
    *a1 = v5;
    v5 = 0LL;
  }
  if ( v5 )
    operator delete(v5);
  return a1;
}
