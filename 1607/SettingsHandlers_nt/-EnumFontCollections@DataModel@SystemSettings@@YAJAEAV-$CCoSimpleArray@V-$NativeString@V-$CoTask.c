/*
 * XREFs of ?EnumFontCollections@DataModel@SystemSettings@@YAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x18015BE58
 * Callers:
 *     ?_InitializeStrings@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJXZ @ 0x18016BE40 (-_InitializeStrings@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_InitializeStrings@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJXZ @ 0x18016BEA0 (-_InitializeStrings@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E9A8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180066FB8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800AA2C0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x18010A240 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x180139A5C (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ??$ScopeExit@V_lambda_6a11e7e26eea12e06ac5b5e91a8e3355_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_6a11e7e26eea12e06ac5b5e91a8e3355_@@@details@0@$$QEAV_lambda_6a11e7e26eea12e06ac5b5e91a8e3355_@@@Z @ 0x180140AB8 (--$ScopeExit@V_lambda_6a11e7e26eea12e06ac5b5e91a8e3355_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_6a11e.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::EnumFontCollections(_QWORD *a1, _QWORD *a2)
{
  int v4; // eax
  int v5; // edi
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // r14d
  __int64 UserDefaultLocaleName; // rbx
  _DWORD *v10; // rax
  _BYTE *v11; // rsi
  char v12; // r13
  unsigned int v13; // edi
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  size_t v18; // rax
  void *v19; // rax
  void *v20; // rbx
  int v21; // eax
  __int64 v22; // r14
  const WCHAR **v23; // rax
  size_t v24; // rax
  void *v25; // rdi
  void *v26; // r8
  __int64 v27; // rdx
  const WCHAR **v28; // rdx
  const WCHAR *v29; // rax
  __int64 v30; // rdx
  _QWORD *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 v35; // rdx
  int v37; // [rsp+38h] [rbp-D0h] BYREF
  int v38; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v39; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+48h] [rbp-C0h] BYREF
  int v41; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v42; // [rsp+54h] [rbp-B4h]
  __int64 v43; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v45; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v46; // [rsp+78h] [rbp-90h]
  __int64 v47; // [rsp+80h] [rbp-88h] BYREF
  const WCHAR *v48; // [rsp+88h] [rbp-80h] BYREF
  const WCHAR *v49; // [rsp+90h] [rbp-78h]
  const WCHAR *v50; // [rsp+98h] [rbp-70h]
  unsigned int v51; // [rsp+A0h] [rbp-68h]
  wchar_t **v52; // [rsp+A8h] [rbp-60h]
  __int64 v53; // [rsp+B0h] [rbp-58h]
  void *v54; // [rsp+B8h] [rbp-50h]
  _QWORD v55[3]; // [rsp+C0h] [rbp-48h] BYREF
  char v56; // [rsp+D8h] [rbp-30h]
  __int64 v57; // [rsp+E0h] [rbp-28h]
  _DWORD *v58; // [rsp+E8h] [rbp-20h]
  WCHAR LocaleName[88]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v57 = -2LL;
  v47 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  v4 = DWriteCreateFactory(0LL, &GUID_b859ee5a_d838_4b5b_a2e8_1adc7d93db48, &v47);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v44 = 0LL;
    v6 = v47;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, &v44, 0LL);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 24LL))(v44);
      v51 = v8;
      UserDefaultLocaleName = GetUserDefaultLocaleName(LocaleName, 85);
      LOBYTE(v37) = 0;
      *(_QWORD *)&v45 = &v37;
      *((_QWORD *)&v45 + 1) = a1;
      v46 = a2;
      wil::ScopeExit<_lambda_6a11e7e26eea12e06ac5b5e91a8e3355_>((__int64)v55, &v45);
      v10 = operator new[](6uLL, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v10;
      v58 = v10;
      if ( v10 )
      {
        *v10 = 0;
        *((_WORD *)v10 + 2) = 0;
        v12 = 1;
        v13 = 0;
        v42 = 0;
        v53 = UserDefaultLocaleName;
        if ( v8 )
        {
          while ( 1 )
          {
            if ( !v12 )
              goto LABEL_64;
            v12 = 0;
            v43 = 0LL;
            v14 = v44;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
            v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 32LL))(v14, v13, &v43);
            v5 = v15;
            if ( v15 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1590,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                (const char *)(unsigned int)v15);
              goto LABEL_63;
            }
            v40 = 0LL;
            v16 = v43;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
            v17 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, &v40);
            v5 = v17;
            if ( v17 < 0 )
            {
              v35 = 5524LL;
              goto LABEL_60;
            }
            LODWORD(v39) = 0;
            v41 = 0;
            v17 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64 *, int *))(*(_QWORD *)v40 + 32LL))(
                    v40,
                    L"en-us",
                    &v39,
                    &v41);
            v5 = v17;
            if ( v17 < 0 )
              break;
            LODWORD(v39) = v41 != 0 ? v39 : 0;
            v38 = 0;
            v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v40 + 56LL))(
                    v40,
                    (unsigned int)v39,
                    &v38);
            v5 = v17;
            if ( v17 < 0 )
            {
              v35 = 5539LL;
LABEL_60:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v35,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                (const char *)(unsigned int)v17);
              goto LABEL_61;
            }
            v18 = 2LL * (unsigned int)(v38 + 1);
            if ( !is_mul_ok((unsigned int)(v38 + 1), 2uLL) )
              v18 = -1LL;
            v19 = operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
            v20 = v19;
            v54 = v19;
            if ( !v19 )
            {
              v5 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x15A6,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                (const char *)0x8007000ELL);
              goto LABEL_56;
            }
            v48 = 0LL;
            v49 = 0LL;
            v50 = 0LL;
            v45 = 0uLL;
            v46 = 0LL;
            v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD))(*(_QWORD *)v40 + 64LL))(
                    v40,
                    (unsigned int)v39,
                    v19,
                    (unsigned int)(v38 + 1));
            v5 = v21;
            if ( v21 < 0 )
            {
              v33 = 5547LL;
LABEL_53:
              v34 = (unsigned int)v21;
LABEL_54:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v33,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                (const char *)v34);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
LABEL_56:
              operator delete[](v20);
LABEL_61:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
LABEL_63:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
              goto LABEL_65;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v48,
              (char *)v20,
              0xFFFFFFFFFFFFFFFFuLL);
            v22 = 0LL;
            v23 = (const WCHAR **)off_180327208;
            v52 = off_180327208;
            do
            {
              if ( !v11[v22] )
              {
                if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                       &v48,
                       *v23,
                       -1) == 2 )
                {
                  v11[v22] = 1;
                  if ( !v53 )
                    goto LABEL_31;
                  v21 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64 *, int *))(*(_QWORD *)v40 + 32LL))(
                          v40,
                          LocaleName,
                          &v39,
                          &v41);
                  v5 = v21;
                  if ( v21 < 0 )
                  {
                    v33 = 5563LL;
                    goto LABEL_53;
                  }
                  if ( v41 )
                  {
                    v38 = 0;
                    v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v40 + 56LL))(
                            v40,
                            (unsigned int)v39,
                            &v38);
                    v5 = v21;
                    if ( v21 < 0 )
                    {
                      v33 = 5567LL;
                      goto LABEL_53;
                    }
                    v24 = 2LL * (unsigned int)(v38 + 1);
                    if ( !is_mul_ok((unsigned int)(v38 + 1), 2uLL) )
                      v24 = -1LL;
                    v25 = operator new[](v24, (const struct std::nothrow_t *)&std::nothrow);
                    if ( v25 != v20 )
                    {
                      operator delete[](v20);
                      v20 = v25;
                      v54 = v25;
                    }
                    if ( !v20 )
                    {
                      v5 = -2147024882;
                      v34 = 2147942414LL;
                      v33 = 5570LL;
                      goto LABEL_54;
                    }
                    v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD))(*(_QWORD *)v40 + 64LL))(
                            v40,
                            (unsigned int)v39,
                            v20,
                            (unsigned int)(v38 + 1));
                    v5 = v21;
                    if ( v21 < 0 )
                    {
                      v33 = 5572LL;
                      goto LABEL_53;
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)&v45,
                      (char *)v20,
                      0xFFFFFFFFFFFFFFFFuLL);
                  }
                  else
                  {
LABEL_31:
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (__int64)&v45,
                      (__int64)&v48);
                  }
                  v27 = a1[1];
                  if ( v27 == a1[3] )
                  {
                    v5 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                           a1,
                           v27 + 1,
                           v26);
                    if ( v5 < 0 )
                    {
                      v34 = (unsigned int)v5;
                      v33 = 5588LL;
                      goto LABEL_54;
                    }
                  }
                  v28 = (const WCHAR **)(*a1 + 24 * a1[1]++);
                  if ( v28 )
                  {
                    v28[1] = v49;
                    v28[2] = v50;
                    v29 = v48;
                    v48 = 0LL;
                    v50 = 0LL;
                    v49 = 0LL;
                    *v28 = v29;
                  }
                  v30 = a2[1];
                  if ( v30 == a2[3] )
                  {
                    v5 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                           a2,
                           v30 + 1,
                           v26);
                    if ( v5 < 0 )
                    {
                      v34 = (unsigned int)v5;
                      v33 = 5589LL;
                      goto LABEL_54;
                    }
                  }
                  v31 = (_QWORD *)(*a2 + 24 * a2[1]++);
                  if ( v31 )
                  {
                    v31[1] = *((_QWORD *)&v45 + 1);
                    v31[2] = v46;
                    v32 = v45;
                    v45 = 0uLL;
                    v46 = 0LL;
                    *v31 = v32;
                  }
                }
                else
                {
                  v12 = 1;
                }
                v23 = (const WCHAR **)v52;
              }
              v22 = (unsigned int)(v22 + 1);
              v52 = (wchar_t **)++v23;
            }
            while ( (unsigned int)v22 < 6 );
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
            operator delete[](v20);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
            v13 = v42 + 1;
            v42 = v13;
            if ( v13 >= v51 )
              goto LABEL_64;
          }
          v35 = 5530LL;
          goto LABEL_60;
        }
LABEL_64:
        LOBYTE(v37) = 1;
        v5 = 0;
      }
      else
      {
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1584,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)0x8007000ELL);
      }
LABEL_65:
      operator delete[](v11);
      if ( v56 )
      {
        v56 = 0;
        if ( !*(_BYTE *)v55[0] )
        {
          CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(v55[1]);
          CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(v55[2]);
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x156F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x156B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  return (unsigned int)v5;
}
