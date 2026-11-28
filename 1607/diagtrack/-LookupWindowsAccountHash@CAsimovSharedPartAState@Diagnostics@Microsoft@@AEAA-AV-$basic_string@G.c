/*
 * XREFs of ?LookupWindowsAccountHash@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18008B2DC
 * Callers:
 *     ?GetWindowsAccountHashFromCache@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18008AD7C (-GetWindowsAccountHashFromCache@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_st.c)
 * Callees:
 *     ?NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001B8BC (-NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x18001C440 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180044B34 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?HashStringToGuidString@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008B054 (-HashStringToGuidString@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@G.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18008B2A8 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int64 __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::LookupWindowsAccountHash(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3)
{
  const WCHAR *v3; // rdi
  void **v5; // rax
  __int64 v6; // r9
  __int64 v7; // r9
  WCHAR *ReferencedDomainName; // rax
  WCHAR *v9; // r8
  LPWSTR *v10; // rax
  LPWSTR *v11; // rax
  __int64 v12; // rcx
  DWORD LastError; // eax
  DWORD cchName; // [rsp+48h] [rbp-29h] BYREF
  DWORD cchReferencedDomainName; // [rsp+4Ch] [rbp-25h] BYREF
  PSID Sid; // [rsp+50h] [rbp-21h] BYREF
  _SID_NAME_USE peUse[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v19; // [rsp+60h] [rbp-11h]
  LPWSTR Name[2]; // [rsp+68h] [rbp-9h] BYREF
  unsigned __int64 v21; // [rsp+78h] [rbp+7h]
  unsigned __int64 v22; // [rsp+80h] [rbp+Fh]
  LPWSTR v23[2]; // [rsp+88h] [rbp+17h] BYREF
  unsigned __int64 v24; // [rsp+98h] [rbp+27h]
  unsigned __int64 v25; // [rsp+A0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v19 = -2LL;
  v3 = (const WCHAR *)a3;
  peUse[1] = 0;
  Sid = 0LL;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v3 = *(const WCHAR **)a3;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&Sid);
  if ( !ConvertStringSidToSidW(v3, v5) )
    goto LABEL_26;
  cchName = 0;
  cchReferencedDomainName = 0;
  peUse[0] = SidTypeUnknown;
  if ( LookupAccountSidW(0LL, Sid, 0LL, &cchName, 0LL, &cchReferencedDomainName, peUse) || GetLastError() != 122 )
  {
    LastError = GetLastError();
    wil::details::in1diag3::Log_Win32(
      retaddr,
      259LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      (const char *)LastError);
LABEL_26:
    std::wstring::wstring(a2, qword_1801CF180);
    goto LABEL_27;
  }
  std::wstring::wstring((__int64)Name, cchName, 0LL, v6);
  std::wstring::wstring((__int64)v23, cchReferencedDomainName, 0LL, v7);
  ReferencedDomainName = (WCHAR *)v23;
  if ( v25 >= 8 )
    ReferencedDomainName = v23[0];
  v9 = (WCHAR *)Name;
  if ( v22 >= 8 )
    v9 = Name[0];
  if ( !LookupAccountSidW(0LL, Sid, v9, &cchName, ReferencedDomainName, &cchReferencedDomainName, peUse) )
    goto LABEL_11;
  if ( cchName > v21 )
  {
    std::wstring::append(Name, cchName - v21, 0);
  }
  else
  {
    v21 = cchName;
    v10 = Name;
    if ( v22 >= 8 )
      v10 = (LPWSTR *)Name[0];
    *((_WORD *)v10 + cchName) = 0;
  }
  if ( cchReferencedDomainName > v24 )
  {
    std::wstring::append(v23, cchReferencedDomainName - v24, 0);
  }
  else
  {
    v24 = cchReferencedDomainName;
    v11 = v23;
    if ( v25 >= 8 )
      v11 = (LPWSTR *)v23[0];
    *((_WORD *)v11 + cchReferencedDomainName) = 0;
  }
  std::wstring::append(Name, v23, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)Microsoft::Diagnostics::CAsimovSharedPartAState::HashStringToGuidString(v12, (BYTE *)Name) >= 0 )
  {
    Microsoft::Diagnostics::Utils::NormalizeToBracelessUppercaseGuidString((__int64)Name);
    std::operator+<unsigned short>(a2, L"w:", (__int64)Name);
  }
  else
  {
LABEL_11:
    std::wstring::wstring(a2, qword_1801CF180);
  }
  std::wstring::_Tidy(v23, 1, 0LL);
  std::wstring::_Tidy(Name, 1, 0LL);
LABEL_27:
  if ( Sid )
    LocalFree(Sid);
  return a2;
}
