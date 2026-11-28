/*
 * XREFs of ?GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802636B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x18009CF24 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x18009CF68 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18009D0EC (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18009D124 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ??$?0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z @ 0x1801C5088 (--$-0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180264748 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoPath(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *newString)
{
  HSTRING *v2; // rsi
  int ActivationFactory; // ebx
  __int64 *v6; // rax
  __int64 *v7; // rax
  HSTRING v8; // rbx
  __int64 v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rcx
  unsigned int v17; // [rsp+30h] [rbp-49h] BYREF
  HSTRING string; // [rsp+38h] [rbp-41h] BYREF
  HSTRING v19; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+48h] [rbp-31h] BYREF
  __int64 v21; // [rsp+50h] [rbp-29h] BYREF
  __int64 v22; // [rsp+58h] [rbp-21h] BYREF
  __int64 v23; // [rsp+60h] [rbp-19h] BYREF
  __int64 v24; // [rsp+68h] [rbp-11h] BYREF
  __int64 v25; // [rsp+70h] [rbp-9h] BYREF
  __int64 v26; // [rsp+78h] [rbp-1h] BYREF
  HSTRING v27[4]; // [rsp+80h] [rbp+7h] BYREF

  v2 = (HSTRING *)((char *)this + 112);
  if ( *((_QWORD *)this + 14) )
  {
    ActivationFactory = 0;
LABEL_25:
    WindowsDuplicateString(*v2, newString);
    return (unsigned int)ActivationFactory;
  }
  v26 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  string = 0LL;
  v6 = (__int64 *)Windows::Internal::StringReference::StringReference(v27, (const unsigned __int16 (*)[41])newString);
  ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
                        *v6,
                        &v26);
  if ( ActivationFactory >= 0 )
  {
    v7 = (__int64 *)Windows::Internal::StringReference::StringReference(
                      v27,
                      L"Windows.Internal.StateRepository.Application");
    ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
                          *v7,
                          &v25);
    if ( ActivationFactory >= 0 )
    {
      v8 = *Windows::Internal::StringReference::StringReference(
              v27,
              L"Windows.Internal.StateRepository.ApplicationResourceResolver");
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      ActivationFactory = RoGetActivationFactory(v8, &GUID_84463b2a_c88e_4597_b41f_17d3bf6486e9, &v24);
      if ( ActivationFactory >= 0 )
      {
        WindowsDeleteString(string);
        string = 0LL;
        ActivationFactory = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(this, &string);
        if ( ActivationFactory >= 0 )
        {
          v9 = v26;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v9 + 448LL))(
                                v9,
                                0LL,
                                string,
                                &v23);
          if ( ActivationFactory >= 0 )
          {
            ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v25 + 304LL))(
                                  v25,
                                  0LL,
                                  v23,
                                  &v20);
            if ( ActivationFactory >= 0 )
            {
              v17 = 0;
              if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 56LL))(v20, &v17) < 0 || !v17 )
                ActivationFactory = -2147418113;
              if ( ActivationFactory >= 0 )
              {
                v10 = 0;
                if ( v17 )
                {
                  while ( 1 )
                  {
                    v11 = v20;
                    v19 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                    ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(
                                          v11,
                                          v10,
                                          &v21);
                    if ( ActivationFactory >= 0 )
                    {
                      v12 = v21;
                      WindowsDeleteString(v19);
                      v19 = 0LL;
                      ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 176LL))(
                                            v12,
                                            &v19);
                      if ( ActivationFactory >= 0 )
                        break;
                    }
                    WindowsDeleteString(v19);
                    if ( ++v10 >= v17 )
                      goto LABEL_19;
                  }
                  WindowsDeleteString(v19);
                }
LABEL_19:
                if ( ActivationFactory >= 0 )
                {
                  v13 = v24;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                  ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 48LL))(
                                        v13,
                                        v21,
                                        &v22);
                  if ( ActivationFactory >= 0 )
                  {
                    v14 = v22;
                    WindowsDeleteString(*v2);
                    *v2 = 0LL;
                    ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 88LL))(v14, v2);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  WindowsDeleteString(string);
  v15 = v20;
  string = 0LL;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  if ( ActivationFactory >= 0 )
    goto LABEL_25;
  return (unsigned int)ActivationFactory;
}
