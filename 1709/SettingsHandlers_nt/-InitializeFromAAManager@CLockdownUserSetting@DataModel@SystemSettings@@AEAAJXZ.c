/*
 * XREFs of ?InitializeFromAAManager@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18002A730
 * Callers:
 *     ?GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019CB40 (-GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetAssignedAccessSingleAppInfo @ 0x18003BB30 (GetAssignedAccessSingleAppInfo.c)
 *     GetTemporarySingleAppSid @ 0x18003BBFC (GetTemporarySingleAppSid.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071248 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18019CCB8 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLockdownUserSetting::InitializeFromAAManager(
        SystemSettings::DataModel::CLockdownUserSetting *this)
{
  int AssignedAccessSingleAppInfo; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  unsigned __int16 *v6; // [rsp+28h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-28h]
  _QWORD v9[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( !*((_BYTE *)this + 312) )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    memset(v9, 0, 24);
    AssignedAccessSingleAppInfo = GetAssignedAccessSingleAppInfo(&v6, v9);
    v3 = AssignedAccessSingleAppInfo;
    if ( AssignedAccessSingleAppInfo < 0 )
    {
      v4 = 191LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownuser.cpp",
        (const char *)(unsigned int)AssignedAccessSingleAppInfo);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v6);
      return v3;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v6);
    if ( !v7 )
    {
      AssignedAccessSingleAppInfo = GetTemporarySingleAppSid(&v6);
      v3 = AssignedAccessSingleAppInfo;
      if ( AssignedAccessSingleAppInfo < 0 )
      {
        v4 = 194LL;
        goto LABEL_9;
      }
    }
    AssignedAccessSingleAppInfo = SystemSettings::DataModel::CLockdownUserSetting::Initialize(this, v6);
    v3 = AssignedAccessSingleAppInfo;
    if ( AssignedAccessSingleAppInfo < 0 )
    {
      v4 = 196LL;
      goto LABEL_9;
    }
    *((_BYTE *)this + 312) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v6);
  }
  return 0LL;
}
