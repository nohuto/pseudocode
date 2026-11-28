/*
 * XREFs of ?GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJAEAEAEAW4ConfigSource@234@@Z @ 0x18003C768
 * Callers:
 *     IsSingleAppConfigured @ 0x18003BCE0 (IsSingleAppConfigured.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJAEAEAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@1AEAW4ConfigSource@234@@Z @ 0x18003C548 (-GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJAEAEAEAV-$NativeString@V.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AAManagerHelper::GetSingleAppInfo(
        Windows::Internal::AssignedAccess::AAManagerHelper *this,
        unsigned __int8 *a2,
        enum Windows::Internal::AssignedAccess::ConfigSource *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int SingleAppInfo; // eax
  __int64 v9; // rdx
  _QWORD v11[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v12[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *(_DWORD *)a3 = 0;
  memset(v12, 0, sizeof(v12));
  *a2 = 0;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v12,
         &PreviousValue,
         -1LL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    memset(v11, 0, sizeof(v11));
    SingleAppInfo = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v11,
                      &PreviousValue,
                      -1LL);
    v7 = SingleAppInfo;
    if ( SingleAppInfo >= 0 )
    {
      SingleAppInfo = Windows::Internal::AssignedAccess::AAManagerHelper::GetSingleAppInfo(
                        this,
                        a2,
                        (__int64)v12,
                        (__int64)v11,
                        a3);
      v7 = SingleAppInfo;
      if ( SingleAppInfo >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v9 = 41LL;
    }
    else
    {
      v9 = 40LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
      (const char *)(unsigned int)SingleAppInfo);
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v11);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x26,
    (__int64)"base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
    (const char *)(unsigned int)v6);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v12);
  return v7;
}
