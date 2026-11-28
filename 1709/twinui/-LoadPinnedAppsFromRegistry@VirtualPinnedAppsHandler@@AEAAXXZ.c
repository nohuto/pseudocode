/*
 * XREFs of ?LoadPinnedAppsFromRegistry@VirtualPinnedAppsHandler@@AEAAXXZ @ 0x18006A654
 * Callers:
 *     ?RuntimeClassInitialize@VirtualPinnedAppsHandler@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopRegistryHelpers@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@@Z @ 0x18006A5E0 (-RuntimeClassInitialize@VirtualPinnedAppsHandler@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIV.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?EnumValues@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x18006ACB0 (-EnumValues@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$Co.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180197DE8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180453100 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall VirtualPinnedAppsHandler::LoadPinnedAppsFromRegistry(VirtualPinnedAppsHandler *this)
{
  VirtualDesktopRegistryHelpers *ptr; // rcx
  HRESULT (__fastcall *EnumValues)(IVirtualDesktopRegistryHelpers *, bool, const wchar_t *, CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > *); // rax
  HRESULT (__fastcall *v4)(VirtualDesktopRegistryHelpers *, bool, const wchar_t *, CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > *); // rdx
  HRESULT v5; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v6; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *parray; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v8; // rsi
  unsigned __int64 v9; // rbx
  __int64 v10; // rdi
  CCoSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >,4294967294,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > valueNames; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h]
  std::wstring _Val; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  v12 = -2LL;
  memset(&valueNames, 0, sizeof(valueNames));
  ptr = (VirtualDesktopRegistryHelpers *)this->m_registryHelpers.ptr_;
  EnumValues = ptr->EnumValues;
  v4 = VirtualDesktopRegistryHelpers::EnumValues;
  LOBYTE(v4) = 1;
  if ( (char *)EnumValues == (char *)VirtualDesktopRegistryHelpers::EnumValues )
    v5 = VirtualDesktopRegistryHelpers::EnumValues(ptr, 1, L"PinnedApps", &valueNames);
  else
    v5 = EnumValues(ptr, (bool)v4, L"PinnedApps", &valueNames);
  if ( (unsigned int)(v5 + 2147024894) > 1 )
  {
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x10Fu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        v5);
      __debugbreak();
    }
    parray = valueNames._parray;
    v8 = &valueNames._parray[valueNames._celem];
    while ( parray != v8 )
    {
      std::wstring::wstring(&_Val, parray->_pszStringData);
      std::vector<std::wstring>::push_back(&this->m_pinnedAppIds, &_Val);
      std::wstring::_Tidy(&_Val, 1, 0LL);
      ++parray;
    }
  }
  v6 = valueNames._parray;
  if ( valueNames._parray )
  {
    v9 = 0LL;
    if ( valueNames._celem )
    {
      v10 = 0LL;
      do
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v6[v10]);
        ++v9;
        ++v10;
        v6 = valueNames._parray;
      }
      while ( v9 < valueNames._celem );
    }
    CoTaskMemFree(v6);
    valueNames._parray = 0LL;
  }
  valueNames._celem = 0LL;
  valueNames._celemCapacity = 0LL;
}
