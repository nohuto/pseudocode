/*
 * XREFs of ?IsSatisfied@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x18013D810
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180052E2C (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074F44 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     wil::ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___ @ 0x18007CE8C (wil--ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800E4EB0 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AW4Result@Filters@23@JW4ComparisonOperator@523@@Z @ 0x180135B28 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AW4Result@Filters@23@JW4Compariso.c)
 *     _lambda_c070bef0c944ccae661b319e55158ffe_::operator() @ 0x180136830 (_lambda_c070bef0c944ccae661b319e55158ffe_--operator().c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4_TDH_IN_TYPE@@W4ComparisonOperator@Filters@23@@Z @ 0x1801989D8 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CRegistryKeyFilterDef::IsSatisfied(__int64 a1)
{
  int v2; // r15d
  const WCHAR *v3; // rdx
  unsigned __int32 v4; // eax
  int v5; // eax
  const WCHAR *v7; // rbx
  const WCHAR *v8; // rdx
  unsigned __int32 v9; // eax
  int v10; // eax
  void **v11; // rax
  char *v12; // rdi
  unsigned __int32 v13; // eax
  DWORD v14; // edx
  void **ValueFromRegKeyQueryResult; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rsi
  unsigned int v18; // r12d
  int v19; // r12d
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  int v24; // [rsp+30h] [rbp-D8h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-C8h] BYREF
  DWORD Type; // [rsp+44h] [rbp-C4h] BYREF
  int *v28[3]; // [rsp+48h] [rbp-C0h] BYREF
  char v29; // [rsp+60h] [rbp-A8h]
  int v30; // [rsp+68h] [rbp-A0h] BYREF
  LPBYTE lpData; // [rsp+70h] [rbp-98h] BYREF
  void *Block[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v33; // [rsp+88h] [rbp-80h] BYREF
  int *v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  void *Src[4]; // [rsp+A8h] [rbp-60h] BYREF
  const void *v37[4]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  Block[1] = (void *)-2LL;
  v2 = 0;
  v24 = 0;
  v30 = 0;
  *(_QWORD *)&v33 = a1;
  *((_QWORD *)&v33 + 1) = &v24;
  v34 = &v30;
  wil::ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___((__int64)v28, &v33);
  hKey = 0LL;
  cbData = 0;
  Type = 0;
  lpData = 0LL;
  v34 = 0LL;
  v35 = 7LL;
  LOWORD(v33) = 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v3 = (const WCHAR *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 72) >= 8uLL )
    v3 = *(const WCHAR **)v3;
  v4 = RegOpenKeyExW(*(HKEY *)(a1 + 40), v3, 0, 0x20019u, &hKey);
  if ( !v4 )
  {
    v5 = *(_DWORD *)(a1 + 116);
    if ( v5 == 11 && !*(_QWORD *)(a1 + 96) && !*(_DWORD *)(a1 + 112) )
    {
      v24 = 1;
      std::wstring::_Tidy_deallocate_only((__int64)&v33);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v29 )
      {
        v29 = 0;
        lambda_c070bef0c944ccae661b319e55158ffe_::operator()(v28);
      }
      return 1LL;
    }
    if ( v5 == 12 && !*(_QWORD *)(a1 + 96) && !*(_DWORD *)(a1 + 112) )
    {
      v24 = 0;
      std::wstring::_Tidy_deallocate_only((__int64)&v33);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v29 )
      {
        v29 = 0;
        lambda_c070bef0c944ccae661b319e55158ffe_::operator()(v28);
      }
      return 0LL;
    }
    v7 = (const WCHAR *)(a1 + 80);
    if ( *(_QWORD *)(a1 + 104) < 8uLL )
      v8 = (const WCHAR *)(a1 + 80);
    else
      v8 = *(const WCHAR **)v7;
    v9 = RegQueryValueExW(hKey, v8, 0LL, 0LL, 0LL, &cbData);
    if ( !v9 )
    {
      v10 = *(_DWORD *)(a1 + 116);
      if ( v10 == 11 )
      {
        v24 = 1;
        std::wstring::_Tidy_deallocate_only((__int64)&v33);
        if ( hKey )
          RegCloseKey(hKey);
        if ( v29 )
        {
          v29 = 0;
          lambda_c070bef0c944ccae661b319e55158ffe_::operator()(v28);
        }
        return 1LL;
      }
      if ( v10 == 12 )
      {
        v24 = 0;
        std::wstring::_Tidy_deallocate_only((__int64)&v33);
        if ( hKey )
          RegCloseKey(hKey);
        if ( v29 )
        {
          v29 = 0;
          lambda_c070bef0c944ccae661b319e55158ffe_::operator()(v28);
        }
        return 0LL;
      }
      v11 = (void **)std::make_unique<unsigned char [0]>(Block, cbData);
      std::unique_ptr<unsigned char [0]>::operator=((void **)&lpData, v11);
      if ( Block[0] )
        operator delete(Block[0]);
      if ( *(_QWORD *)(a1 + 104) >= 8uLL )
        v7 = *(const WCHAR **)v7;
      v12 = (char *)lpData;
      v13 = RegQueryValueExW(hKey, v7, 0LL, &Type, lpData, &cbData);
      if ( v13 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xB8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
          (const char *)v13);
      v14 = Type;
      if ( Type != *(_DWORD *)(a1 + 112) )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xBD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
          (const char *)0x64A);
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                     Src,
                                     v14,
                                     v12,
                                     cbData);
      std::wstring::operator=((void **)&v33, ValueFromRegKeyQueryResult);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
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
            goto LABEL_55;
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
LABEL_55:
      v16 = *(_QWORD **)(a1 + 128);
      v17 = v16;
      v18 = v24;
      do
      {
        v16 = (_QWORD *)*v16;
        if ( v16 == v17 )
          break;
        std::wstring::wstring((const void **)Src, &pwsz);
        std::wstring::wstring(v37, &pwsz);
        v19 = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
                (unsigned int)&v33,
                (unsigned int)v37,
                (int)v16 + 16,
                (unsigned int)Src,
                v2,
                *(_DWORD *)(a1 + 116));
        std::wstring::_Tidy_deallocate_only((__int64)v37);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        v18 = Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(v19, *(_DWORD *)(a1 + 116));
        v24 = v18;
      }
      while ( v18 != 1 );
      std::wstring::_Tidy_deallocate_only((__int64)&v33);
      if ( v12 )
        operator delete(v12);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v29 )
      {
        v29 = 0;
        lambda_c070bef0c944ccae661b319e55158ffe_::operator()(v28);
      }
      return v18;
    }
    if ( v9 == 2 )
    {
      v20 = 1;
      if ( *(_DWORD *)(a1 + 116) == 12 )
      {
        v24 = 1;
      }
      else
      {
        v21 = v24;
        if ( *(_BYTE *)(a1 + 184) )
          v21 = 1;
        v20 = v21;
        v24 = v21;
      }
      std::wstring::_Tidy_deallocate_only((__int64)&v33);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v29 )
      {
        v29 = 0;
        lambda_c070bef0c944ccae661b319e55158ffe_::operator()(v28);
      }
      return v20;
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xB3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
      (const char *)v9);
  }
  if ( v4 == 2 )
  {
    v22 = 1;
    if ( *(_DWORD *)(a1 + 116) == 12 )
    {
      v24 = 1;
    }
    else
    {
      v23 = v24;
      if ( *(_BYTE *)(a1 + 184) )
        v23 = 1;
      v22 = v23;
      v24 = v23;
    }
    std::wstring::_Tidy_deallocate_only((__int64)&v33);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v29 )
    {
      v29 = 0;
      lambda_c070bef0c944ccae661b319e55158ffe_::operator()(v28);
    }
    return v22;
  }
  else
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x8C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
      (const char *)v4);
    if ( v29 )
    {
      v29 = 0;
      lambda_c070bef0c944ccae661b319e55158ffe_::operator()(v28);
    }
    return 0LL;
  }
}
