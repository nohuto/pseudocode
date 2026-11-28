/*
 * XREFs of ?EnumFontCollections@DataModel@SystemSettings@@YAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x180140808
 * Callers:
 *     ?_InitializeStrings@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJXZ @ 0x18015ECE0 (-_InitializeStrings@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_InitializeStrings@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJXZ @ 0x18015F2D0 (-_InitializeStrings@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F234 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800B8634 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x1800FB87C (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     wil::ScopeExit__lambda_6a11e7e26eea12e06ac5b5e91a8e3355___ @ 0x1801242F8 (wil--ScopeExit__lambda_6a11e7e26eea12e06ac5b5e91a8e3355___.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x18015E18C (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::EnumFontCollections(_QWORD *a1, _QWORD *a2)
{
  unsigned int v4; // r14d
  int v5; // eax
  int v6; // edi
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // r13d
  __int64 UserDefaultLocaleName; // rbx
  _DWORD *v11; // rax
  void *v12; // rsi
  char v13; // di
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  size_t v18; // rax
  void *v19; // rax
  void *v20; // rbx
  int v21; // eax
  unsigned int v22; // r13d
  wchar_t **v23; // rcx
  LPCWCH v24; // r14
  int v25; // r9d
  const WCHAR *v26; // r8
  __int64 v27; // rax
  const WCHAR *v28; // rcx
  size_t v29; // rax
  void *v30; // rdi
  __int64 v31; // rdx
  LPCWCH *v32; // rdx
  LPCWCH v33; // rax
  __int64 v34; // rdx
  _QWORD *v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rdx
  unsigned __int64 v38; // r9
  __int64 v39; // rdx
  char v41; // [rsp+38h] [rbp-D0h]
  char v42; // [rsp+39h] [rbp-CFh] BYREF
  int v43; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v44; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v45; // [rsp+48h] [rbp-C0h] BYREF
  int v46; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v47; // [rsp+54h] [rbp-B4h]
  __int64 v48; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v49; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v50; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v51; // [rsp+78h] [rbp-90h]
  __int64 v52; // [rsp+80h] [rbp-88h] BYREF
  LPCWCH lpString1; // [rsp+88h] [rbp-80h] BYREF
  int cchCount1[2]; // [rsp+90h] [rbp-78h]
  const WCHAR *v55; // [rsp+98h] [rbp-70h]
  unsigned int v56; // [rsp+A0h] [rbp-68h]
  wchar_t **v57; // [rsp+A8h] [rbp-60h]
  __int64 v58; // [rsp+B0h] [rbp-58h]
  void *v59; // [rsp+B8h] [rbp-50h]
  _QWORD v60[3]; // [rsp+C0h] [rbp-48h] BYREF
  char v61; // [rsp+D8h] [rbp-30h]
  __int64 v62; // [rsp+E0h] [rbp-28h]
  _DWORD *v63; // [rsp+E8h] [rbp-20h]
  WCHAR LocaleName[88]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v62 = -2LL;
  v4 = 0;
  v52 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
  v5 = DWriteCreateFactory(0LL, &GUID_b859ee5a_d838_4b5b_a2e8_1adc7d93db48, &v52);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v49 = 0LL;
    v7 = v52;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, &v49, 0LL);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2700,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v8);
LABEL_79:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      goto LABEL_80;
    }
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v49 + 24LL))(v49);
    v56 = v9;
    UserDefaultLocaleName = GetUserDefaultLocaleName(LocaleName, 85);
    v42 = 0;
    *(_QWORD *)&v50 = &v42;
    *((_QWORD *)&v50 + 1) = a1;
    v51 = a2;
    wil::ScopeExit__lambda_6a11e7e26eea12e06ac5b5e91a8e3355___((__int64)v60, &v50);
    v11 = operator new[](6uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    v63 = v11;
    if ( !v11 )
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2715,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)0x8007000ELL);
LABEL_76:
      operator delete[](v12);
      if ( v61 )
      {
        v61 = 0;
        if ( !*(_BYTE *)v60[0] )
        {
          CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(v60[1]);
          CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(v60[2]);
        }
      }
      goto LABEL_79;
    }
    *v11 = 0;
    *((_WORD *)v11 + 2) = 0;
    v13 = 1;
    v47 = 0;
    v58 = UserDefaultLocaleName;
    if ( !v9 )
    {
LABEL_75:
      v42 = 1;
      v6 = 0;
      goto LABEL_76;
    }
LABEL_8:
    if ( !v13 )
      goto LABEL_75;
    v48 = 0LL;
    v14 = v49;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 32LL))(v14, v4, &v48);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2721,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_74;
    }
    v45 = 0LL;
    v16 = v48;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, &v45);
    v6 = v17;
    if ( v17 < 0 )
    {
      v39 = 10021LL;
      goto LABEL_71;
    }
    LODWORD(v44) = 0;
    v46 = 0;
    v17 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64 *, int *))(*(_QWORD *)v45 + 32LL))(
            v45,
            L"en-us",
            &v44,
            &v46);
    v6 = v17;
    if ( v17 < 0 )
    {
      v39 = 10027LL;
      goto LABEL_71;
    }
    LODWORD(v44) = v46 != 0 ? v44 : 0;
    v43 = 0;
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v45 + 56LL))(v45, (unsigned int)v44, &v43);
    v6 = v17;
    if ( v17 < 0 )
    {
      v39 = 10036LL;
LABEL_71:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v39,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_72;
    }
    v18 = 2LL * (unsigned int)(v43 + 1);
    if ( !is_mul_ok((unsigned int)(v43 + 1), 2uLL) )
      v18 = -1LL;
    v19 = operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
    v20 = v19;
    v59 = v19;
    if ( !v19 )
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2737,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_67;
    }
    lpString1 = 0LL;
    *(_QWORD *)cchCount1 = 0LL;
    v55 = 0LL;
    v50 = 0uLL;
    v51 = 0LL;
    v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD))(*(_QWORD *)v45 + 64LL))(
            v45,
            (unsigned int)v44,
            v19,
            (unsigned int)(v43 + 1));
    v6 = v21;
    if ( v21 < 0 )
    {
      v37 = 10044LL;
LABEL_63:
      v38 = (unsigned int)v21;
LABEL_64:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v37,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)v38);
LABEL_65:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
LABEL_67:
      operator delete[](v20);
LABEL_72:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
LABEL_74:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
      goto LABEL_76;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)&lpString1,
      (char *)v20,
      0xFFFFFFFFFFFFFFFFuLL);
    v41 = 0;
    v22 = 0;
    v23 = off_1802D4F80;
    v57 = off_1802D4F80;
    v24 = lpString1;
    while ( 1 )
    {
      if ( *((_BYTE *)v12 + v22) )
        goto LABEL_52;
      v25 = -(*v23 != 0LL);
      v26 = &pszDefault;
      if ( *v23 )
        v26 = (const WCHAR *)*v23;
      LODWORD(v27) = cchCount1[0];
      if ( *(_QWORD *)cchCount1 == -1LL )
      {
        if ( v24 )
        {
          v27 = -1LL;
          do
            ++v27;
          while ( v24[v27] );
        }
        else
        {
          LODWORD(v27) = 0;
        }
      }
      v28 = &pszDefault;
      if ( v24 )
        v28 = v24;
      if ( CompareStringOrdinal(v28, v27, v26, v25, 1) == 2 )
        break;
      v13 = 1;
      v41 = 1;
      v23 = v57;
LABEL_53:
      ++v22;
      v57 = ++v23;
      if ( v22 >= 6 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        operator delete[](v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
        v4 = v47 + 1;
        v47 = v4;
        if ( v4 >= v56 )
          goto LABEL_75;
        goto LABEL_8;
      }
    }
    *((_BYTE *)v12 + v22) = 1;
    if ( !v58 )
      goto LABEL_41;
    v6 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64 *, int *))(*(_QWORD *)v45 + 32LL))(
           v45,
           LocaleName,
           &v44,
           &v46);
    if ( v6 < 0 )
    {
      v38 = (unsigned int)v6;
      v37 = 10060LL;
      goto LABEL_64;
    }
    if ( v46 )
    {
      v43 = 0;
      v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v45 + 56LL))(v45, (unsigned int)v44, &v43);
      v6 = v21;
      if ( v21 < 0 )
      {
        v37 = 10064LL;
        goto LABEL_63;
      }
      v29 = 2LL * (unsigned int)(v43 + 1);
      if ( !is_mul_ok((unsigned int)(v43 + 1), 2uLL) )
        v29 = -1LL;
      v30 = operator new[](v29, (const struct std::nothrow_t *)&std::nothrow);
      if ( v30 != v20 )
      {
        operator delete[](v20);
        v20 = v30;
        v59 = v30;
      }
      if ( !v20 )
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2753,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_65;
      }
      v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD))(*(_QWORD *)v45 + 64LL))(
              v45,
              (unsigned int)v44,
              v20,
              (unsigned int)(v43 + 1));
      v6 = v21;
      if ( v21 < 0 )
      {
        v37 = 10069LL;
        goto LABEL_63;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)&v50,
        (char *)v20,
        0xFFFFFFFFFFFFFFFFuLL);
    }
    else
    {
LABEL_41:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        (__int64)&v50,
        (__int64)&lpString1);
    }
    v31 = a1[1];
    if ( v31 == a1[3] )
    {
      v6 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
             a1,
             v31 + 1);
      if ( v6 < 0 )
      {
        v38 = (unsigned int)v6;
        v37 = 10085LL;
        goto LABEL_64;
      }
    }
    v32 = (LPCWCH *)(*a1 + 24 * a1[1]++);
    if ( v32 )
    {
      v32[1] = *(LPCWCH *)cchCount1;
      v32[2] = v55;
      v33 = v24;
      v24 = 0LL;
      lpString1 = 0LL;
      v55 = 0LL;
      *(_QWORD *)cchCount1 = 0LL;
      *v32 = v33;
    }
    v34 = a2[1];
    if ( v34 == a2[3] )
    {
      v6 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
             a2,
             v34 + 1);
      if ( v6 < 0 )
      {
        v38 = (unsigned int)v6;
        v37 = 10086LL;
        goto LABEL_64;
      }
    }
    v35 = (_QWORD *)(*a2 + 24 * a2[1]++);
    if ( v35 )
    {
      v35[1] = *((_QWORD *)&v50 + 1);
      v35[2] = v51;
      v36 = v50;
      v50 = 0uLL;
      v51 = 0LL;
      *v35 = v36;
    }
    v23 = v57;
LABEL_52:
    v13 = v41;
    goto LABEL_53;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x26FC,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
    (const char *)(unsigned int)v5);
LABEL_80:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
  return (unsigned int)v6;
}
