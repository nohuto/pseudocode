/*
 * XREFs of ?GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJAEAEAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@1AEAW4ConfigSource@234@@Z @ 0x18003C548
 * Callers:
 *     ?GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJAEAEAEAW4ConfigSource@234@@Z @ 0x18003C768 (-GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJAEAEAEAW4ConfigSource@23.c)
 *     ?GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0@Z @ 0x18003C870 (-GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$NativeString@V-$Co.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_8e1fa8b0992c3f31052c423b0d487d3c___ @ 0x18003BD78 (Windows--Internal--AssignedAccess--AssignedAccessConfigurationHelper--FindUserInfoIf__lambda_8e1.c)
 *     ?GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessConfiguration@234@@Z @ 0x18003BF94 (-GetAssignedAccessConfiguration@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAs.c)
 *     ?GetAumidForSingleAppUserInfo@AssignedAccessUserInfoHelper@AssignedAccess@Internal@Windows@@SAJPEAUIAssignedAccessUserInfo@234@PEAPEAG@Z @ 0x18003C068 (-GetAumidForSingleAppUserInfo@AssignedAccessUserInfoHelper@AssignedAccess@Internal@Windows@@SAJP.c)
 *     ?GetConfigSource@AssignedAccessUserInfoHelper@AssignedAccess@Internal@Windows@@SAJPEAUIAssignedAccessUserInfo@234@PEAW4ConfigSource@234@@Z @ 0x18003C2A8 (-GetConfigSource@AssignedAccessUserInfoHelper@AssignedAccess@Internal@Windows@@SAJPEAUIAssignedA.c)
 *     ?GetSid@AssignedAccessUserInfoHelper@AssignedAccess@Internal@Windows@@SAJPEAUIAssignedAccessUserInfo@234@PEAPEAG@Z @ 0x18003C46C (-GetSid@AssignedAccessUserInfoHelper@AssignedAccess@Internal@Windows@@SAJPEAUIAssignedAccessUser.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800807E4 (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180080828 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AAManagerHelper::GetSingleAppInfo(
        Windows::Internal::AssignedAccess::AAManagerHelper *this,
        _BYTE *a2,
        __int64 a3,
        __int64 a4,
        enum Windows::Internal::AssignedAccess::ConfigSource *a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  int AssignedAccessConfiguration; // eax
  char v13; // cl
  unsigned int v14; // edi
  int UserInfoIf__lambda_8e1fa8b0992c3f31052c423b0d487d3c; // eax
  struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *v16; // rbx
  unsigned __int16 **v17; // rax
  int Sid; // eax
  __int64 v19; // rdx
  unsigned __int16 **v20; // rax
  int AumidForSingleAppUserInfo; // eax
  __int64 v22; // rdx
  __int64 v23; // [rsp+20h] [rbp-20h] BYREF
  __int64 v24; // [rsp+28h] [rbp-18h] BYREF
  struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *v25; // [rsp+30h] [rbp-10h] BYREF
  struct Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *v26; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         a3,
         &PreviousValue,
         -1LL);
  if ( v9 < 0 )
  {
    v10 = 47LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         a4,
         &PreviousValue,
         -1LL);
  if ( v9 < 0 )
  {
    v10 = 48LL;
    goto LABEL_3;
  }
  v26 = 0LL;
  *a2 = 0;
  *(_DWORD *)a5 = 0;
  AssignedAccessConfiguration = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessConfiguration(
                                  this,
                                  &v26);
  v14 = AssignedAccessConfiguration;
  if ( AssignedAccessConfiguration >= 0 )
  {
    v25 = 0LL;
    UserInfoIf__lambda_8e1fa8b0992c3f31052c423b0d487d3c = Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_8e1fa8b0992c3f31052c423b0d487d3c___(
                                                            v13,
                                                            (__int64 *)v26,
                                                            (__int64 *)&v25);
    v14 = UserInfoIf__lambda_8e1fa8b0992c3f31052c423b0d487d3c;
    if ( UserInfoIf__lambda_8e1fa8b0992c3f31052c423b0d487d3c < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x40,
        (__int64)"base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
        (const char *)(unsigned int)UserInfoIf__lambda_8e1fa8b0992c3f31052c423b0d487d3c);
LABEL_27:
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v25);
      goto LABEL_28;
    }
    v16 = v25;
    if ( !v25 )
    {
      v14 = 0;
      goto LABEL_27;
    }
    *a2 = 1;
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v24);
    v17 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v24);
    Sid = Windows::Internal::AssignedAccess::AssignedAccessUserInfoHelper::GetSid(v16, v17);
    v14 = Sid;
    if ( Sid < 0 )
    {
      v19 = 70LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v19,
        (__int64)"base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
        (const char *)(unsigned int)Sid);
LABEL_26:
      wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v24);
      goto LABEL_27;
    }
    Sid = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            a3,
            v24,
            -1LL);
    v14 = Sid;
    if ( Sid < 0 )
    {
      v19 = 71LL;
      goto LABEL_16;
    }
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v23);
    v20 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v23);
    AumidForSingleAppUserInfo = Windows::Internal::AssignedAccess::AssignedAccessUserInfoHelper::GetAumidForSingleAppUserInfo(
                                  v16,
                                  v20);
    v14 = AumidForSingleAppUserInfo;
    if ( AumidForSingleAppUserInfo >= 0 )
    {
      AumidForSingleAppUserInfo = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                    a4,
                                    v23,
                                    -1LL);
      v14 = AumidForSingleAppUserInfo;
      if ( AumidForSingleAppUserInfo >= 0 )
      {
        AumidForSingleAppUserInfo = Windows::Internal::AssignedAccess::AssignedAccessUserInfoHelper::GetConfigSource(
                                      v16,
                                      a5);
        v14 = AumidForSingleAppUserInfo;
        if ( AumidForSingleAppUserInfo >= 0 )
        {
          v14 = 0;
          goto LABEL_25;
        }
        v22 = 77LL;
      }
      else
      {
        v22 = 75LL;
      }
    }
    else
    {
      v22 = 74LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v22,
      (__int64)"base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
      (const char *)(unsigned int)AumidForSingleAppUserInfo);
LABEL_25:
    wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v23);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x35,
    (__int64)"base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
    (const char *)(unsigned int)AssignedAccessConfiguration);
LABEL_28:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v26);
  return v14;
}
