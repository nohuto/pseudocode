/*
 * XREFs of ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x1801010D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$make_unique@$$BY0A@EX@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18003ED70 (--$make_unique@$$BY0A@EX@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180063C74 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800667FC (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B78E8 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AW4Result@Filters@23@JW4ComparisonOperator@523@@Z @ 0x1800F9DD4 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AW4Result@Filters@23@JW4Compariso.c)
 *     _lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator() @ 0x180102588 (_lambda_5b2aded6624bf773c72fc97537b4ae8f_--operator().c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4_TDH_IN_TYPE@@W4ComparisonOperator@Filters@23@@Z @ 0x1801ABEBC (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied(__int64 a1)
{
  int v2; // r14d
  const WCHAR *v3; // rdx
  unsigned __int32 v4; // eax
  int v5; // eax
  const WCHAR *v7; // rbx
  const WCHAR *v8; // rdx
  unsigned __int32 v9; // eax
  int v10; // eax
  void **v11; // rax
  unsigned int *v12; // rdi
  unsigned __int32 v13; // eax
  DWORD v14; // edx
  _OWORD *ValueFromRegKeyQueryResult; // rax
  _QWORD **v16; // r12
  _QWORD *v17; // rbx
  unsigned int v18; // r15d
  int v19; // r15d
  unsigned int v20; // ebx
  int v21; // eax
  int v22; // eax
  int v23; // [rsp+30h] [rbp-E8h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-E0h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-D8h] BYREF
  DWORD Type; // [rsp+44h] [rbp-D4h] BYREF
  int v27; // [rsp+48h] [rbp-D0h] BYREF
  __int128 v28; // [rsp+50h] [rbp-C8h] BYREF
  int *v29; // [rsp+60h] [rbp-B8h]
  char v30; // [rsp+68h] [rbp-B0h]
  LPBYTE lpData; // [rsp+70h] [rbp-A8h] BYREF
  void *Block[2]; // [rsp+78h] [rbp-A0h] BYREF
  _OWORD v33[2]; // [rsp+88h] [rbp-90h] BYREF
  _OWORD v34[2]; // [rsp+A8h] [rbp-70h] BYREF
  char v35[32]; // [rsp+C8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  Block[1] = (void *)-2LL;
  v2 = 0;
  v23 = 0;
  v27 = 0;
  *(_QWORD *)&v33[0] = a1;
  *((_QWORD *)&v33[0] + 1) = &v23;
  v28 = v33[0];
  v29 = &v27;
  v30 = 1;
  cbData = 0;
  Type = 0;
  lpData = 0LL;
  v33[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v33[0]) = 0;
  hKey = 0LL;
  v3 = (const WCHAR *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 72) >= 8uLL )
    v3 = *(const WCHAR **)v3;
  v4 = RegOpenKeyExW(*(HKEY *)(a1 + 40), v3, 0, 0x20019u, &hKey);
  if ( !v4 )
  {
    v5 = *(_DWORD *)(a1 + 116);
    if ( v5 == 11 )
    {
      if ( !*(_QWORD *)(a1 + 96) && !*(_DWORD *)(a1 + 112) )
      {
        v23 = 1;
        std::wstring::_Tidy_deallocate((__int64)v33);
        if ( !hKey )
        {
LABEL_9:
          v30 = 0;
          lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator()(&v28);
          return 1LL;
        }
LABEL_8:
        RegCloseKey(hKey);
        goto LABEL_9;
      }
    }
    else if ( v5 == 12 && !*(_QWORD *)(a1 + 96) && !*(_DWORD *)(a1 + 112) )
    {
      v23 = 0;
      std::wstring::_Tidy_deallocate((__int64)v33);
      if ( !hKey )
      {
LABEL_15:
        v30 = 0;
        lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator()(&v28);
        return 0LL;
      }
LABEL_14:
      RegCloseKey(hKey);
      goto LABEL_15;
    }
    v7 = (const WCHAR *)(a1 + 80);
    v8 = (const WCHAR *)(a1 + 80);
    if ( *(_QWORD *)(a1 + 104) >= 8uLL )
      v8 = *(const WCHAR **)v7;
    v9 = RegQueryValueExW(hKey, v8, 0LL, 0LL, 0LL, &cbData);
    if ( !v9 )
    {
      v10 = *(_DWORD *)(a1 + 116);
      if ( v10 == 11 )
      {
        v23 = 1;
        std::wstring::_Tidy_deallocate((__int64)v33);
        if ( !hKey )
          goto LABEL_9;
        goto LABEL_8;
      }
      if ( v10 == 12 )
      {
        v23 = 0;
        std::wstring::_Tidy_deallocate((__int64)v33);
        if ( !hKey )
          goto LABEL_15;
        goto LABEL_14;
      }
      v11 = (void **)std::make_unique<unsigned char [0],void>(Block, cbData);
      std::unique_ptr<unsigned char [0]>::operator=((void **)&lpData, v11);
      if ( Block[0] )
        operator delete(Block[0]);
      if ( *(_QWORD *)(a1 + 104) >= 8uLL )
        v7 = *(const WCHAR **)v7;
      v12 = (unsigned int *)lpData;
      v13 = RegQueryValueExW(hKey, v7, 0LL, &Type, lpData, &cbData);
      if ( v13 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xA8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
          (const char *)v13);
      v14 = Type;
      if ( Type != *(_DWORD *)(a1 + 112) )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xAD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
          (const char *)0x64A);
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                     v34,
                                     v14,
                                     v12,
                                     cbData);
      std::wstring::operator=(v33, (__int64)ValueFromRegKeyQueryResult);
      std::wstring::_Tidy_deallocate((__int64)v34);
      if ( Type )
      {
        if ( Type <= 2 )
        {
LABEL_42:
          v2 = 1;
          goto LABEL_44;
        }
        if ( Type != 3 )
        {
          if ( Type == 4 )
          {
            v2 = 8;
            goto LABEL_44;
          }
          if ( Type != 5 )
          {
            if ( Type > 7 )
            {
              if ( Type == 11 )
                v2 = 10;
              goto LABEL_44;
            }
            goto LABEL_42;
          }
        }
      }
      v2 = 14;
LABEL_44:
      v16 = *(_QWORD ***)(a1 + 128);
      v17 = *v16;
      v18 = v23;
      while ( v17 != v16 )
      {
        std::wstring::wstring((char *)v34, &word_1801BC754);
        std::wstring::wstring(v35, &word_1801BC754);
        v19 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                (unsigned int)v33,
                (unsigned int)v35,
                (int)v17 + 16,
                (unsigned int)v34,
                v2,
                *(_DWORD *)(a1 + 116));
        std::wstring::_Tidy_deallocate((__int64)v35);
        std::wstring::_Tidy_deallocate((__int64)v34);
        v18 = Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(v19, *(_DWORD *)(a1 + 116));
        v23 = v18;
        if ( v18 == 1 )
          break;
        v17 = (_QWORD *)*v17;
      }
      std::wstring::_Tidy_deallocate((__int64)v33);
      if ( v12 )
        operator delete(v12);
      if ( hKey )
        RegCloseKey(hKey);
      v30 = 0;
      lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator()(&v28);
      return v18;
    }
    if ( v9 == 2 )
    {
      v20 = 1;
      if ( *(_DWORD *)(a1 + 116) == 12 )
      {
        v23 = 1;
      }
      else
      {
        v21 = v23;
        if ( *(_BYTE *)(a1 + 184) )
          v21 = 1;
        v20 = v21;
        v23 = v21;
      }
      std::wstring::_Tidy_deallocate((__int64)v33);
      if ( !hKey )
        goto LABEL_61;
      goto LABEL_60;
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xA3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
      (const char *)v9);
  }
  if ( v4 == 2 )
  {
    v20 = 1;
    if ( *(_DWORD *)(a1 + 116) == 12 )
    {
      v23 = 1;
    }
    else
    {
      v22 = v23;
      if ( *(_BYTE *)(a1 + 184) )
        v22 = 1;
      v20 = v22;
      v23 = v22;
    }
    std::wstring::_Tidy_deallocate((__int64)v33);
    if ( !hKey )
      goto LABEL_61;
LABEL_60:
    RegCloseKey(hKey);
LABEL_61:
    v30 = 0;
    lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator()(&v28);
    return v20;
  }
  wil::details::in1diag3::Throw_Win32(
    retaddr,
    (void *)0x7C,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
    (const char *)v4);
  if ( v30 )
  {
    v30 = 0;
    lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator()(&v28);
  }
  return 0LL;
}
