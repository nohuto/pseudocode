/*
 * XREFs of sub_18059C99C @ 0x18059C99C
 * Callers:
 *     ?_ResolveMrtStrings@CAppResolverLinkParse@@CAJ_NPEBG1111PEAPEAG222222@Z @ 0x18059C63C (-_ResolveMrtStrings@CAppResolverLinkParse@@CAJ_NPEBG1111PEAPEAG222222@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180154B08 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18059C99C(__int64 *a1, __int64 *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v7; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v14; // [rsp+20h] [rbp-49h] BYREF
  __int64 v15; // [rsp+28h] [rbp-41h] BYREF
  __int64 v16; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+38h] [rbp-31h] BYREF
  int v18; // [rsp+40h] [rbp-29h] BYREF
  const WCHAR *v19; // [rsp+48h] [rbp-21h] BYREF
  __int64 v20; // [rsp+50h] [rbp-19h]
  __int64 v21; // [rsp+58h] [rbp-11h]
  __int64 v22; // [rsp+60h] [rbp-9h] BYREF
  __int64 v23; // [rsp+68h] [rbp-1h]
  __int64 v24; // [rsp+70h] [rbp+7h]

  *a3 = 0LL;
  *a4 = 0LL;
  v7 = *a2;
  v16 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64 *))(v7 + 48))(a2, &v16) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 24LL))(v16, a3) >= 0 )
  {
    v9 = v16;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, L"Language", &v22) >= 0 )
    {
      v10 = *a1;
      v17 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))(v10 + 72))(
             a1,
             &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
             &v17) >= 0 )
      {
        v14 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 176LL))(v17, &v14) >= 0
          && (*(int (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v14 + 136LL))(v14, L"msft-phonetic") >= 0
          && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 88LL))(v14, v22) >= 0 )
        {
          v11 = *a2;
          v15 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, __int64, __int64 *))(v11 + 56))(a2, v14, &v15) >= 0 )
          {
            v19 = 0LL;
            v20 = 0LL;
            v21 = 0LL;
            if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 80LL))(v15, &v18) >= 0 && !v18 )
            {
              v12 = v15;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
              v20 = -1LL;
              v21 = -1LL;
              if ( (*(int (__fastcall **)(__int64, const wchar_t *, const WCHAR **))(*(_QWORD *)v12 + 64LL))(
                     v12,
                     L"AlternateForm",
                     &v19) >= 0
                && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                     &v19,
                     L"msft-phonetic",
                     -1) == 2 )
              {
                (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v15 + 24LL))(v15, a4);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  }
  return ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
}
