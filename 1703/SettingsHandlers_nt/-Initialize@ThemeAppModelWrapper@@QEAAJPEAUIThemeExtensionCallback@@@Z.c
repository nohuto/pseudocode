/*
 * XREFs of ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18028E294
 * Callers:
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x18019F970 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1801A0370 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ACCC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180051C10 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180074208 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180097828 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x18028EEF8 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180291434 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x1802914AC (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180291648 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x180291884 (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ThemeAppModelWrapper::Initialize(ThemeAppModelWrapper *this, struct IThemeExtensionCallback *a2)
{
  __int64 v4; // rbx
  HRESULT ActivationFactory; // ebx
  __int64 v6; // rdx
  HRESULT v7; // eax
  __int64 v8; // rdx
  int UserSidFromToken; // eax
  int appended; // eax
  __int64 v11; // rdx
  HSTRING Reserved1; // [rsp+28h] [rbp-49h] BYREF
  _QWORD v14[3]; // [rsp+30h] [rbp-41h] BYREF
  LPOLESTR lpsz; // [rsp+48h] [rbp-29h] BYREF
  __int64 v16; // [rsp+50h] [rbp-21h]
  __int64 v17; // [rsp+58h] [rbp-19h]
  HSTRING v18[2]; // [rsp+60h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-1h] BYREF
  __int64 v20; // [rsp+88h] [rbp+17h]
  GUID pguid; // [rsp+90h] [rbp+1Fh] BYREF
  HSTRING_HEADER v22; // [rsp+A0h] [rbp+2Fh] BYREF
  __int64 v23; // [rsp+B8h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v18[1] = (HSTRING)-2LL;
  *((_QWORD *)this + 10) = a2;
  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.AppExtension",
    0x2Eu,
    0x2Du);
  v4 = v20;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  ActivationFactory = RoGetActivationFactory(v4, &GUID_91707564_ce06_44fb_b6bf_d54bb86759a8, this);
  v20 = 0LL;
  if ( ActivationFactory >= 0 )
  {
    *(_QWORD *)&pguid.Data1 = 0LL;
    *(_QWORD *)pguid.Data4 = 0LL;
    ActivationFactory = CoCreateGuid(&pguid);
    if ( ActivationFactory < 0 )
    {
      v6 = 89LL;
      goto LABEL_3;
    }
    lpsz = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    v16 = -1LL;
    v17 = -1LL;
    v7 = StringFromCLSID(&pguid, &lpsz);
    ActivationFactory = v7;
    if ( v7 < 0 )
    {
      v8 = 91LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v7);
LABEL_45:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      return (unsigned int)ActivationFactory;
    }
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&hstringHeader, lpsz);
    Reserved1 = (HSTRING)hstringHeader.Reserved.Reserved1;
    v7 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 2, &Reserved1);
    ActivationFactory = v7;
    if ( v7 < 0 )
    {
      v8 = 92LL;
      goto LABEL_10;
    }
    Reserved1 = 0LL;
    UserSidFromToken = Common::SidHelper::GetUserSidFromToken((HANDLE)0xFFFFFFFFFFFFFFFALL, (void **)&Reserved1);
    ActivationFactory = UserSidFromToken;
    if ( UserSidFromToken < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60,
        (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
        (const char *)(unsigned int)UserSidFromToken);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x60,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_44:
      operator delete(Reserved1);
      goto LABEL_45;
    }
    memset(&hstringHeader, 0, 20);
    appended = Common::SidHelper::ConvertSidToString(Reserved1, (struct Common::StringBuffer *)&hstringHeader);
    ActivationFactory = appended;
    if ( appended >= 0 )
    {
      v14[1] = (char *)this + 56;
      v14[0] = &Common::StringBufferBuilder::`vftable';
      v14[2] = (char *)this + 56;
      appended = Common::StringBuilder::AppendString(
                   (Common::StringBuilder *)v14,
                   L"SOFTWARE\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Deployment");
      ActivationFactory = appended;
      if ( appended >= 0 )
      {
        appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v14, L"\\");
        ActivationFactory = appended;
        if ( appended >= 0 )
        {
          appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v14, L"AppExtension");
          ActivationFactory = appended;
          if ( appended >= 0 )
          {
            appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v14, L"\\");
            ActivationFactory = appended;
            if ( appended >= 0 )
            {
              appended = Common::StringBuilder::AppendString(
                           (Common::StringBuilder *)v14,
                           L"com.microsoft.windows.deskthemepack");
              ActivationFactory = appended;
              if ( appended >= 0 )
              {
                appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v14, L"\\");
                ActivationFactory = appended;
                if ( appended >= 0 )
                {
                  appended = Common::StringBuilder::AppendString(
                               (Common::StringBuilder *)v14,
                               *(const unsigned __int16 **)&hstringHeader.Reserved.Reserved2[8]);
                  ActivationFactory = appended;
                  if ( appended >= 0 )
                  {
                    appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v14, L"\\");
                    ActivationFactory = appended;
                    if ( appended >= 0 )
                    {
                      appended = Common::StringBuilder::AppendString(
                                   (Common::StringBuilder *)v14,
                                   (const unsigned __int16 *)lpsz);
                      ActivationFactory = appended;
                      if ( appended >= 0 )
                      {
                        appended = Common::AutoResetEvent::Initialize((ThemeAppModelWrapper *)((char *)this + 40));
                        ActivationFactory = appended;
                        if ( appended >= 0 )
                        {
                          v18[0] = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                              &v22,
                                              (const WCHAR **)&ThemeAppModelWrapper::c_themeCatalogId)[1].Reserved.Reserved1;
                          appended = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 1, v18);
                          ActivationFactory = appended;
                          v23 = 0LL;
                          if ( appended >= 0 )
                          {
                            if ( !a2
                              || (appended = ThemeAppModelWrapper::RegisterForNotifications(this),
                                  ActivationFactory = appended,
                                  appended >= 0) )
                            {
                              ActivationFactory = 0;
LABEL_42:
                              if ( *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
                                operator delete[](*(void **)&hstringHeader.Reserved.Reserved2[8]);
                              goto LABEL_44;
                            }
                            v11 = 120LL;
                          }
                          else
                          {
                            v11 = 116LL;
                          }
                        }
                        else
                        {
                          v11 = 113LL;
                        }
                      }
                      else
                      {
                        v11 = 110LL;
                      }
                    }
                    else
                    {
                      v11 = 109LL;
                    }
                  }
                  else
                  {
                    v11 = 108LL;
                  }
                }
                else
                {
                  v11 = 107LL;
                }
              }
              else
              {
                v11 = 106LL;
              }
            }
            else
            {
              v11 = 105LL;
            }
          }
          else
          {
            v11 = 104LL;
          }
        }
        else
        {
          v11 = 103LL;
        }
      }
      else
      {
        v11 = 102LL;
      }
    }
    else
    {
      v11 = 98LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_42;
  }
  v6 = 85LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)ActivationFactory);
  return (unsigned int)ActivationFactory;
}
