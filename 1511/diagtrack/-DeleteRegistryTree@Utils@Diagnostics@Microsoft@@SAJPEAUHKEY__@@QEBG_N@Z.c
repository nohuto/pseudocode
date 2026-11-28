/*
 * XREFs of ?DeleteRegistryTree@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x1800B7F34
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::DeleteRegistryTree(HKEY a1, const unsigned __int16 *const a2)
{
  const WCHAR *v2; // rbx
  const WCHAR *v3; // rdx
  unsigned __int32 v4; // eax
  unsigned int v5; // ebx
  wil *v6; // rcx
  __int64 result; // rax
  unsigned __int32 v8; // eax
  unsigned int v9; // ebx
  int v10; // [rsp+20h] [rbp-48h]
  unsigned int v11; // [rsp+20h] [rbp-48h]
  LPCWSTR lpSubKey[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h]
  unsigned __int64 v14; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v14 = 7LL;
    v13 = 0LL;
    LOWORD(lpSubKey[0]) = 0;
    v2 = L"%DiagtrackRegistryRoot%";
    std::wstring::assign(lpSubKey, (void *)L"%DiagtrackRegistryRoot%");
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpSubKey);
    if ( v13 )
    {
      v3 = (const WCHAR *)lpSubKey;
      if ( v14 >= 8 )
        v3 = lpSubKey[0];
    }
    else
    {
      v3 = L"%DiagtrackRegistryRoot%";
    }
    v4 = RegDeleteTreeW(HKEY_LOCAL_MACHINE, v3);
    if ( v4 )
    {
      v5 = wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             (void *)0x14A3,
             (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
             (const char *)v4);
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      result = v5;
    }
    else
    {
      if ( v13 )
      {
        v2 = (const WCHAR *)lpSubKey;
        if ( v14 >= 8 )
          v2 = lpSubKey[0];
      }
      v8 = RegDeleteKeyW(HKEY_LOCAL_MACHINE, v2);
      if ( v8 )
      {
        v9 = wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               (void *)0x14A7,
               (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
               (const char *)v8);
        std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
        result = v9;
      }
      else
      {
        std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    v11 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14AC,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)v11,
      v10);
    return v11;
  }
  return result;
}
