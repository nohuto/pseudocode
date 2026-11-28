/*
 * XREFs of ?EnumerateKeyImpl@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18012450C
 * Callers:
 *     ?EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18012430C (-EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180032244 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032244.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180035C70 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180035C70.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?GetStringFromHive@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x1800E92D8 (-GetStringFromHive@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18012430C (-EnumerateKey@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180125074 (-EnumerateValues@CGetRegKeyAction@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKeyImpl(
        __int64 a1,
        _QWORD *a2,
        Microsoft::Diagnostics::CWideStringStream *a3,
        char a4,
        LPDWORD lpReserved)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rdx
  unsigned __int64 v17; // r9
  const WCHAR *v18; // rax
  PHKEY phkResult; // r8
  unsigned __int32 v20; // eax
  __int64 v21; // rdx
  DWORD v22; // ebx
  DWORD i; // edx
  _QWORD *v24; // rax
  int v25; // eax
  int v26; // r9d
  int v27; // eax
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v31[4]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v32[4]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v33[5]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR Name[264]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(**(_QWORD **)lpReserved + 216LL))(
         *(_QWORD *)lpReserved,
         0LL,
         L"key",
         0LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  Microsoft::Diagnostics::Utils::GetStringFromHive((char *)v31, *(_QWORD *)(a1 + 136), 1);
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(**(_QWORD **)lpReserved + 216LL))(
          *(_QWORD *)lpReserved,
          0LL,
          L"name",
          0LL);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 226LL;
LABEL_11:
    v17 = (unsigned int)v11;
    goto LABEL_12;
  }
  v13 = *(_QWORD *)lpReserved;
  v14 = std::operator+<unsigned short>(v33, v31, (char *)L"\\");
  v15 = (_QWORD *)std::operator+<unsigned short>((__int64)v32, v14, a2);
  v16 = v15;
  if ( v15[3] >= 8uLL )
    v16 = (_QWORD *)*v15;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 224LL))(v13, v16);
  std::wstring::_Tidy(v32, 1, 0LL);
  std::wstring::_Tidy(v33, 1, 0LL);
  if ( (v10 & 0x80000000) != 0 )
  {
    v17 = v10;
    v12 = 227LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)v17);
    std::wstring::_Tidy(v31, 1, 0LL);
    return v10;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)lpReserved + 120LL))(*(_QWORD *)lpReserved);
  v10 = v11;
  if ( v11 < 0 )
  {
    v12 = 228LL;
    goto LABEL_11;
  }
  std::wstring::_Tidy(v31, 1, 0LL);
  hKey[0] = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(hKey);
  v18 = (const WCHAR *)std::wstring::c_str(a2);
  v20 = RegOpenKeyExW(*(HKEY *)(a1 + 136), v18, 0, 0x20019u, phkResult);
  if ( v20 )
  {
    v21 = 233LL;
LABEL_22:
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v21,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)v20);
  }
  else
  {
    Microsoft::Diagnostics::CGetRegKeyAction::EnumerateValues(a1, a2, a3, lpReserved);
    if ( a4 )
    {
      v22 = 0;
      for ( i = 0; ; i = v22 )
      {
        cchName = 260;
        v20 = RegEnumKeyExW(hKey[0], i, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        if ( v20 == 259 )
          break;
        if ( v20 )
        {
          v21 = 258LL;
          goto LABEL_22;
        }
        v24 = std::operator+<unsigned short>(v32, a2, (char *)L"\\");
        v25 = std::operator+<unsigned short>((__int64)v33, v24, (char *)Name);
        LOBYTE(v26) = 1;
        Microsoft::Diagnostics::CGetRegKeyAction::EnumerateKey(a1, v25, a3, v26, lpReserved);
        std::wstring::_Tidy(v33, 1, 0LL);
        std::wstring::_Tidy(v32, 1, 0LL);
        ++v22;
      }
    }
    v27 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)lpReserved + 120LL))(*(_QWORD *)lpReserved);
    v10 = v27;
    if ( v27 >= 0 )
      v10 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v27);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return v10;
}
