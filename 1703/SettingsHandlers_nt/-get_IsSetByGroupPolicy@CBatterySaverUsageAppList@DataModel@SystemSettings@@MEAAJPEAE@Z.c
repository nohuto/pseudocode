/*
 * XREFs of ?get_IsSetByGroupPolicy@CBatterySaverUsageAppList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18009B480
 * Callers:
 *     <none>
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18005AB18 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AJPEAG@Z$1?PolicyManager_FreeStringValue@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180098648 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AJPEAG@Z$1-PolicyManager_FreeStringValue@@YAJ0@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageAppList::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CBatterySaverUsageAppList *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rax
  int PolicyString; // eax
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  _WORD *v9; // rcx
  _WORD *v10; // rax
  _WORD *v11; // rdx
  __int64 *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  char v15; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  _WORD *v17; // [rsp+68h] [rbp+28h] BYREF
  _WORD *v18; // [rsp+70h] [rbp+30h] BYREF
  _WORD *v19; // [rsp+78h] [rbp+38h] BYREF

  *a2 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v3 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
         (__int64)&v13,
         (__int64)&v17);
  PolicyString = PolicyManager_GetPolicyString(L"Privacy", L"LetAppsRunInBackground_UserInControlOfTheseApps", v3 + 8);
  if ( PolicyString < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      341LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverusageapplist.cpp",
      (const char *)(unsigned int)PolicyString);
  if ( v15 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(unsigned short *),&long PolicyManager_FreeStringValue(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      v13,
      v14);
  v5 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
         (__int64)&v13,
         (__int64)&v18);
  v6 = PolicyManager_GetPolicyString(L"Privacy", L"LetAppsRunInBackground_ForceAllowTheseApps", v5 + 8);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      346LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverusageapplist.cpp",
      (const char *)(unsigned int)v6);
  if ( v15 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(unsigned short *),&long PolicyManager_FreeStringValue(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      v13,
      v14);
  v7 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
         (__int64)&v13,
         (__int64)&v19);
  v8 = PolicyManager_GetPolicyString(L"Privacy", L"LetAppsRunInBackground_ForceDenyTheseApps", v7 + 8);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      351LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverusageapplist.cpp",
      (const char *)(unsigned int)v8);
  if ( v15 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(unsigned short *),&long PolicyManager_FreeStringValue(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      v13,
      v14);
  v9 = v17;
  v10 = v18;
  v11 = v19;
  if ( v17 && *v17 || v18 && *v18 )
    goto LABEL_19;
  if ( !v19 )
    goto LABEL_22;
  if ( *v19 )
LABEL_19:
    *a2 = 1;
  if ( v11 )
  {
    PolicyManager_FreeStringValue(v11);
    v9 = v17;
    v10 = v18;
  }
LABEL_22:
  if ( v10 )
  {
    PolicyManager_FreeStringValue(v10);
    v9 = v17;
  }
  if ( v9 )
    PolicyManager_FreeStringValue(v9);
  return 0LL;
}
