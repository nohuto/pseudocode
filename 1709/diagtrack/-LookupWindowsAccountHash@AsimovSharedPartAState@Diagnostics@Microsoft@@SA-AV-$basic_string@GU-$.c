/*
 * XREFs of ?LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@AEAV45@1@Z @ 0x180048AD8
 * Callers:
 *     ?GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180048134 (-GetWindowsAccountHashFromCache@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_str.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180033AC0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800353B0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@0_N@Z @ 0x180048734 (-HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::LookupWindowsAccountHash(
        char **Src,
        const WCHAR *StringSid,
        _QWORD *a3,
        WCHAR *a4)
{
  const WCHAR *v6; // rax
  __int64 v8; // rdx
  WCHAR *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rax
  WCHAR *ReferencedDomainName; // rax
  WCHAR *v13; // r8
  __int64 v14; // rdx
  WCHAR *v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rax
  char v18; // r14
  const WCHAR *v19; // rdx
  LPWSTR DomainName; // rdx
  unsigned __int64 v21; // r8
  DWORD LastError; // eax
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-30h] BYREF
  _SID_NAME_USE peUse; // [rsp+44h] [rbp-2Ch] BYREF
  int v26; // [rsp+48h] [rbp-28h] BYREF
  PSID Sid; // [rsp+50h] [rbp-20h] BYREF
  PDOMAIN_CONTROLLER_INFOW DomainControllerInfo[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  DWORD cchName; // [rsp+98h] [rbp+28h] BYREF

  DomainControllerInfo[1] = (PDOMAIN_CONTROLLER_INFOW)-2LL;
  v6 = StringSid;
  Sid = 0LL;
  if ( *((_QWORD *)StringSid + 3) >= 8uLL )
    v6 = *(const WCHAR **)StringSid;
  if ( ConvertStringSidToSidW(v6, &Sid) )
  {
    cchName = 0;
    cchReferencedDomainName = 0;
    peUse = SidTypeUnknown;
    if ( LookupAccountSidW(0LL, Sid, 0LL, &cchName, 0LL, &cchReferencedDomainName, &peUse) || GetLastError() != 122 )
    {
      LastError = GetLastError();
      wil::details::in1diag3::Log_Win32(
        retaddr,
        (void *)0x14D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)LastError);
    }
    else
    {
      v8 = cchName;
      if ( (unsigned __int64)cchName > *((_QWORD *)a4 + 2) )
      {
        std::wstring::append((__int64)a4, cchName - *((_QWORD *)a4 + 2), 0LL);
      }
      else
      {
        *((_QWORD *)a4 + 2) = cchName;
        v9 = a4;
        if ( *((_QWORD *)a4 + 3) >= 8uLL )
          v9 = *(WCHAR **)a4;
        v9[v8] = 0;
      }
      v10 = cchReferencedDomainName;
      if ( (unsigned __int64)cchReferencedDomainName > a3[2] )
      {
        std::wstring::append((__int64)a3, cchReferencedDomainName - a3[2], 0LL);
      }
      else
      {
        a3[2] = cchReferencedDomainName;
        v11 = a3;
        if ( a3[3] >= 8uLL )
          v11 = (_QWORD *)*a3;
        *((_WORD *)v11 + v10) = 0;
      }
      ReferencedDomainName = (WCHAR *)a3;
      if ( a3[3] >= 8uLL )
        ReferencedDomainName = (WCHAR *)*a3;
      v13 = a4;
      if ( *((_QWORD *)a4 + 3) >= 8uLL )
        v13 = *(WCHAR **)a4;
      if ( LookupAccountSidW(0LL, Sid, v13, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
      {
        v14 = cchName;
        if ( (unsigned __int64)cchName > *((_QWORD *)a4 + 2) )
        {
          std::wstring::append((__int64)a4, cchName - *((_QWORD *)a4 + 2), 0LL);
        }
        else
        {
          *((_QWORD *)a4 + 2) = cchName;
          v15 = a4;
          if ( *((_QWORD *)a4 + 3) >= 8uLL )
            v15 = *(WCHAR **)a4;
          v15[v14] = 0;
        }
        v16 = cchReferencedDomainName;
        if ( (unsigned __int64)cchReferencedDomainName > a3[2] )
        {
          std::wstring::append((__int64)a3, cchReferencedDomainName - a3[2], 0LL);
        }
        else
        {
          a3[2] = cchReferencedDomainName;
          v17 = a3;
          if ( a3[3] >= 8uLL )
            v17 = (_QWORD *)*a3;
          *((_WORD *)v17 + v16) = 0;
        }
        v26 = 0;
        v18 = 0;
        if ( (int)LsaLookupUserAccountType(Sid, &v26) < 0 || ((v26 - 2) & 0xFFFFFFFC) != 0 || v26 == 4 )
          goto LABEL_40;
        v19 = (const WCHAR *)a3;
        if ( a3[3] >= 8uLL )
          v19 = (const WCHAR *)*a3;
        if ( !DsGetDcNameW(0LL, v19, 0LL, 0LL, 0x40000000u, DomainControllerInfo) )
        {
          v18 = 1;
          DomainName = DomainControllerInfo[0]->DomainName;
          v21 = -1LL;
          do
            ++v21;
          while ( DomainName[v21] );
          std::wstring::assign((char *)a3, DomainName, v21);
LABEL_40:
          Microsoft::Diagnostics::AsimovSharedPartAState::HashWindowsAccount(Src, a3, a4, v18);
          goto LABEL_43;
        }
      }
    }
  }
  std::wstring::wstring((__int64)Src);
LABEL_43:
  if ( Sid )
    LocalFree(Sid);
  return Src;
}
