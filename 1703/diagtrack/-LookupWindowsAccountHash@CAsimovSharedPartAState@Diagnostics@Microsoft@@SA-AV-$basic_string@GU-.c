/*
 * XREFs of ?LookupWindowsAccountHash@CAsimovSharedPartAState@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@AEAV45@1@Z @ 0x18005AC0C
 * Callers:
 *     ?GetWindowsAccountHashFromCache@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180036378 (-GetWindowsAccountHashFromCache@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_st.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?HashWindowsAccount@CAsimovSharedPartAState@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@0_N@Z @ 0x18005B17C (-HashWindowsAccount@CAsimovSharedPartAState@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800D7CB4 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::LookupWindowsAccountHash(
        void *Src,
        const WCHAR *StringSid,
        _QWORD *a3,
        __int64 a4)
{
  const WCHAR *v6; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  WCHAR *v10; // rax
  WCHAR *v11; // r8
  __int64 v12; // rdx
  _WORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rax
  _WORD *v17; // rax
  _QWORD *v18; // rax
  const WCHAR *v19; // rdx
  char *DomainName; // rdx
  unsigned __int64 v21; // r8
  DWORD LastError; // eax
  unsigned int ReferencedDomainName; // [rsp+20h] [rbp-50h]
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-30h] BYREF
  _SID_NAME_USE peUse; // [rsp+44h] [rbp-2Ch] BYREF
  _DWORD v26[2]; // [rsp+48h] [rbp-28h] BYREF
  PSID Sid; // [rsp+50h] [rbp-20h] BYREF
  PDOMAIN_CONTROLLER_INFOW DomainControllerInfo[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  DWORD cchName; // [rsp+98h] [rbp+28h] BYREF

  DomainControllerInfo[1] = (PDOMAIN_CONTROLLER_INFOW)-2LL;
  v6 = StringSid;
  v26[1] = 0;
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
        (void *)0x15A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)LastError,
        ReferencedDomainName);
    }
    else
    {
      v8 = cchName;
      if ( (unsigned __int64)cchName <= *(_QWORD *)(a4 + 16) )
      {
        *(_QWORD *)(a4 + 16) = cchName;
        if ( *(_QWORD *)(a4 + 24) < 8uLL )
          v17 = (_WORD *)a4;
        else
          v17 = *(_WORD **)a4;
        v17[v8] = 0;
      }
      else
      {
        std::wstring::append((_WORD **)a4, cchName - *(_QWORD *)(a4 + 16), 0);
      }
      v9 = cchReferencedDomainName;
      if ( (unsigned __int64)cchReferencedDomainName <= a3[2] )
      {
        a3[2] = cchReferencedDomainName;
        if ( a3[3] < 8uLL )
          v18 = a3;
        else
          v18 = (_QWORD *)*a3;
        *((_WORD *)v18 + v9) = 0;
      }
      else
      {
        std::wstring::append((_WORD **)a3, cchReferencedDomainName - a3[2], 0);
      }
      if ( a3[3] < 8uLL )
        v10 = (WCHAR *)a3;
      else
        v10 = (WCHAR *)*a3;
      if ( *(_QWORD *)(a4 + 24) < 8uLL )
        v11 = (WCHAR *)a4;
      else
        v11 = *(WCHAR **)a4;
      if ( LookupAccountSidW(0LL, Sid, v11, &cchName, v10, &cchReferencedDomainName, &peUse) )
      {
        v12 = cchName;
        if ( (unsigned __int64)cchName > *(_QWORD *)(a4 + 16) )
        {
          std::wstring::append((_WORD **)a4, cchName - *(_QWORD *)(a4 + 16), 0);
        }
        else
        {
          *(_QWORD *)(a4 + 16) = cchName;
          if ( *(_QWORD *)(a4 + 24) < 8uLL )
            v13 = (_WORD *)a4;
          else
            v13 = *(_WORD **)a4;
          v13[v12] = 0;
        }
        v14 = cchReferencedDomainName;
        if ( (unsigned __int64)cchReferencedDomainName > a3[2] )
        {
          std::wstring::append((_WORD **)a3, cchReferencedDomainName - a3[2], 0);
        }
        else
        {
          a3[2] = cchReferencedDomainName;
          if ( a3[3] < 8uLL )
            v15 = a3;
          else
            v15 = (_QWORD *)*a3;
          *((_WORD *)v15 + v14) = 0;
        }
        v26[0] = 0;
        if ( (int)LsaLookupUserAccountType(Sid, v26) < 0 || ((v26[0] - 2) & 0xFFFFFFFC) != 0 || v26[0] == 4 )
          goto LABEL_25;
        if ( a3[3] < 8uLL )
          v19 = (const WCHAR *)a3;
        else
          v19 = (const WCHAR *)*a3;
        if ( !DsGetDcNameW(0LL, v19, 0LL, 0LL, 0x40000000u, DomainControllerInfo) )
        {
          DomainName = (char *)DomainControllerInfo[0]->DomainName;
          v21 = -1LL;
          do
            ++v21;
          while ( *(_WORD *)&DomainName[2 * v21] );
          std::wstring::assign((char *)a3, DomainName, v21);
LABEL_25:
          Microsoft::Diagnostics::CAsimovSharedPartAState::HashWindowsAccount(Src);
          goto LABEL_26;
        }
      }
    }
  }
  std::wstring::wstring((const void **)Src, (const void **)&unk_18024BF90);
LABEL_26:
  if ( Sid )
    LocalFree(Sid);
  return Src;
}
