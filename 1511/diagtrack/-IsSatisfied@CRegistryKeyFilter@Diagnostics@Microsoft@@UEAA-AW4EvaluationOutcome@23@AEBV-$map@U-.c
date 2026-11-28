/*
 * XREFs of ?IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180061620
 * Callers:
 *     ?EvaluateScenarioFilters@CScenarioDef@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800601A0 (-EvaluateScenarioFilters@CScenarioDef@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800090EC (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800126EC (-GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@.c)
 *     ??$ScopeExit@V_lambda_68a746d1988a88706f23f17a11ee5396_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_68a746d1988a88706f23f17a11ee5396_@@@details@0@$$QEAV_lambda_68a746d1988a88706f23f17a11ee5396_@@@Z @ 0x18001EC30 (--$ScopeExit@V_lambda_68a746d1988a88706f23f17a11ee5396_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_68a74.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001FAB4 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x18002DAD0 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?EvaluateComparisonResult@IFilter@Diagnostics@Microsoft@@SA?AW4EvaluationOutcome@23@JW4FilterComparisonOperator@23@@Z @ 0x180033F2C (-EvaluateComparisonResult@IFilter@Diagnostics@Microsoft@@SA-AW4EvaluationOutcome@23@JW4FilterCom.c)
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?InternalClose@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180061CF0 (-InternalClose@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     _lambda_2a100086629938e0e782fab7156ef17c_::operator() @ 0x18007BA74 (_lambda_2a100086629938e0e782fab7156ef17c_--operator().c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800B6CE8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800DD0BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     Template_zqq @ 0x1800DF7C4 (Template_zqq.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CRegistryKeyFilter::IsSatisfied(__int64 a1)
{
  char v2; // di
  int v3; // r15d
  const WCHAR *v4; // rdx
  unsigned __int32 v5; // eax
  const WCHAR *v7; // rsi
  const WCHAR *v8; // rdx
  unsigned __int32 v9; // eax
  int v10; // eax
  signed int LastError; // eax
  int v12; // edx
  unsigned int v13; // r8d
  __int64 *v14; // rax
  int v15; // edx
  __int64 v16; // r8
  __int64 *v17; // rax
  LPBYTE v18; // rbx
  unsigned __int32 v19; // eax
  DWORD v20; // edx
  void **ValueFromRegKeyQueryResult; // rax
  int v22; // r15d
  unsigned int v23; // r14d
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int phkResult; // [rsp+20h] [rbp-F8h]
  unsigned int phkResulta; // [rsp+20h] [rbp-F8h]
  unsigned int phkResultb; // [rsp+20h] [rbp-F8h]
  int v29; // [rsp+30h] [rbp-E8h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-E4h] BYREF
  __int128 v31; // [rsp+38h] [rbp-E0h] BYREF
  int *v32; // [rsp+48h] [rbp-D0h]
  int v33; // [rsp+50h] [rbp-C8h] BYREF
  DWORD Type; // [rsp+54h] [rbp-C4h] BYREF
  _QWORD v35[2]; // [rsp+58h] [rbp-C0h] BYREF
  _DWORD *v36; // [rsp+68h] [rbp-B0h]
  char v37; // [rsp+70h] [rbp-A8h]
  LPBYTE lpData; // [rsp+78h] [rbp-A0h] BYREF
  void *v39[2]; // [rsp+80h] [rbp-98h] BYREF
  void *v40[2]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-78h]
  unsigned __int64 v42; // [rsp+A8h] [rbp-70h]
  void *Src[4]; // [rsp+B0h] [rbp-68h] BYREF
  void *v44[4]; // [rsp+D0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v39[1] = (void *)-2LL;
  v2 = 0;
  v29 = 0;
  v33 = 0;
  *(_QWORD *)&v31 = a1;
  *((_QWORD *)&v31 + 1) = &v29;
  v32 = &v33;
  wil::ScopeExit<_lambda_68a746d1988a88706f23f17a11ee5396_>((__int64)v35, &v31);
  *(_QWORD *)&v31 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  *((_QWORD *)&v31 + 1) = 0LL;
  cbData = 0;
  Type = 0;
  lpData = 0LL;
  v3 = 0;
  v42 = 7LL;
  v41 = 0LL;
  LOWORD(v40[0]) = 0;
  v4 = (const WCHAR *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  v5 = RegOpenKeyExW(*(HKEY *)(a1 + 56), v4, 0, 0x20019u, (PHKEY)&v31 + 1);
  if ( !v5 )
  {
    if ( *(_DWORD *)(a1 + 132) == 11
      && !(unsigned int)std::wstring::compare(a1 + 96, (__int64)&word_180111618)
      && !*(_DWORD *)(a1 + 128) )
    {
      v29 = 1;
      std::wstring::_Tidy(v40, 1, 0LL);
      operator delete[](0LL);
      *(_QWORD *)&v31 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v31);
      if ( v37 )
      {
        v37 = 0;
        lambda_2a100086629938e0e782fab7156ef17c_::operator()(v35);
      }
      return 1LL;
    }
    if ( *(_DWORD *)(a1 + 132) == 12 && !*(_QWORD *)(a1 + 112) && !*(_DWORD *)(a1 + 128) )
    {
      v29 = 0;
      std::wstring::_Tidy(v40, 1, 0LL);
      operator delete[](0LL);
      *(_QWORD *)&v31 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v31);
      if ( v37 )
      {
        v37 = 0;
        lambda_2a100086629938e0e782fab7156ef17c_::operator()(v35);
      }
      return 0LL;
    }
    v7 = (const WCHAR *)(a1 + 96);
    if ( *(_QWORD *)(a1 + 120) < 8uLL )
      v8 = (const WCHAR *)(a1 + 96);
    else
      v8 = *(const WCHAR **)v7;
    v9 = RegQueryValueExW(*((HKEY *)&v31 + 1), v8, 0LL, 0LL, 0LL, &cbData);
    if ( !v9 )
    {
      v10 = *(_DWORD *)(a1 + 132);
      if ( v10 == 11 )
      {
        v29 = 1;
        std::wstring::_Tidy(v40, 1, 0LL);
        operator delete[](0LL);
        *(_QWORD *)&v31 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v31);
        if ( v37 )
        {
          v37 = 0;
          lambda_2a100086629938e0e782fab7156ef17c_::operator()(v35);
        }
        return 1LL;
      }
      if ( v10 == 12 )
      {
        v29 = 0;
        if ( v42 >= 8 )
          operator delete(v40[0]);
        v42 = 7LL;
        v41 = 0LL;
        LOWORD(v40[0]) = 0;
        operator delete[](0LL);
        *(_QWORD *)&v31 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
        if ( *((_QWORD *)&v31 + 1) )
        {
          if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::InternalClose(&v31) )
          {
            LastError = GetLastError();
            if ( LastError > 0 )
              LastError = (unsigned __int16)LastError | 0x80070000;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v12, v13);
            __debugbreak();
          }
          *((_QWORD *)&v31 + 1) = 0LL;
        }
        if ( v37 )
        {
          v37 = 0;
          if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
          {
            v14 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)v35[0] + 8LL))(v35[0], Src);
            LODWORD(v16) = (_DWORD)v14;
            v2 = 1;
            if ( (unsigned __int64)v14[3] >= 8 )
              v16 = *v14;
            Template_zqq(*v36, v15, v16, *(_DWORD *)v35[1], *v36);
          }
          if ( (v2 & 1) != 0 )
            std::wstring::_Tidy(Src, 1, 0LL);
        }
        return 0LL;
      }
      v17 = nstd::make_unique<unsigned char [0]>(v39, cbData);
      std::unique_ptr<unsigned char [0]>::operator=((__int64 *)&lpData, v17);
      operator delete[](v39[0]);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v7 = *(const WCHAR **)v7;
      v18 = lpData;
      v19 = RegQueryValueExW(*((HKEY *)&v31 + 1), v7, 0LL, &Type, lpData, &cbData);
      if ( v19 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xB8,
          (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
          (const char *)v19,
          phkResultb);
      v20 = Type;
      if ( Type != *(_DWORD *)(a1 + 128) )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xBD,
          (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
          (const char *)0x64A,
          phkResultb);
      ValueFromRegKeyQueryResult = (void **)Microsoft::Diagnostics::Utils::GetValueFromRegKeyQueryResult(
                                              Src,
                                              v20,
                                              (__int64)v18,
                                              cbData);
      std::wstring::operator=(v40, ValueFromRegKeyQueryResult);
      std::wstring::_Tidy(Src, 1, 0LL);
      if ( Type )
      {
        if ( Type <= 2 )
        {
LABEL_56:
          v3 = 1;
          goto LABEL_58;
        }
        if ( Type != 3 )
        {
          if ( Type == 4 )
          {
            v3 = 8;
LABEL_58:
            std::wstring::wstring(Src, &word_180111618);
            std::wstring::wstring(v44, &word_180111618);
            v22 = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
                    (RPC_WSTR)v40,
                    (__int64)v44,
                    (unsigned __int16 *)(a1 + 136),
                    (__int64)Src,
                    v3,
                    *(_DWORD *)(a1 + 132));
            std::wstring::_Tidy(v44, 1, 0LL);
            std::wstring::_Tidy(Src, 1, 0LL);
            v23 = Microsoft::Diagnostics::IFilter::EvaluateComparisonResult(v22, *(_DWORD *)(a1 + 132));
            v29 = v23;
            std::wstring::_Tidy(v40, 1, 0LL);
            operator delete[](v18);
            *(_QWORD *)&v31 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v31);
            if ( v37 )
            {
              v37 = 0;
              lambda_2a100086629938e0e782fab7156ef17c_::operator()(v35);
            }
            return v23;
          }
          if ( Type != 5 )
          {
            if ( Type > 7 )
            {
              if ( Type == 11 )
                v3 = 10;
              goto LABEL_58;
            }
            goto LABEL_56;
          }
        }
      }
      v3 = 14;
      goto LABEL_58;
    }
    if ( v9 == 2 )
    {
      v24 = v29;
      if ( *(_DWORD *)(a1 + 132) == 12 )
        v24 = 1;
      v29 = v24;
      std::wstring::_Tidy(v40, 1, 0LL);
      operator delete[](0LL);
      *(_QWORD *)&v31 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v31);
      if ( v37 )
      {
        v37 = 0;
        lambda_2a100086629938e0e782fab7156ef17c_::operator()(v35);
      }
      return v24;
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xB3,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
      (const char *)v9,
      phkResulta);
  }
  if ( v5 == 2 )
  {
    v25 = v29;
    if ( *(_DWORD *)(a1 + 132) == 12 )
      v25 = 1;
    v29 = v25;
    std::wstring::_Tidy(v40, 1, 0LL);
    operator delete[](0LL);
    *(_QWORD *)&v31 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v31);
    if ( v37 )
    {
      v37 = 0;
      lambda_2a100086629938e0e782fab7156ef17c_::operator()(v35);
    }
    return v25;
  }
  else
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x92,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\registrykeyfilter.cpp",
      (const char *)v5,
      phkResult);
    if ( v37 )
    {
      v37 = 0;
      lambda_2a100086629938e0e782fab7156ef17c_::operator()(v35);
    }
    return 0LL;
  }
}
