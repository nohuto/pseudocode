/*
 * XREFs of ?GetWindowsAccountHash@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800D58DC
 * Callers:
 *     ?GetUserId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0@Z @ 0x18003892C (-GetUserId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002EA64 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x18002F8B0 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005B49C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?HashStringToGuidString@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D5BA4 (-HashStringToGuidString@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GetWindowsAccountHash(
        __int64 a1,
        _QWORD *a2,
        void *a3)
{
  const WCHAR *v5; // rax
  const char *v6; // r9
  PSID v8; // rbx
  int LastErrorPreRelease; // edi
  __int64 v10; // rdx
  signed int LastError; // eax
  WCHAR *ReferencedDomainName; // rax
  WCHAR *v13; // r8
  const char *v14; // r9
  __int64 v15; // rcx
  int v16; // eax
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int16 *v18; // rdx
  DWORD cchReferencedDomainName; // [rsp+48h] [rbp-59h] BYREF
  DWORD cchName; // [rsp+4Ch] [rbp-55h] BYREF
  _SID_NAME_USE peUse; // [rsp+50h] [rbp-51h] BYREF
  PSID Sid[3]; // [rsp+58h] [rbp-49h] BYREF
  LPWSTR Name[3]; // [rsp+70h] [rbp-31h] BYREF
  unsigned __int64 v24; // [rsp+88h] [rbp-19h]
  LPWSTR v25[4]; // [rsp+90h] [rbp-11h] BYREF
  void *Src[6]; // [rsp+B0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  Sid[1] = (PSID)-2LL;
  std::wstring::assign(a3, &word_180111618);
  Sid[0] = 0LL;
  v5 = (const WCHAR *)std::wstring::c_str(a2);
  if ( !ConvertStringSidToSidW(v5, Sid) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x102,
             (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovsharedpartastate.cpp",
             v6);
  v8 = Sid[0];
  Sid[2] = Sid[0];
  cchName = 0;
  cchReferencedDomainName = 0;
  peUse = SidTypeUnknown;
  if ( LookupAccountSidW(0LL, Sid[0], 0LL, &cchName, 0LL, &cchReferencedDomainName, &peUse) )
  {
    LastErrorPreRelease = -2147023728;
    v10 = 268LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovsharedpartastate.cpp",
      (const char *)(unsigned int)LastErrorPreRelease);
    goto LABEL_23;
  }
  if ( GetLastError() == 122 )
  {
    std::wstring::wstring((__int64)Name);
    std::wstring::wstring((__int64)v25);
    ReferencedDomainName = (WCHAR *)v25;
    if ( v25[3] >= (LPWSTR)8 )
      ReferencedDomainName = v25[0];
    v13 = (WCHAR *)Name;
    if ( v24 >= 8 )
      v13 = Name[0];
    if ( LookupAccountSidW(0LL, v8, v13, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
    {
      std::wstring::resize(Name, cchName);
      std::wstring::resize(v25, cchReferencedDomainName);
      std::wstring::append(Name, v25, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v16 = Microsoft::Diagnostics::CAsimovSharedPartAState::HashStringToGuidString(v15, Name);
      LastErrorPreRelease = v16;
      if ( v16 >= 0 )
      {
        Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
        appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                     (Microsoft::Diagnostics::CWideStringStream *)Src,
                     L"w:",
                     2uLL);
        v18 = (unsigned __int16 *)Name;
        if ( v24 >= 8 )
          v18 = (unsigned __int16 *)Name[0];
        Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v18, (unsigned __int64)Name[2]);
        std::wstring::operator=((void **)a3, Src);
        LastErrorPreRelease = 0;
        std::wstring::_Tidy(Src, 1, 0LL);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x12A,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovsharedpartastate.cpp",
          (const char *)(unsigned int)v16);
      }
    }
    else
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x11E,
                              (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovsharedpartastate.cpp",
                              v14);
    }
    std::wstring::_Tidy((void **)v25, 1, 0LL);
    std::wstring::_Tidy((void **)Name, 1, 0LL);
    goto LABEL_23;
  }
  LastError = GetLastError();
  LastErrorPreRelease = LastError;
  if ( LastError > 0 )
    LastErrorPreRelease = (unsigned __int16)LastError | 0x80070000;
  if ( LastErrorPreRelease < 0 )
  {
    v10 = 273LL;
    goto LABEL_10;
  }
LABEL_23:
  if ( v8 )
    LocalFree(v8);
  return (unsigned int)LastErrorPreRelease;
}
