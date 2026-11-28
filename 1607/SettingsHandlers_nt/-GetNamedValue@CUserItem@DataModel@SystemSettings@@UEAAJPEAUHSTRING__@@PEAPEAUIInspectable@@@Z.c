/*
 * XREFs of ?GetNamedValue@CUserItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802064E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056C58 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180056D00 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserTilePathBySize@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGIPEAPEAUIInspectable@@@Z @ 0x1801F21CC (-GetUserTilePathBySize@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGIPEAPEAUIInspect.c)
 *     ??$Start@$$V@UserItemGetNamedValue@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FD38C (--$Start@$$V@UserItemGetNamedValue@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??1?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF730 (--1-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802045EC (-Destroy@-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?SHGetDefaultUserPicturePath@DataModel@SystemSettings@@YAJPEAGK@Z @ 0x18020DA98 (-SHGetDefaultUserPicturePath@DataModel@SystemSettings@@YAJPEAGK@Z.c)
 *     ?Stop@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802103D8 (-Stop@-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CUserItem::GetNamedValue(
        SystemSettings::DataModel::CUserItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int String; // eax
  int v9; // ebx
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rdx
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  SystemSettings::DataModel::CUserManagerSingleton *v15; // rcx
  int UserTilePathBySize; // eax
  unsigned __int16 *v17; // rdx
  unsigned int v18; // r8d
  int v19; // eax
  int v20; // eax
  int UInt32; // eax
  _QWORD v23[4]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v24[40]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Dst[264]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v23[3] = -2LL;
  *a3 = 0LL;
  OtherUsersPageTelemetry::UserItemGetNamedValue::Start<>((OtherUsersPageTelemetry::UserItemGetNamedValue *)v24);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B5110, v6) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((HSTRING *)this + 35), a3);
    v9 = String;
    v10 = retaddr;
    if ( String < 0 )
    {
      v11 = (unsigned int)String;
      v12 = 4131LL;
LABEL_18:
      wil::details::in1diag3::_Log_Hr(
        v10,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)v11);
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B50D8, v7) )
  {
    memset(v23, 0, 24);
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 36), 0LL);
    UserTilePathBySize = SystemSettings::DataModel::CUserManagerSingleton::GetUserTilePathBySize(
                           v15,
                           StringRawBuffer,
                           *((_DWORD *)this + 74),
                           a3);
    v9 = UserTilePathBySize;
    if ( UserTilePathBySize < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1028,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)UserTilePathBySize);
    if ( v9 < 0 )
    {
      v19 = SystemSettings::DataModel::SHGetDefaultUserPicturePath(Dst, v17, v18);
      v9 = v19;
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x102F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)v19);
      if ( v9 >= 0 )
      {
        v20 = SystemSettings::DataModel::PropValueHelper::CreateString(Dst, a3);
        v9 = v20;
        if ( v20 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1032,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
            (const char *)(unsigned int)v20);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038BF38, v13) )
    {
      v10 = retaddr;
      v9 = -2147024809;
      v11 = 2147942487LL;
      v12 = 4157LL;
      goto LABEL_18;
    }
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0xFFFFFFFF, a3);
    v9 = UInt32;
    v10 = retaddr;
    if ( UInt32 < 0 )
    {
      v11 = (unsigned int)UInt32;
      v12 = 4153LL;
      goto LABEL_18;
    }
  }
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v24,
    (unsigned int)v9);
  v24[0] = &OtherUsersPageTelemetry::UserItemGetNamedValue::`vftable';
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v24);
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v24);
  return (unsigned int)v9;
}
