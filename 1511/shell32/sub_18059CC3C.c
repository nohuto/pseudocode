/*
 * XREFs of sub_18059CC3C @ 0x18059CC3C
 * Callers:
 *     ?_ResolveMrtStrings@CAppResolverLinkParse@@CAJ_NPEBG1111PEAPEAG222222@Z @ 0x18059C63C (-_ResolveMrtStrings@CAppResolverLinkParse@@CAJ_NPEBG1111PEAPEAG222222@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18002FCA8 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800E21CC (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180227444 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

void __fastcall sub_18059CC3C(__int64 *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  LSTATUS DWORDW; // eax
  int v7; // edx
  __int64 v8; // rax
  unsigned int v9; // eax
  char v10; // r15
  char v11; // r12
  unsigned int v12; // r14d
  unsigned int v13; // esi
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rdi
  unsigned int v17; // esi
  __int64 v18; // rdi
  __int64 v21; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-81h] BYREF
  int v23; // [rsp+3Ch] [rbp-7Dh] BYREF
  __int64 v24; // [rsp+40h] [rbp-79h] BYREF
  int v25; // [rsp+48h] [rbp-71h] BYREF
  __int64 v26; // [rsp+50h] [rbp-69h] BYREF
  __int64 v27; // [rsp+58h] [rbp-61h]
  __int64 v28; // [rsp+60h] [rbp-59h]
  const WCHAR *v29; // [rsp+68h] [rbp-51h] BYREF
  __int64 v30; // [rsp+70h] [rbp-49h]
  __int64 v31; // [rsp+78h] [rbp-41h]
  const WCHAR *v32; // [rsp+80h] [rbp-39h] BYREF
  __int64 v33; // [rsp+88h] [rbp-31h]
  __int64 v34; // [rsp+90h] [rbp-29h]
  __int64 v35; // [rsp+98h] [rbp-21h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-19h]
  __int64 v37; // [rsp+A8h] [rbp-11h]
  _QWORD v38[3]; // [rsp+B0h] [rbp-9h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !byte_18070FB78 )
  {
    byte_18070FB78 = 1;
    DWORDW = SHRegGetDWORDW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
               L"MaxLanguageKeywordSources",
               &dword_18070FB7C);
    v7 = dword_18070FB7C;
    if ( DWORDW < 0 )
      v7 = 3;
    dword_18070FB7C = v7;
  }
  v8 = *a1;
  v24 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64 *))(v8 + 64))(a1, &v24) >= 0
    && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 24LL))(v24, &v22) >= 0 )
  {
    v9 = v22;
    v10 = 0;
    v26 = 0LL;
    v11 = 0;
    v27 = 0LL;
    v12 = 0;
    v28 = 0LL;
    v13 = 0;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    memset(v38, 0, sizeof(v38));
    if ( v22 )
    {
      do
      {
        if ( v10 && v11 )
          break;
        v21 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v24 + 32LL))(v24, v13, &v21) >= 0 )
        {
          if ( !v10 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 88LL))(v21, &v25) >= 0 )
          {
            if ( v25 )
            {
              v14 = v21;
              v10 = 1;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
              v27 = -1LL;
              v28 = -1LL;
              if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 24LL))(v14, &v26) >= 0 )
              {
                v15 = v21;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
                v36 = -1LL;
                v37 = -1LL;
                (*(void (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v15 + 64LL))(
                  v15,
                  L"Language",
                  &v35);
              }
            }
          }
          if ( dword_18070FB7C )
          {
            if ( !v11 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 72LL))(v21, &v23) >= 0 )
            {
              if ( v23 )
              {
                v16 = v21;
                v11 = 1;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
                v33 = -1LL;
                v34 = -1LL;
                if ( (*(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v16 + 24LL))(v16, &v32) >= 0 )
                {
                  if ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                                       (__int64)&v26,
                                       &v32) != 2 )
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                      (__int64)v38,
                      (__int64)L"%ls ",
                      v32);
                  ++v12;
                }
              }
            }
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
        v9 = v22;
        ++v13;
      }
      while ( v13 < v22 );
    }
    v17 = 0;
    if ( v9 )
    {
      do
      {
        if ( dword_18070FB7C <= v12 )
          break;
        v21 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v24 + 32LL))(v24, v17, &v21) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 88LL))(v21, &v23) >= 0
          && v23 )
        {
          v18 = v21;
          v29 = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
          v30 = -1LL;
          v31 = -1LL;
          if ( (*(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v18 + 24LL))(v18, &v29) >= 0
            && (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                               (__int64)&v26,
                               &v29) != 2
            && (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                               (__int64)&v32,
                               &v29) != 2 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              (__int64)v38,
              (__int64)L"%ls ",
              v29);
          }
          ++v12;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
        ++v17;
      }
      while ( v17 < v22 );
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&v26, a2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&v35, a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(v38, a4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  }
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
}
