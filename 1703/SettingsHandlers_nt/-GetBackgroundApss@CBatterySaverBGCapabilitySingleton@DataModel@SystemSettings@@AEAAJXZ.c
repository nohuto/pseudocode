/*
 * XREFs of ?GetBackgroundApss@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A763C
 * Callers:
 *     ?OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A7A00 (-OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008BA40 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A780C (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBackgroundApss(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v2; // rcx
  int CurrentUserSidString; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned __int16 *v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  CurrentUserSidString = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(v2, &v7);
  v4 = CurrentUserSidString;
  if ( CurrentUserSidString >= 0 )
  {
    CurrentUserSidString = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, char *, char *))(**((_QWORD **)this + 29)
                                                                                                 + 120LL))(
                             *((_QWORD *)this + 29),
                             v7,
                             (char *)this + 200,
                             (char *)this + 208);
    v4 = CurrentUserSidString;
    if ( CurrentUserSidString >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 134LL;
  }
  else
  {
    v5 = 131LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverbgcapabilitysingleton.cpp",
    (const char *)(unsigned int)CurrentUserSidString);
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return v4;
}
