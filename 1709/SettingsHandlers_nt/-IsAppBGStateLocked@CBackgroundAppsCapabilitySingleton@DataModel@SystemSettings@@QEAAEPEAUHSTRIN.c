/*
 * XREFs of ?IsAppBGStateLocked@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAEPEAUHSTRING__@@@Z @ 0x180092B80
 * Callers:
 *     ?get_IsSetByGroupPolicy@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180094290 (-get_IsSetByGroupPolicy@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008A67C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800926D0 (-GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180092F78 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::IsAppBGStateLocked(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this,
        HSTRING a2)
{
  bool v2; // di
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v3; // rcx
  int CurrentUserSidString; // eax
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rbx
  PCWSTR StringRawBuffer; // rax
  char v10; // bl
  unsigned __int16 *v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v16; // [rsp+70h] [rbp+20h] BYREF
  int v17; // [rsp+74h] [rbp+24h]
  HSTRING v18; // [rsp+78h] [rbp+28h] BYREF
  HSTRING string; // [rsp+80h] [rbp+30h] BYREF

  v18 = a2;
  v17 = HIDWORD(this);
  v2 = 0;
  v16 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  CurrentUserSidString = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetCurrentUserSidString(
                           v3,
                           (LPWSTR *)&v12);
  if ( CurrentUserSidString >= 0 )
  {
    string = 0LL;
    v5 = Microsoft::WRL::Wrappers::HString::Set(&string, &v18);
    v6 = retaddr;
    if ( v5 >= 0 )
    {
      v8 = qword_1803B7C80;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, PCWSTR, int *))(*(_QWORD *)v8 + 40LL))(
             v8,
             v12,
             StringRawBuffer,
             &v16);
      v6 = retaddr;
      if ( v5 >= 0 )
      {
        v10 = v16;
        WindowsDeleteString(string);
        v2 = (v10 & 4) != 0;
        goto LABEL_9;
      }
      v7 = 433LL;
    }
    else
    {
      v7 = 431LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v6,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
      (const char *)(unsigned int)v5);
    WindowsDeleteString(string);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      428LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
      (const char *)(unsigned int)CurrentUserSidString);
  }
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return v2;
}
