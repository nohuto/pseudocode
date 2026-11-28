/*
 * XREFs of ?OpenRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@3@@Z @ 0x1800865A4
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::OpenRegistryKey(__int64 a1, __int64 a2)
{
  const WCHAR *v3; // rbx
  unsigned __int32 v4; // eax
  const char *v5; // r9
  const WCHAR *v6; // rdx
  unsigned int v7; // ebx
  wil *v8; // rcx
  __int64 result; // rax
  int phkResult; // [rsp+20h] [rbp-A8h]
  char *v11[2]; // [rsp+30h] [rbp-98h] BYREF
  LPCWSTR pwsz[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v13; // [rsp+50h] [rbp-78h]
  unsigned __int64 v14; // [rsp+58h] [rbp-70h]
  _BYTE pData[32]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-48h] BYREF
  _BYTE v17[16]; // [rsp+90h] [rbp-38h] BYREF
  char **v18; // [rsp+A0h] [rbp-28h]
  __int64 v19; // [rsp+A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v11[1] = (char *)-2LL;
  try
  {
    v14 = 7LL;
    v13 = 0LL;
    LOWORD(pwsz[0]) = 0;
    std::wstring::assign(pwsz, (void *)L"%DiagtrackRegistryRoot%");
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)pwsz);
    if ( v13 )
    {
      v3 = (const WCHAR *)pwsz;
      if ( v14 >= 8 )
        v3 = pwsz[0];
    }
    else
    {
      v3 = L"%DiagtrackRegistryRoot%";
    }
    Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(a2);
    v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 0xF003Fu, (PHKEY)(a2 + 8));
    v5 = (const char *)v4;
    LODWORD(v11[0]) = v4;
    if ( v4 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, L"%DiagtrackRegistryRoot%");
        v6 = (const WCHAR *)pwsz;
        if ( v14 >= 8 )
          v6 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v6);
        v18 = v11;
        v19 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801291E5, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        v5 = (const char *)LODWORD(v11[0]);
      }
      if ( (_DWORD)v5 )
      {
        v7 = wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               (void *)0xCDE,
               (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
               v5);
        std::wstring::_Tidy((void **)pwsz, 1, 0LL);
        result = v7;
      }
      else
      {
        std::wstring::_Tidy((void **)pwsz, 1, 0LL);
        result = 0LL;
      }
    }
    else
    {
      std::wstring::_Tidy((void **)pwsz, 1, 0LL);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v11[0]) = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCE3,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)LODWORD(v11[0]),
      phkResult);
    return LODWORD(v11[0]);
  }
  return result;
}
