/*
 * XREFs of ?Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800E22B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x18000B91C (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800594D4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18007B290 (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CF65C (-PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3B64 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CGetFileAction::Execute(
        Microsoft::Diagnostics::CGetFileAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  wil *v4; // rcx
  __int64 result; // rax
  Microsoft::Diagnostics::CInFlightScenario *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // [rsp+30h] [rbp-68h] BYREF
  __int64 v11; // [rsp+38h] [rbp-60h]
  LPWSTR Src[4]; // [rsp+40h] [rbp-58h] BYREF
  void *v13[4]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v11 = -2LL;
  try
  {
    if ( *((_QWORD *)this + 4) )
    {
      Microsoft::Diagnostics::Utils::PrependLongPathUnicodePrefix((_QWORD *)this + 2);
      std::wstring::wstring(Src, (_QWORD *)this + 15);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(Src);
      Microsoft::Diagnostics::Utils::PrependLongPathUnicodePrefix(Src);
      v6 = (Microsoft::Diagnostics::CInFlightScenario *)*((_QWORD *)this + 6);
      if ( v6 )
        Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v6, (WCHAR *)Src);
      LOWORD(v10) = 92;
      v7 = std::wstring::rfind((char *)Src, (__int16 *)&v10);
      if ( v7 == -1 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x45,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
          (const char *)0x80004005LL);
        std::wstring::_Tidy((void **)Src, 1, 0LL);
        result = 2147500037LL;
      }
      else
      {
        std::wstring::substr(Src, v13, 0LL, v7 + 1);
        v8 = Microsoft::Diagnostics::Utils::CopyFiles(
               (const WCHAR *)Src,
               (__int64)v13,
               (__int64)this + 16,
               a2,
               *((_BYTE *)this + 152));
        v9 = v8;
        if ( v8 >= 0 )
        {
          if ( a2 )
            Microsoft::Diagnostics::CWideStringStream::AppendString(a2, L"GetFileAction succeeded\r\n", 0x19uLL);
          std::wstring::_Tidy(v13, 1, 0LL);
          std::wstring::_Tidy((void **)Src, 1, 0LL);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x49,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
            (const char *)(unsigned int)v8);
          std::wstring::_Tidy(v13, 1, 0LL);
          std::wstring::_Tidy((void **)Src, 1, 0LL);
          result = v9;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x35,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
        (const char *)0x8007010BLL);
      result = 2147942667LL;
    }
  }
  catch ( ... )
  {
    v10 = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      82LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
      (const char *)v10);
    return v10;
  }
  return result;
}
