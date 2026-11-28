/*
 * XREFs of ?get_IsSetByGroupPolicy@CBackgroundAppsAppList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180094310
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AJPEAG@Z$1?PolicyManager_FreeStringValue@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800944A0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AJPEAG@Z$1-PolicyManager_FreeStringValue@@YAJ0@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CBackgroundAppsAppList *this,
        unsigned __int8 *a2)
{
  int PolicyString; // eax
  int v4; // eax
  int v5; // eax
  _WORD *v6; // rcx
  _WORD *v7; // rax
  _WORD *v8; // rdx
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  char v11; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  _WORD *v13; // [rsp+68h] [rbp+28h] BYREF
  _WORD *v14; // [rsp+70h] [rbp+30h] BYREF
  _WORD *v15; // [rsp+78h] [rbp+38h] BYREF

  v11 = 1;
  *a2 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v10 = 0LL;
  PolicyString = PolicyManager_GetPolicyString(L"Privacy", L"LetAppsRunInBackground_UserInControlOfTheseApps", &v10);
  if ( PolicyString < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      988LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
      (const char *)(unsigned int)PolicyString);
  if ( v11 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(unsigned short *),&long PolicyManager_FreeStringValue(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &v13,
      v10);
  v10 = 0LL;
  v11 = 1;
  v4 = PolicyManager_GetPolicyString(L"Privacy", L"LetAppsRunInBackground_ForceAllowTheseApps", &v10);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      993LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
      (const char *)(unsigned int)v4);
  if ( v11 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(unsigned short *),&long PolicyManager_FreeStringValue(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &v14,
      v10);
  v10 = 0LL;
  v11 = 1;
  v5 = PolicyManager_GetPolicyString(L"Privacy", L"LetAppsRunInBackground_ForceDenyTheseApps", &v10);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      998LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
      (const char *)(unsigned int)v5);
  if ( v11 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(unsigned short *),&long PolicyManager_FreeStringValue(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &v15,
      v10);
  v6 = v13;
  v7 = v14;
  v8 = v15;
  if ( v13 && *v13 || v14 && *v14 )
    goto LABEL_19;
  if ( !v15 )
    goto LABEL_22;
  if ( *v15 )
LABEL_19:
    *a2 = 1;
  if ( v8 )
  {
    PolicyManager_FreeStringValue(v8);
    v6 = v13;
    v7 = v14;
  }
LABEL_22:
  if ( v7 )
  {
    PolicyManager_FreeStringValue(v7);
    v6 = v13;
  }
  if ( v6 )
    PolicyManager_FreeStringValue(v6);
  return 0LL;
}
