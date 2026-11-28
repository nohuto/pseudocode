/*
 * XREFs of ?get_IsSetByGroupPolicy@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EFC60
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree_0 @ 0x18000E944 (LocalFree_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180025C0C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18017FFFC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18020B560 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CAddPinSetting *this,
        bool *a2)
{
  int v3; // r14d
  bool v4; // si
  int IsDeviceJoined; // eax
  signed int CurrentUserSid; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v10; // eax
  LPWSTR *v11; // rsi
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int CanCurrentUserProvisionNgcKey; // eax
  bool v16; // zf
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v18; // [rsp+78h] [rbp+38h] BYREF
  PSID Sid; // [rsp+80h] [rbp+40h] BYREF
  HLOCAL hMem; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0;
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  v3 = dword_1803A5A40;
  v4 = 0;
  v18 = 0;
  IsDeviceJoined = DsrIsDeviceJoined(&v18, 0LL);
  CurrentUserSid = IsDeviceJoined;
  if ( IsDeviceJoined >= 0 )
  {
    v4 = v18 != 0;
    CurrentUserSid = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      150LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)IsDeviceJoined);
  }
  if ( CurrentUserSid < 0 )
  {
    v7 = (unsigned int)CurrentUserSid;
    v8 = 2192LL;
LABEL_6:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)v7);
    return (unsigned int)CurrentUserSid;
  }
  if ( (unsigned int)(v3 - 5) > 1 || !v4 )
  {
    if ( (unsigned int)(v3 - 2) > 1 )
      return 0LL;
    hMem = 0LL;
    v11 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
    *v11 = 0LL;
    CurrentUserSid = GetCurrentUserSid(&Sid);
    if ( CurrentUserSid >= 0 )
    {
      CurrentUserSid = ConvertSidToStringSidW(Sid, v11) ? 0 : ResultFromKnownLastError();
      LocalFree_0(Sid);
      if ( CurrentUserSid >= 0 )
      {
        v18 = 2;
        v12 = NgcQueryEnabled(hMem, L"login.windows.net", 0LL, &v18, 0LL);
        CurrentUserSid = v12;
        if ( v12 < 0 )
        {
          v13 = (unsigned int)v12;
          v14 = 2209LL;
          goto LABEL_29;
        }
        if ( v18 == 1 )
        {
          LODWORD(Sid) = 0;
          CanCurrentUserProvisionNgcKey = DsrCanCurrentUserProvisionNgcKey(&Sid);
          CurrentUserSid = CanCurrentUserProvisionNgcKey;
          if ( CanCurrentUserProvisionNgcKey < 0 )
          {
            v13 = (unsigned int)CanCurrentUserProvisionNgcKey;
            v14 = 2214LL;
            goto LABEL_29;
          }
          v16 = (_DWORD)Sid == 0;
        }
        else
        {
          v16 = v18 == 0;
        }
        *a2 = v16;
        if ( hMem )
          LocalFree(hMem);
        return 0LL;
      }
    }
    v13 = (unsigned int)CurrentUserSid;
    v14 = 2207LL;
LABEL_29:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)v13);
    if ( hMem )
      LocalFree(hMem);
    return (unsigned int)CurrentUserSid;
  }
  v10 = DsrCanCurrentUserProvisionNgcKey(&v18);
  CurrentUserSid = v10;
  if ( v10 < 0 )
  {
    v7 = (unsigned int)v10;
    v8 = 2201LL;
    goto LABEL_6;
  }
  *a2 = v18 == 0;
  return 0LL;
}
