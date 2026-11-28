/*
 * XREFs of ?IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProvider@Credentials@Security@Windows@@PEA_N@Z @ 0x1800944CC
 * Callers:
 *     ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180093E68 (-GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180094184 (-GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180066FB8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider(
        const WCHAR **this,
        struct Windows::Security::Credentials::IWebAccountProvider *a2,
        bool *a3)
{
  bool v6; // di
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // eax
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF
  HSTRING v16; // [rsp+70h] [rbp+40h] BYREF
  HSTRING string; // [rsp+78h] [rbp+48h] BYREF

  v6 = 0;
  *a3 = 0;
  string = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct Windows::Security::Credentials::IWebAccountProvider *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &string);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v9 = (**(__int64 (__fastcall ***)(struct Windows::Security::Credentials::IWebAccountProvider *, GUID *, __int64 *))a2)(
           a2,
           &GUID_4a01eb05_4e42_41d4_b518_e008a5163614,
           &v15);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v16 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 56LL))(v15, &v16);
      v8 = v10;
      if ( v10 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               this + 5,
               StringRawBuffer,
               -1) == 2 )
        {
          v12 = WindowsGetStringRawBuffer(v16, 0LL);
          v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 this + 8,
                 v12,
                 -1) == 2;
        }
        *a3 = v6;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)v10);
      }
      Windows::Internal::String::~String(&v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x167,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x163,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v7);
  }
  Windows::Internal::String::~String(&string);
  return v8;
}
