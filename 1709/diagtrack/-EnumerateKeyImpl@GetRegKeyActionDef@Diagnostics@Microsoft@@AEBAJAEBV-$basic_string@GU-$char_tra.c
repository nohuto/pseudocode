/*
 * XREFs of ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800BA01C
 * Callers:
 *     ?EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800B9D7C (-EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18003A010 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A010.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180044BE0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044BE0.c)
 *     ?EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800B9D7C (-EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800BB17C (-EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_trai.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x1800BC290 (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl(
        __int64 a1,
        unsigned __int64 *a2,
        Microsoft::Diagnostics::WideStringStream *a3,
        char a4,
        _QWORD *a5)
{
  int v9; // eax
  __int64 v10; // r8
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rbx
  char **v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  const WCHAR *v23; // rax
  unsigned __int32 v24; // eax
  unsigned int v25; // ebx
  DWORD i; // ebx
  unsigned __int32 v27; // eax
  unsigned int v28; // ebx
  char **v29; // rax
  int v30; // eax
  int v31; // r9d
  int v32; // eax
  unsigned int v33; // ebx
  DWORD cchName; // [rsp+40h] [rbp-2C8h] BYREF
  HKEY hKey[2]; // [rsp+48h] [rbp-2C0h] BYREF
  _QWORD v36[4]; // [rsp+58h] [rbp-2B0h] BYREF
  char *v37[4]; // [rsp+78h] [rbp-290h] BYREF
  char *Src[5]; // [rsp+98h] [rbp-270h] BYREF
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
    v11 = v9;
    if ( v9 >= 0 )
    {
      LOBYTE(v10) = 1;
      Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(v36, *(_QWORD *)(a1 + 136), v10);
      v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a5 + 216LL))(
              *a5,
              0LL,
              L"name",
              0LL);
      v15 = v14;
      if ( v14 >= 0 )
      {
        v16 = *a5;
        v17 = std::operator+<unsigned short>(Src, v36, L"\\");
        v18 = (_QWORD *)std::operator+<unsigned short>((__int64)v37, (const void **)v17, a2);
        v19 = v18;
        if ( v18[3] >= 8uLL )
          v19 = (_QWORD *)*v18;
        v20 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 224LL))(v16, v19);
        std::wstring::_Tidy_deallocate((__int64)v37);
        std::wstring::_Tidy_deallocate((__int64)Src);
        if ( v20 >= 0 )
        {
          v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
          v22 = v21;
          if ( v21 >= 0 )
          {
            std::wstring::_Tidy_deallocate((__int64)v36);
            hKey[0] = 0LL;
            v23 = (const WCHAR *)std::wstring::c_str(a2);
            v24 = RegOpenKeyExW(*(HKEY *)(a1 + 136), v23, 0, 0x20019u, hKey);
            if ( v24 )
            {
              v25 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0xED,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                      (const char *)v24);
              if ( hKey[0] )
                RegCloseKey(hKey[0]);
              result = v25;
            }
            else
            {
              Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValues(a1, a2, a3, a5);
              if ( a4 )
              {
                for ( i = 0; ; ++i )
                {
                  cchName = 260;
                  v27 = RegEnumKeyExW(hKey[0], i, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
                  if ( v27 == 259 )
                    break;
                  if ( v27 )
                  {
                    v28 = wil::details::in1diag3::Return_Win32(
                            retaddr,
                            (void *)0x107,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                            (const char *)v27);
                    if ( hKey[0] )
                      RegCloseKey(hKey[0]);
                    return v28;
                  }
                  v29 = std::operator+<unsigned short>(v37, a2, L"\\");
                  v30 = std::operator+<unsigned short>((__int64)Src, (const void **)v29, Name);
                  LOBYTE(v31) = 1;
                  Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey(a1, v30, a3, v31, a5);
                  std::wstring::_Tidy_deallocate((__int64)Src);
                  std::wstring::_Tidy_deallocate((__int64)v37);
                }
              }
              v32 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 120LL))(*a5);
              v33 = v32;
              if ( v32 >= 0 )
              {
                if ( hKey[0] )
                  RegCloseKey(hKey[0]);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x113,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                  (const char *)(unsigned int)v32);
                if ( hKey[0] )
                  RegCloseKey(hKey[0]);
                result = v33;
              }
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xE8,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
              (const char *)(unsigned int)v21);
            std::wstring::_Tidy_deallocate((__int64)v36);
            result = v22;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xE7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v20);
          std::wstring::_Tidy_deallocate((__int64)v36);
          result = (unsigned int)v20;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xE6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v14);
        std::wstring::_Tidy_deallocate((__int64)v36);
        result = v15;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v9);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x117,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v12);
  }
  return result;
}
