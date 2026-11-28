/*
 * XREFs of ?LoadPinnedAppsFromRegistry@VirtualPinnedAppsHandler@@AEAAXXZ @ 0x180146438
 * Callers:
 *     ?RuntimeClassInitialize@VirtualPinnedAppsHandler@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopRegistryHelpers@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@@Z @ 0x180146508 (-RuntimeClassInitialize@VirtualPinnedAppsHandler@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIV.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?EnumValues@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x1800CA9A0 (-EnumValues@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$Co.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180272F70 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180554A7C (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall VirtualPinnedAppsHandler::LoadPinnedAppsFromRegistry(VirtualPinnedAppsHandler *this)
{
  __int64 v2; // rcx
  __int64 (__fastcall *v3)(__int64, char, const WCHAR *, LPVOID *); // rax
  __int64 (__fastcall *v4)(__int64, char, const WCHAR *, _QWORD *); // rdx
  int v5; // eax
  void *v6; // rcx
  char *v7; // rbx
  char *v8; // rsi
  unsigned __int64 v9; // rbx
  __int64 v10; // rdi
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-48h]
  __int64 v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-38h]
  __int64 v15; // [rsp+50h] [rbp-30h]
  _QWORD v16[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v15 = -2LL;
  pv = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v2 = *((_QWORD *)this + 6);
  v3 = *(__int64 (__fastcall **)(__int64, char, const WCHAR *, LPVOID *))(*(_QWORD *)v2 + 48LL);
  v4 = VirtualDesktopRegistryHelpers::EnumValues;
  LOBYTE(v4) = 1;
  if ( (char *)v3 == (char *)VirtualDesktopRegistryHelpers::EnumValues )
    v5 = VirtualDesktopRegistryHelpers::EnumValues(v2, 1, (const WCHAR *)L"PinnedApps", &pv);
  else
    v5 = v3(v2, (char)v4, (const WCHAR *)L"PinnedApps", &pv);
  if ( (unsigned int)(v5 + 2147024894) > 1 )
  {
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10F,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        (const char *)(unsigned int)v5);
      __debugbreak();
    }
    v7 = (char *)pv;
    v8 = (char *)pv + 24 * v12;
    while ( v7 != v8 )
    {
      std::wstring::wstring(v16, *(_QWORD *)v7);
      std::vector<std::wstring>::push_back((char *)this + 80, v16);
      std::wstring::_Tidy(v16, 1, 0LL);
      v7 += 24;
    }
  }
  v6 = pv;
  if ( pv )
  {
    v9 = 0LL;
    if ( v12 )
    {
      v10 = 0LL;
      do
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6 + v10);
        ++v9;
        v10 += 24LL;
        v6 = pv;
      }
      while ( v9 < v12 );
    }
    CoTaskMemFree(v6);
    pv = 0LL;
  }
  v12 = 0LL;
  v14 = 0LL;
}
