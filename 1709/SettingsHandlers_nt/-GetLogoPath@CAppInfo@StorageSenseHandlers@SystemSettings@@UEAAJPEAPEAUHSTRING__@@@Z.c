/*
 * XREFs of ?GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180220A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180195734 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180195778 (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801957B0 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ??$?0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z @ 0x18019AEF8 (--$-0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180221C64 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoPath(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *newString)
{
  HSTRING *v4; // rsi
  signed int ActivationFactory; // ebx
  HSTRING v6; // rbx
  const unsigned __int16 *v7; // rdx
  __int64 *v8; // rax
  const unsigned __int16 *v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // rbx
  unsigned int v12; // edi
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rbx
  unsigned int v18; // [rsp+38h] [rbp-49h] BYREF
  HSTRING v19; // [rsp+40h] [rbp-41h] BYREF
  HSTRING v20; // [rsp+48h] [rbp-39h] BYREF
  __int64 v21; // [rsp+50h] [rbp-31h] BYREF
  __int64 v22; // [rsp+58h] [rbp-29h] BYREF
  __int64 v23; // [rsp+60h] [rbp-21h] BYREF
  __int64 v24; // [rsp+68h] [rbp-19h] BYREF
  __int64 v25; // [rsp+70h] [rbp-11h] BYREF
  __int64 v26; // [rsp+78h] [rbp-9h] BYREF
  __int64 v27[2]; // [rsp+80h] [rbp-1h] BYREF
  HSTRING string; // [rsp+90h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp+17h] BYREF

  v27[1] = -2LL;
  v4 = (HSTRING *)((char *)this + 112);
  ActivationFactory = *((_QWORD *)this + 14) == 0LL ? 0x80070490 : 0;
  if ( !*((_QWORD *)this + 14) )
  {
    v25 = 0LL;
    v27[0] = 0LL;
    v26 = 0LL;
    v24 = 0LL;
    v21 = 0LL;
    v23 = 0LL;
    v22 = 0LL;
    v20 = 0LL;
    if ( WindowsCreateStringReference(L"Windows.Internal.StateRepository.Package", 0x28u, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v6 = string;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    ActivationFactory = RoGetActivationFactory(v6, &GUID_6795a838_4013_4a1a_943d_0f8db4f3d396, &v25);
    if ( ActivationFactory >= 0 )
    {
      v8 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[45])v7);
      ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
                            *v8,
                            v27);
      if ( ActivationFactory >= 0 )
      {
        v10 = (__int64 *)Windows::Internal::StringReference::StringReference(
                           &string,
                           (const unsigned __int16 (*)[61])v9);
        ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
                              *v10,
                              &v26);
        if ( ActivationFactory >= 0 )
        {
          WindowsDeleteString(v20);
          v20 = 0LL;
          ActivationFactory = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(this, &v20);
          if ( ActivationFactory >= 0 )
          {
            v11 = v25;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
            ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v11 + 448LL))(
                                  v11,
                                  0LL,
                                  v20,
                                  &v24);
            if ( ActivationFactory >= 0 )
            {
              ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v27[0]
                                                                                                 + 304LL))(
                                    v27[0],
                                    0LL,
                                    v24,
                                    &v22);
              if ( ActivationFactory >= 0 )
              {
                v18 = 0;
                if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 56LL))(v22, &v18) < 0 || !v18 )
                  ActivationFactory = -2147418113;
                if ( ActivationFactory >= 0 )
                {
                  v12 = 0;
                  if ( v18 )
                  {
                    while ( 1 )
                    {
                      v19 = 0LL;
                      v13 = v22;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                      ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 48LL))(
                                            v13,
                                            v12,
                                            &v21);
                      if ( ActivationFactory >= 0 )
                      {
                        v14 = v21;
                        WindowsDeleteString(v19);
                        v19 = 0LL;
                        ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 176LL))(
                                              v14,
                                              &v19);
                        if ( ActivationFactory >= 0 )
                          break;
                      }
                      WindowsDeleteString(v19);
                      v19 = 0LL;
                      if ( ++v12 >= v18 )
                        goto LABEL_20;
                    }
                    WindowsDeleteString(v19);
                    v19 = 0LL;
                  }
LABEL_20:
                  if ( ActivationFactory >= 0 )
                  {
                    v15 = v26;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                    ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v15 + 48LL))(
                                          v15,
                                          v21,
                                          &v23);
                    if ( ActivationFactory >= 0 )
                    {
                      v16 = v23;
                      WindowsDeleteString(*v4);
                      *v4 = 0LL;
                      ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 88LL))(
                                            v16,
                                            v4);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    WindowsDeleteString(v20);
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  }
  if ( ActivationFactory >= 0 )
    WindowsDuplicateString(*v4, newString);
  return (unsigned int)ActivationFactory;
}
