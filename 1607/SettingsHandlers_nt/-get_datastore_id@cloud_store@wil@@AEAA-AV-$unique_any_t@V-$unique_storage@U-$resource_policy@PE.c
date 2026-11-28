/*
 * XREFs of ?get_datastore_id@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@PEBDPEBG@Z @ 0x180277100
 * Callers:
 *     ??$validate_and_get_datastore_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEBDPEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1802624A0 (--$validate_and_get_datastore_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800800A8 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1801FD878 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?get_type_services@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180277384 (-get_type_services@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UITypeServices@Meta.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::cloud_store::get_datastore_id(_QWORD *a1, _QWORD *a2, __int64 a3, const WCHAR *a4)
{
  int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rdx
  HRESULT v10; // eax
  HRESULT v11; // eax
  __int64 v12; // rax
  __int64 v13; // r10
  int v14; // eax
  __int64 v15; // r14
  _QWORD *v16; // rdi
  HSTRING v17; // rsi
  DWORD LastError; // ebx
  HSTRING v20; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v22[2]; // [rsp+48h] [rbp-B8h] BYREF
  char v23; // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-A0h]
  _QWORD *v25; // [rsp+68h] [rbp-98h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-90h] BYREF
  HSTRING_HEADER v27; // [rsp+88h] [rbp-78h] BYREF
  wchar_t sourceString[512]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E8h] [rbp+3E8h]

  v24 = -2LL;
  v25 = a2;
  v7 = StringCchPrintfW(sourceString, 512LL, L"%hs", a3);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x3F8,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( sourceString[v9] );
  v10 = WindowsCreateStringReference((PCWSTR)sourceString, v9, &hstringHeader, &string);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3FC,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v20 = 0LL;
  if ( a4 )
  {
    do
      ++v8;
    while ( a4[v8] );
    v11 = WindowsCreateStringReference(a4, v8, &v27, &v20);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x402,
        (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v11);
      __debugbreak();
    }
  }
  *a2 = 0LL;
  wil::details::shared_cloud_store_state::get_type_services(*a1);
  v12 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
          (__int64)v22,
          (__int64)a2);
  v14 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, __int64))(*(_QWORD *)v13 + 48LL))(
          v13,
          string,
          v20,
          v12 + 8);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x406,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v14);
  if ( v23 )
  {
    v15 = v22[1];
    v16 = (_QWORD *)v22[0];
    v17 = *(HSTRING *)v22[0];
    if ( *(_QWORD *)v22[0] )
    {
      LastError = GetLastError();
      WindowsDeleteString(v17);
      SetLastError(LastError);
    }
    *v16 = v15;
  }
  return a2;
}
