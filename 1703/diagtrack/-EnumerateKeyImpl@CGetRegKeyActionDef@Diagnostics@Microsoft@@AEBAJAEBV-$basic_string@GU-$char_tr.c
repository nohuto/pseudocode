/*
 * XREFs of ?EnumerateKeyImpl@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180180AE4
 * Callers:
 *     ?EnumerateKey@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180180844 (-EnumerateKey@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180032204 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032204.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x18013D73C (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?EnumerateKey@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180180844 (-EnumerateKey@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?EnumerateValues@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x180181C68 (-EnumerateValues@CGetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CGetRegKeyActionDef::EnumerateKeyImpl(
        __int64 a1,
        _QWORD *a2,
        Microsoft::Diagnostics::CWideStringStream *a3,
        char a4,
        _QWORD *a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  const WCHAR *v22; // rax
  unsigned __int32 v23; // eax
  unsigned int v24; // ebx
  DWORD i; // ebx
  unsigned __int32 v26; // eax
  unsigned int v27; // ebx
  _QWORD *v28; // rax
  int v29; // eax
  int v30; // r9d
  int v31; // eax
  unsigned int v32; // ebx
  DWORD cchName; // [rsp+40h] [rbp-2C8h] BYREF
  HKEY hKey[2]; // [rsp+48h] [rbp-2C0h] BYREF
  const void *v35[4]; // [rsp+58h] [rbp-2B0h] BYREF
  _QWORD v36[4]; // [rsp+78h] [rbp-290h] BYREF
  _QWORD Src[5]; // [rsp+98h] [rbp-270h] BYREF
  WCHAR Name[264]; // [rsp+C0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  try
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
           *a5,
           0LL,
           L"key",
           0LL);
    v10 = v9;
    if ( v9 >= 0 )
    {
      Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(v35, *(_QWORD *)(a1 + 136), 1);
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
              *a5,
              0LL,
              L"name",
              0LL);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v15 = *a5;
        v16 = std::operator+<unsigned short>(Src, (__int64)v35, L"\\");
        v17 = std::operator+<unsigned short>(v36, v16);
        v18 = v17;
        if ( v17[3] >= 8uLL )
          v18 = (_QWORD *)*v17;
        v19 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v15 + 224LL))(v15, v18);
        std::wstring::_Tidy_deallocate_only((__int64)v36);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        if ( v19 >= 0 )
        {
          v20 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
          v21 = v20;
          if ( v20 >= 0 )
          {
            std::wstring::_Tidy_deallocate_only((__int64)v35);
            hKey[0] = 0LL;
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
              hKey,
              0LL);
            v22 = (const WCHAR *)std::wstring::c_str(a2);
            v23 = RegOpenKeyExW(*(HKEY *)(a1 + 136), v22, 0, 0x20019u, hKey);
            if ( v23 )
            {
              v24 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0xE2,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                      (const char *)v23);
              if ( hKey[0] )
                RegCloseKey(hKey[0]);
              result = v24;
            }
            else
            {
              Microsoft::Diagnostics::CGetRegKeyActionDef::EnumerateValues(a1, a2, a3, a5);
              if ( a4 )
              {
                for ( i = 0; ; ++i )
                {
                  cchName = 260;
                  v26 = RegEnumKeyExW(hKey[0], i, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
                  if ( v26 == 259 )
                    break;
                  if ( v26 )
                  {
                    v27 = wil::details::in1diag3::Return_Win32(
                            retaddr,
                            (void *)0xFC,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                            (const char *)v26);
                    if ( hKey[0] )
                      RegCloseKey(hKey[0]);
                    return v27;
                  }
                  v28 = std::operator+<unsigned short>(v36, (__int64)a2, L"\\");
                  v29 = (unsigned int)std::operator+<unsigned short>(Src, v28, Name);
                  LOBYTE(v30) = 1;
                  Microsoft::Diagnostics::CGetRegKeyActionDef::EnumerateKey(a1, v29, a3, v30, a5);
                  std::wstring::_Tidy_deallocate_only((__int64)Src);
                  std::wstring::_Tidy_deallocate_only((__int64)v36);
                }
              }
              v31 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
              v32 = v31;
              if ( v31 >= 0 )
              {
                if ( hKey[0] )
                  RegCloseKey(hKey[0]);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x108,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                  (const char *)(unsigned int)v31);
                if ( hKey[0] )
                  RegCloseKey(hKey[0]);
                result = v32;
              }
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xDD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy_deallocate_only((__int64)v35);
            result = v21;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xDC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v19);
          std::wstring::_Tidy_deallocate_only((__int64)v35);
          result = (unsigned int)v19;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xDB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v13);
        std::wstring::_Tidy_deallocate_only((__int64)v35);
        result = v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v9);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v11);
  }
  return result;
}
