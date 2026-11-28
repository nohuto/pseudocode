/*
 * XREFs of ??$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180261090
 * Callers:
 *     ??$save_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x180260EEC (--$save_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800501C0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$Start@PEBD@Save@cloud_store_telemetry@details@wil@@SA?AV0123@$$QEAPEBD@Z @ 0x180259690 (--$Start@PEBD@Save@cloud_store_telemetry@details@wil@@SA-AV0123@$$QEAPEBD@Z.c)
 *     ??$StoreIdFormed@PEBG@Load@cloud_store_telemetry@details@wil@@QEAAX$$QEAPEBG@Z @ 0x180259730 (--$StoreIdFormed@PEBG@Load@cloud_store_telemetry@details@wil@@QEAAX$$QEAPEBG@Z.c)
 *     ??$save_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x180261620 (--$save_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-.c)
 *     ??$validate_and_get_datastore_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEBDPEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1802624A0 (--$validate_and_get_datastore_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store.c)
 *     ??1Save@cloud_store_telemetry@details@wil@@QEAA@XZ @ 0x180268174 (--1Save@cloud_store_telemetry@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
const char *__fastcall wil::cloud_store::save_async_internal<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        const char *a2,
        __int64 a3)
{
  __int64 *v6; // rdi
  const char *v7; // rax
  const char *v8; // r9
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  const char *v11[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[320]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v11[1] = (const char *)-2LL;
  v11[2] = a2;
  v6 = &qword_180456E20;
  v7 = (const char *)&qword_180456E20;
  if ( (unsigned __int64)qword_180456E38 >= 0x10 )
    v7 = (const char *)qword_180456E20;
  v11[0] = v7;
  wil::details::cloud_store_telemetry::Save::Start<char const *>((wil::details::cloud_store_telemetry::Save *)v12, v11);
  if ( !*(_BYTE *)(a3 + 32) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x29A,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      v8);
    __debugbreak();
  }
  if ( (unsigned __int64)qword_180456E38 >= 0x10 )
    v6 = (__int64 *)qword_180456E20;
  wil::cloud_store::validate_and_get_datastore_id<Windows::Data::Input::RadialControllerSettingsCache>(a1, &string, v6);
  v11[0] = (const char *)WindowsGetStringRawBuffer(string, 0LL);
  wil::details::cloud_store_telemetry::Load::StoreIdFormed<unsigned short const *>((__int64)v12, (LPCWSTR *)v11);
  wil::cloud_store::save_with_id_async<Windows::Data::Input::RadialControllerSettingsCache>(
    a1,
    (_DWORD)a2,
    a3,
    (unsigned int)&string,
    (struct wil::details::cloud_store_telemetry::Save *)v12);
  if ( string )
    WindowsDeleteString(string);
  wil::details::cloud_store_telemetry::Save::~Save((wil::details::cloud_store_telemetry::Save *)v12);
  return a2;
}
