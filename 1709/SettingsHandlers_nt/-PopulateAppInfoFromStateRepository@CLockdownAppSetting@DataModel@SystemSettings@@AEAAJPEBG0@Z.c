/*
 * XREFs of ?PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x18002A24C
 * Callers:
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x18019B88C (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x180050E7C (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180071000 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C9B40 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ @ 0x18015621C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180195734 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180195778 (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801957B0 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ??$?0$0CG@@StringReference@Internal@Windows@@QEAA@AEAY0CG@$$CBG@Z @ 0x18019AEB4 (--$-0$0CG@@StringReference@Internal@Windows@@QEAA@AEAY0CG@$$CBG@Z.c)
 *     ??$?0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z @ 0x18019AEF8 (--$-0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::PopulateAppInfoFromStateRepository(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // rbx
  int ActivationFactory; // ebx
  __int64 v8; // rbx
  const unsigned __int16 *v9; // rdx
  _QWORD *v10; // rax
  __int64 v11; // rbx
  const unsigned __int16 *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rbx
  _QWORD *v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rax
  PCWSTR StringRawBuffer; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rax
  _QWORD *v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // rax
  _QWORD *v25; // rbx
  __int64 v26; // rdi
  __int64 v27; // rax
  _QWORD *v28; // rbx
  __int64 v29; // rdi
  __int64 v30; // rax
  PCWSTR v31; // rax
  _QWORD *v33; // [rsp+30h] [rbp-49h] BYREF
  HSTRING v34; // [rsp+38h] [rbp-41h] BYREF
  __int64 v35; // [rsp+40h] [rbp-39h] BYREF
  __int64 v36; // [rsp+48h] [rbp-31h] BYREF
  __int64 v37; // [rsp+50h] [rbp-29h] BYREF
  HSTRING string; // [rsp+58h] [rbp-21h] BYREF
  __int64 v39; // [rsp+60h] [rbp-19h] BYREF
  __int64 v40; // [rsp+68h] [rbp-11h] BYREF
  _QWORD v41[2]; // [rsp+70h] [rbp-9h] BYREF
  HSTRING v42[4]; // [rsp+80h] [rbp+7h] BYREF

  v41[1] = -2LL;
  v41[0] = 0LL;
  v40 = 0LL;
  v35 = 0LL;
  v39 = 0LL;
  v33 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  string = 0LL;
  v34 = 0LL;
  v6 = *(_QWORD *)Windows::Internal::StringReference::StringReference(v42, L"Windows.Internal.StateRepository.User");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  ActivationFactory = RoGetActivationFactory(v6, &GUID_b07904dd_31f6_452c_a738_fa5a2fda337b, &v37);
  if ( ActivationFactory >= 0 )
  {
    v8 = v37;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v42, a2);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v8 + 80LL))(
                          v8,
                          v42[0],
                          &v36);
    if ( ActivationFactory >= 0 )
    {
      v10 = (_QWORD *)Windows::Internal::StringReference::StringReference(v42, (const unsigned __int16 (*)[45])v9);
      ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
                            *v10,
                            &v40);
      if ( ActivationFactory >= 0 )
      {
        v11 = v40;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v42, a3);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64 *))(*(_QWORD *)v11 + 240LL))(
                              v11,
                              v36,
                              v42[0],
                              &v35);
        if ( ActivationFactory >= 0 )
        {
          if ( !v35 )
          {
LABEL_6:
            ActivationFactory = -2147467259;
            goto LABEL_18;
          }
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v35 + 400LL))(
                                v35,
                                (char *)this + 264);
          if ( ActivationFactory >= 0 )
          {
            v13 = (_QWORD *)Windows::Internal::StringReference::StringReference(
                              v42,
                              (const unsigned __int16 (*)[61])v12);
            ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
                                  *v13,
                                  &v39);
            if ( ActivationFactory >= 0 )
            {
              v14 = v39;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
              ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD **))(*(_QWORD *)v14 + 48LL))(
                                    v14,
                                    v35,
                                    &v33);
              if ( ActivationFactory >= 0 )
              {
                v15 = v33;
                v16 = *v33;
                v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&string);
                ActivationFactory = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v16 + 48))(v15, v17);
                if ( ActivationFactory >= 0 )
                {
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                        (char *)this + 272,
                                        StringRawBuffer,
                                        -1LL);
                  if ( ActivationFactory >= 0 )
                  {
                    v19 = v33;
                    v20 = *v33;
                    v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&v34);
                    if ( (*(int (__fastcall **)(_QWORD *, __int64))(v20 + 88))(v19, v21) < 0 )
                    {
                      v22 = v33;
                      v23 = *v33;
                      v24 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&v34);
                      if ( (*(int (__fastcall **)(_QWORD *, __int64))(v23 + 160))(v22, v24) < 0 )
                      {
                        v25 = v33;
                        v26 = *v33;
                        v27 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&v34);
                        if ( (*(int (__fastcall **)(_QWORD *, __int64))(v26 + 64))(v25, v27) < 0 )
                        {
                          v28 = v33;
                          v29 = *v33;
                          v30 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&v34);
                          if ( (*(int (__fastcall **)(_QWORD *, __int64))(v29 + 136))(v28, v30) < 0 )
                            goto LABEL_6;
                        }
                      }
                    }
                    v31 = WindowsGetStringRawBuffer(v34, 0LL);
                    ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                          (char *)this + 296,
                                          v31,
                                          -1LL);
                    if ( ActivationFactory >= 0 )
                    {
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
                      ActivationFactory = SystemSettings::DataModel::PropValueHelper::CreateString(
                                            *((const unsigned __int16 **)this + 37),
                                            (struct IInspectable **)this + 32);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_18:
  Windows::Internal::String::~String((Windows::Internal::String *)&v34);
  Windows::Internal::String::~String((Windows::Internal::String *)&string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(v41);
  return (unsigned int)ActivationFactory;
}
