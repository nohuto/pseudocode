/*
 * XREFs of ?CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800B78A0
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800CD838 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenario.c)
 * Callees:
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x18000B91C (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002F8DC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180088D10 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::CopyDirectory(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  DWORD LastError; // edi
  unsigned int v6; // ebx
  wil *v7; // rcx
  __int64 result; // rax
  int v9; // edi
  int v10; // [rsp+20h] [rbp-E8h]
  unsigned int v11; // [rsp+30h] [rbp-D8h]
  void *v12[4]; // [rsp+40h] [rbp-C8h] BYREF
  void *v13[4]; // [rsp+60h] [rbp-A8h] BYREF
  void *Src[4]; // [rsp+80h] [rbp-88h] BYREF
  void *v15[4]; // [rsp+A0h] [rbp-68h] BYREF
  void *v16[4]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  try
  {
    v13[3] = (void *)7;
    v13[2] = 0LL;
    LOWORD(v13[0]) = 0;
    v12[3] = (void *)7;
    v12[2] = 0LL;
    LOWORD(v12[0]) = 0;
    Src[3] = (void *)7;
    Src[2] = 0LL;
    LOWORD(Src[0]) = 0;
    v15[3] = (void *)7;
    v15[2] = 0LL;
    LOWORD(v15[0]) = 0;
    if ( CreateDirectoryW((LPCWSTR)a2, lpSecurityAttributes) || (LastError = GetLastError(), LastError == 183) )
    {
      std::wstring::assign(Src, a2);
      std::wstring::append(Src, L"\\");
      std::wstring::assign(v13, a1);
      std::wstring::append(v13, L"\\*");
      std::wstring::assign(v12, a1);
      std::wstring::append(v12, 1uLL, 0x5Cu);
      v9 = Microsoft::Diagnostics::Utils::CopyFiles((const WCHAR *)v13, (__int64)v12, (__int64)Src, 0LL, 0);
      if ( v9 >= 0 )
      {
        std::wstring::_Tidy(v15, 1, 0LL);
        std::wstring::_Tidy(Src, 1, 0LL);
        std::wstring::_Tidy(v12, 1, 0LL);
        std::wstring::_Tidy(v13, 1, 0LL);
        result = 0LL;
      }
      else
      {
        std::wstring::wstring(v16, (void **)a2);
        Microsoft::Diagnostics::Utils::RecursivelyDeleteDirectory((WCHAR *)v16);
        std::wstring::_Tidy(v16, 1, 0LL);
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x835,
          (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
          (const char *)(unsigned int)v9);
        std::wstring::_Tidy(v15, 1, 0LL);
        std::wstring::_Tidy(Src, 1, 0LL);
        std::wstring::_Tidy(v12, 1, 0LL);
        std::wstring::_Tidy(v13, 1, 0LL);
        result = (unsigned int)v9;
      }
    }
    else
    {
      std::wstring::wstring(v16, (void **)a2);
      Microsoft::Diagnostics::Utils::RecursivelyDeleteDirectory((WCHAR *)v16);
      std::wstring::_Tidy(v16, 1, 0LL);
      if ( LastError )
      {
        v6 = wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               (void *)0x81F,
               (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
               (const char *)LastError);
        std::wstring::_Tidy(v15, 1, 0LL);
        std::wstring::_Tidy(Src, 1, 0LL);
        std::wstring::_Tidy(v12, 1, 0LL);
        std::wstring::_Tidy(v13, 1, 0LL);
        result = v6;
      }
      else
      {
        std::wstring::_Tidy(v15, 1, 0LL);
        std::wstring::_Tidy(Src, 1, 0LL);
        std::wstring::_Tidy(v12, 1, 0LL);
        std::wstring::_Tidy(v13, 1, 0LL);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    v11 = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83A,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)v11,
      v10);
    return v11;
  }
  return result;
}
