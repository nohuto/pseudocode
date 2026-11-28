/*
 * XREFs of ??$get_type_name@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@XZ @ 0x1802114F4
 * Callers:
 *     ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@@Z @ 0x180210CBC (--$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 *     ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x180211094 (--$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18005AB18 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BA10 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::cloud_store::get_type_name<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // r9
  int v4; // eax
  HSTRING *v5; // r8
  __int64 v6; // rdx
  HRESULT String; // eax
  __int64 v8; // r14
  _QWORD *v9; // rsi
  HSTRING v10; // rbp
  DWORD LastError; // ebx
  _QWORD v13[2]; // [rsp+28h] [rbp-450h] BYREF
  char v14; // [rsp+38h] [rbp-440h]
  __int64 v15; // [rsp+40h] [rbp-438h]
  _QWORD *v16; // [rsp+48h] [rbp-430h]
  wchar_t sourceString[512]; // [rsp+50h] [rbp-428h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+0h]

  v15 = -2LL;
  v16 = a2;
  v3 = &qword_18040F550;
  if ( (unsigned __int64)qword_18040F568 >= 0x10 )
    v3 = (__int64 *)qword_18040F550;
  v4 = StringCchPrintfW(sourceString, 512LL, L"%hs", v3, 0);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      970LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  *a2 = 0LL;
  v5 = (HSTRING *)(wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
                     (__int64)v13,
                     (__int64)a2)
                 + 8);
  v6 = -1LL;
  do
    ++v6;
  while ( sourceString[v6] );
  String = WindowsCreateString((PCNZWCH)sourceString, v6, v5);
  if ( String < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      972LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)String);
  if ( v14 )
  {
    v8 = v13[1];
    v9 = (_QWORD *)v13[0];
    v10 = *(HSTRING *)v13[0];
    if ( *(_QWORD *)v13[0] )
    {
      LastError = GetLastError();
      WindowsDeleteString(v10);
      SetLastError(LastError);
    }
    *v9 = v8;
  }
  return a2;
}
