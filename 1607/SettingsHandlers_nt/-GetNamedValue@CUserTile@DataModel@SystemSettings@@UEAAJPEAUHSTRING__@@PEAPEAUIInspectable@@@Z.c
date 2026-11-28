/*
 * XREFs of ?GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206710
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056C58 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F1C70 (-GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1801F1F0C (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetUserTilePathBySize@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGIPEAPEAUIInspectable@@@Z @ 0x1801F21CC (-GetUserTilePathBySize@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGIPEAPEAUIInspect.c)
 *     ?_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801F36F0 (-_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ??$Start@$$V@UserTileGetNamedValue@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FD4DC (--$Start@$$V@UserTileGetNamedValue@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??1UserTileGetNamedValue@UserPageTelemetry@@QEAA@XZ @ 0x180201248 (--1UserTileGetNamedValue@UserPageTelemetry@@QEAA@XZ.c)
 *     ?SHGetDefaultUserPicturePath@DataModel@SystemSettings@@YAJPEAGK@Z @ 0x18020DA98 (-SHGetDefaultUserPicturePath@DataModel@SystemSettings@@YAJPEAGK@Z.c)
 *     ?Stop@?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210730 (-Stop@-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CUserTile::GetNamedValue(
        SystemSettings::DataModel::CUserTile *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int v5; // ebx
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int v8; // eax
  int DefaultAccount; // eax
  __int64 v10; // rdx
  HRESULT v11; // eax
  unsigned __int64 v12; // r9
  SystemSettings::DataModel::CUserManagerSingleton *v13; // rcx
  int v14; // eax
  SystemSettings::DataModel::CUserManagerSingleton *v15; // rcx
  const unsigned __int16 *v16; // r8
  int Boolean; // eax
  SystemSettings::DataModel::CUserManagerSingleton *v18; // rcx
  int Property; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  SystemSettings::DataModel::CUserManagerSingleton *v21; // rcx
  int UserTilePathBySize; // eax
  unsigned __int16 *v23; // rdx
  unsigned int v24; // r8d
  int v25; // eax
  int v26; // eax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v29[3]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v30[320]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Dst[264]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v29[1] = -2LL;
  UserPageTelemetry::UserTileGetNamedValue::Start<>((UserPageTelemetry::UserTileGetNamedValue *)v30);
  *a3 = 0LL;
  v5 = -2147024809;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B8DA0, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B8D90, v7) )
    {
      SystemSettings::DataModel::CUserManagerSingleton::_GetUacInfo(v15);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(word_1804515DC, a3);
      v5 = Boolean;
      if ( Boolean < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x241,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)Boolean);
      goto LABEL_36;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B50D8, v16) )
    {
LABEL_36:
      wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v30,
        (unsigned int)v5);
      goto LABEL_37;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    Property = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(v18, L"SID", &string);
    v5 = Property;
    if ( Property < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x246,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)Property);
    if ( v5 >= 0 )
    {
      v29[0] = 0LL;
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      UserTilePathBySize = SystemSettings::DataModel::CUserManagerSingleton::GetUserTilePathBySize(
                             v21,
                             StringRawBuffer,
                             0x3Cu,
                             a3);
      v5 = UserTilePathBySize;
      if ( UserTilePathBySize < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x24A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)UserTilePathBySize);
      if ( v5 < 0 )
      {
        v25 = SystemSettings::DataModel::SHGetDefaultUserPicturePath(Dst, v23, v24);
        v5 = v25;
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x251,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
            (const char *)(unsigned int)v25);
        if ( v5 >= 0 )
        {
          v26 = SystemSettings::DataModel::PropValueHelper::CreateString(Dst, a3);
          v5 = v26;
          if ( v26 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x254,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
              (const char *)(unsigned int)v26);
        }
      }
      v29[0] = 0LL;
      CoTaskMemFree(0LL);
    }
LABEL_35:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_36;
  }
  string = 0LL;
  LODWORD(v29[0]) = 0;
  v8 = LsaLookupUserAccountType(0LL, v29) | 0x10000000;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_12;
  }
  if ( LODWORD(v29[0]) != 5 )
  {
LABEL_12:
    WindowsDeleteString(string);
    string = 0LL;
    DefaultAccount = SystemSettings::DataModel::CUserManagerSingleton::GetProperty(
                       v13,
                       L"ConnectedInfoSubtitle",
                       &string);
    v5 = DefaultAccount;
    if ( DefaultAccount < 0 )
    {
      v10 = 571LL;
      goto LABEL_14;
    }
LABEL_16:
    v14 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v5 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x23D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v14);
    goto LABEL_35;
  }
  DefaultAccount = SystemSettings::DataModel::CUserManagerSingleton::GetDefaultAccount((RTL_SRWLOCK *)&SystemSettings::DataModel::g_UserManagerSingleton);
  v5 = DefaultAccount;
  if ( DefaultAccount < 0 )
  {
    v10 = 566LL;
LABEL_14:
    v12 = (unsigned int)DefaultAccount;
    goto LABEL_15;
  }
  WindowsDeleteString(string);
  string = 0LL;
  v11 = WindowsDuplicateString(*((HSTRING *)&xmmword_1804514B0 + 1), &string);
  v5 = v11;
  if ( v11 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
      (const char *)(unsigned int)v11);
  if ( v5 >= 0 )
    goto LABEL_16;
  v12 = (unsigned int)v5;
  v10 = 567LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)v12);
  WindowsDeleteString(string);
  string = 0LL;
LABEL_37:
  UserPageTelemetry::UserTileGetNamedValue::~UserTileGetNamedValue((UserPageTelemetry::UserTileGetNamedValue *)v30);
  return (unsigned int)v5;
}
