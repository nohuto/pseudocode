/*
 * XREFs of ?GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0@Z @ 0x18003C870
 * Callers:
 *     GetAssignedAccessSingleAppInfo @ 0x18003BB30 (GetAssignedAccessSingleAppInfo.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJAEAEAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@1AEAW4ConfigSource@234@@Z @ 0x18003C548 (-GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJAEAEAEAV-$NativeString@V.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AAManagerHelper::GetSingleAppInfo(
        Windows::Internal::AssignedAccess::AAManagerHelper *this,
        __int64 a2,
        __int64 a3)
{
  int SingleAppInfo; // ebx
  __int64 v7; // rdx
  _DWORD v9[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v11; // [rsp+68h] [rbp+20h] BYREF

  SingleAppInfo = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    a2,
                    &PreviousValue,
                    -1LL);
  if ( SingleAppInfo < 0 )
  {
    v7 = 25LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
      (const char *)(unsigned int)SingleAppInfo);
    return (unsigned int)SingleAppInfo;
  }
  SingleAppInfo = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    a3,
                    &PreviousValue,
                    -1LL);
  if ( SingleAppInfo < 0 )
  {
    v7 = 26LL;
    goto LABEL_3;
  }
  v9[0] = 0;
  v11 = 0;
  SingleAppInfo = Windows::Internal::AssignedAccess::AAManagerHelper::GetSingleAppInfo(
                    this,
                    &v11,
                    a2,
                    a3,
                    (enum Windows::Internal::AssignedAccess::ConfigSource *)v9);
  if ( SingleAppInfo < 0 )
  {
    v7 = 29LL;
    goto LABEL_3;
  }
  return 0LL;
}
