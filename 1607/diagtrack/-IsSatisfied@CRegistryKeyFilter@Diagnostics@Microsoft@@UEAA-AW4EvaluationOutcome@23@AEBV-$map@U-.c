/*
 * XREFs of ?IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E93B0
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180016220 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18002D79C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180043260 (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??$ScopeExit@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@details@0@$$QEAV_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@Z @ 0x180052C4C (--$ScopeExit@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_56241.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007BF90 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180085720 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800A1670 (-GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@.c)
 *     ?EvaluateComparisonResult@IFilter@Diagnostics@Microsoft@@SA?AW4EvaluationOutcome@23@JW4FilterComparisonOperator@23@@Z @ 0x1800E2348 (-EvaluateComparisonResult@IFilter@Diagnostics@Microsoft@@SA-AW4EvaluationOutcome@23@JW4FilterCom.c)
 *     _lambda_7cd04ac456a8d321bf93660c7c34c988_::operator() @ 0x1800ED148 (_lambda_7cd04ac456a8d321bf93660c7c34c988_--operator().c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x18014110C (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CRegistryKeyFilter::IsSatisfied(__int64 a1)
{
  int v2; // r15d
  const WCHAR *v3; // rbx
  HKEY *phkResult; // rax
  unsigned __int32 v5; // eax
  const WCHAR *v7; // rsi
  const WCHAR *v8; // rdx
  unsigned __int32 v9; // eax
  int v10; // eax
  void **v11; // rax
  char *v12; // rbx
  unsigned __int32 v13; // eax
  DWORD v14; // edx
  _QWORD *ValueFromRegKeyQueryResult; // rax
  int v16; // r15d
  unsigned int v17; // r14d
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  int v20; // [rsp+30h] [rbp-D8h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-C8h] BYREF
  DWORD Type; // [rsp+44h] [rbp-C4h] BYREF
  _BYTE v24[24]; // [rsp+48h] [rbp-C0h] BYREF
  char v25; // [rsp+60h] [rbp-A8h]
  int v26; // [rsp+68h] [rbp-A0h] BYREF
  LPBYTE lpData; // [rsp+70h] [rbp-98h] BYREF
  void *Block[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v29; // [rsp+88h] [rbp-80h] BYREF
  int *v30; // [rsp+98h] [rbp-70h]
  __int64 v31; // [rsp+A0h] [rbp-68h]
  _QWORD v32[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v33[4]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  Block[1] = (void *)-2LL;
  v20 = 0;
  v26 = 0;
  *(_QWORD *)&v29 = a1;
  *((_QWORD *)&v29 + 1) = &v20;
  v30 = &v26;
  wil::ScopeExit<_lambda_56241a382c153e86c23ca3e9e69bdef1_>((__int64)v24, &v29);
  hKey = 0LL;
  cbData = 0;
  Type = 0;
  lpData = 0LL;
  v2 = 0;
  v31 = 7LL;
  v30 = 0LL;
  LOWORD(v29) = 0;
  v3 = (const WCHAR *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v3 = *(const WCHAR **)v3;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  v5 = RegOpenKeyExW(*(HKEY *)(a1 + 56), v3, 0, 0x20019u, phkResult);
  if ( !v5 )
  {
    if ( *(_DWORD *)(a1 + 132) == 11 && !(unsigned int)std::wstring::compare(a1 + 96, &pwsz) && !*(_DWORD *)(a1 + 128) )
    {
      v20 = 1;
      std::wstring::_Tidy(&v29, 1, 0LL);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v25 )
      {
        v25 = 0;
        lambda_7cd04ac456a8d321bf93660c7c34c988_::operator()(v24);
      }
      return 1LL;
    }
    if ( *(_DWORD *)(a1 + 132) == 12 && !(unsigned int)std::wstring::compare(a1 + 96, &pwsz) && !*(_DWORD *)(a1 + 128) )
    {
      v20 = 0;
      std::wstring::_Tidy(&v29, 1, 0LL);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v25 )
      {
        v25 = 0;
        lambda_7cd04ac456a8d321bf93660c7c34c988_::operator()(v24);
      }
      return 0LL;
    }
    v7 = (const WCHAR *)(a1 + 96);
    if ( *(_QWORD *)(a1 + 120) < 8uLL )
      v8 = (const WCHAR *)(a1 + 96);
    else
      v8 = *(const WCHAR **)v7;
    v9 = RegQueryValueExW(hKey, v8, 0LL, 0LL, 0LL, &cbData);
    if ( !v9 )
    {
      v10 = *(_DWORD *)(a1 + 132);
      if ( v10 == 11 )
      {
        v20 = 1;
        std::wstring::_Tidy(&v29, 1, 0LL);
        if ( hKey )
          RegCloseKey(hKey);
        if ( v25 )
        {
          v25 = 0;
          lambda_7cd04ac456a8d321bf93660c7c34c988_::operator()(v24);
        }
        return 1LL;
      }
      if ( v10 == 12 )
      {
        v20 = 0;
        std::wstring::_Tidy(&v29, 1, 0LL);
        if ( hKey )
          RegCloseKey(hKey);
        if ( v25 )
        {
          v25 = 0;
          lambda_7cd04ac456a8d321bf93660c7c34c988_::operator()(v24);
        }
        return 0LL;
      }
      v11 = (void **)std::make_unique<unsigned char [0]>(Block, cbData);
      std::unique_ptr<unsigned char [0]>::operator=((void **)&lpData, v11);
      if ( Block[0] )
        operator delete(Block[0]);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v7 = *(const WCHAR **)v7;
      v12 = (char *)lpData;
      v13 = RegQueryValueExW(hKey, v7, 0LL, &Type, lpData, &cbData);
      if ( v13 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          184LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
          (const char *)v13);
      v14 = Type;
      if ( Type != *(_DWORD *)(a1 + 128) )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          189LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
          (const char *)0x64A);
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::GetValueFromRegKeyQueryResult(v32, v14, v12, cbData);
      std::wstring::operator=(&v29, ValueFromRegKeyQueryResult);
      std::wstring::_Tidy(v32, 1, 0LL);
      if ( Type )
      {
        if ( Type <= 2 )
        {
LABEL_53:
          v2 = 1;
          goto LABEL_55;
        }
        if ( Type != 3 )
        {
          if ( Type == 4 )
          {
            v2 = 8;
LABEL_55:
            std::wstring::wstring((char *)v32, (char *)&pwsz);
            std::wstring::wstring((char *)v33, (char *)&pwsz);
            v16 = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
                    (RPC_WSTR)&v29,
                    v2,
                    *(_DWORD *)(a1 + 132));
            std::wstring::_Tidy(v33, 1, 0LL);
            std::wstring::_Tidy(v32, 1, 0LL);
            v17 = Microsoft::Diagnostics::IFilter::EvaluateComparisonResult(v16, *(_DWORD *)(a1 + 132));
            v20 = v17;
            std::wstring::_Tidy(&v29, 1, 0LL);
            if ( v12 )
              operator delete(v12);
            if ( hKey )
              RegCloseKey(hKey);
            if ( v25 )
            {
              v25 = 0;
              lambda_7cd04ac456a8d321bf93660c7c34c988_::operator()(v24);
            }
            return v17;
          }
          if ( Type != 5 )
          {
            if ( Type > 7 )
            {
              if ( Type == 11 )
                v2 = 10;
              goto LABEL_55;
            }
            goto LABEL_53;
          }
        }
      }
      v2 = 14;
      goto LABEL_55;
    }
    if ( v9 == 2 )
    {
      v18 = v20;
      if ( *(_DWORD *)(a1 + 132) == 12 )
        v18 = 1;
      v20 = v18;
      std::wstring::_Tidy(&v29, 1, 0LL);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v25 )
      {
        v25 = 0;
        lambda_7cd04ac456a8d321bf93660c7c34c988_::operator()(v24);
      }
      return v18;
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      179LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
      (const char *)v9);
  }
  if ( v5 == 2 )
  {
    v19 = v20;
    if ( *(_DWORD *)(a1 + 132) == 12 )
      v19 = 1;
    v20 = v19;
    std::wstring::_Tidy(&v29, 1, 0LL);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v25 )
    {
      v25 = 0;
      lambda_7cd04ac456a8d321bf93660c7c34c988_::operator()(v24);
    }
    return v19;
  }
  else
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      146LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
      (const char *)v5);
    if ( v25 )
    {
      v25 = 0;
      lambda_7cd04ac456a8d321bf93660c7c34c988_::operator()(v24);
    }
    return 0LL;
  }
}
