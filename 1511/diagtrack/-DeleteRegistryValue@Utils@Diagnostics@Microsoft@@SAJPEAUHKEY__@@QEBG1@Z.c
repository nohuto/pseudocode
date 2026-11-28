/*
 * XREFs of ?DeleteRegistryValue@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x1800BA264
 * Callers:
 *     ?PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18000B1EC (-PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z.c)
 *     UtcSysprepGeneralize @ 0x1800BB210 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::DeleteRegistryValue(HKEY a1, WCHAR *a2, const WCHAR *a3)
{
  const WCHAR *v4; // rbx
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int32 v7; // eax
  unsigned int v8; // ebx
  wil *v9; // rcx
  __int64 result; // rax
  unsigned __int32 v11; // eax
  unsigned int v12; // ebx
  const unsigned int *v13; // [rsp+30h] [rbp-68h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-58h]
  __int64 v16; // [rsp+48h] [rbp-50h]
  void *Src[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v18; // [rsp+60h] [rbp-38h]
  __int64 v19; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v16 = -2LL;
  v4 = a2;
  try
  {
    v5 = 7LL;
    v19 = 7LL;
    v6 = 0LL;
    v18 = 0LL;
    LOWORD(Src[0]) = 0;
    if ( *a2 == 37 )
    {
      std::wstring::assign(Src, a2);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)Src);
      v5 = v19;
      v6 = v18;
    }
    v13 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    hKey = 0LL;
    if ( v6 )
    {
      v4 = (const WCHAR *)Src;
      if ( v5 >= 8 )
        v4 = (const WCHAR *)Src[0];
    }
    Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)&v13);
    v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v4, 0, 2u, &hKey);
    if ( v7 )
    {
      v8 = wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             (void *)0x1484,
             (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
             (const char *)v7);
      v13 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)&v13);
      std::wstring::_Tidy(Src, 1, 0LL);
      result = v8;
    }
    else
    {
      v11 = RegDeleteValueW(hKey, a3);
      if ( v11 )
      {
        v12 = wil::details::in1diag3::Return_Win32PreRelease(
                retaddr,
                (void *)0x1486,
                (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                (const char *)v11);
        v13 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)&v13);
        std::wstring::_Tidy(Src, 1, 0LL);
        result = v12;
      }
      else
      {
        v13 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)&v13);
        std::wstring::_Tidy(Src, 1, 0LL);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5258LL,
      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)v15);
    return v15;
  }
  return result;
}
