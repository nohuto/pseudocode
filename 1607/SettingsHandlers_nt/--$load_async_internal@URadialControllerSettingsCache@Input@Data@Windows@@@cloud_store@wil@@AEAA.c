/*
 * XREFs of ??$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18025EC84
 * Callers:
 *     ??$load_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@@Z @ 0x18025EB2C (--$load_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$Start@PEBDI@Load@cloud_store_telemetry@details@wil@@SA?AV0123@$$QEAPEBD$$QEAI@Z @ 0x1802596D8 (--$Start@PEBDI@Load@cloud_store_telemetry@details@wil@@SA-AV0123@$$QEAPEBD$$QEAI@Z.c)
 *     ??$StoreIdFormed@PEBG@Load@cloud_store_telemetry@details@wil@@QEAAX$$QEAPEBG@Z @ 0x180259730 (--$StoreIdFormed@PEBG@Load@cloud_store_telemetry@details@wil@@QEAAX$$QEAPEBG@Z.c)
 *     ??$load_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@W4cloud_store_load_options@1@AEAVLoad@cloud_store_telemetry@details@1@@Z @ 0x18025F010 (--$load_with_id_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-.c)
 *     ??$validate_and_get_datastore_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEBDPEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1802624A0 (--$validate_and_get_datastore_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store.c)
 *     ??1Load@cloud_store_telemetry@details@wil@@QEAA@XZ @ 0x180268048 (--1Load@cloud_store_telemetry@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::cloud_store::load_async_internal<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // rbx
  const char *v5; // rax
  int v6; // r9d
  __int64 v8; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  const char *StringRawBuffer; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B8h]
  __int64 v12; // [rsp+58h] [rbp-B0h]
  _BYTE v13[320]; // [rsp+68h] [rbp-A0h] BYREF

  v12 = -2LL;
  LODWORD(v11) = 0;
  LODWORD(v8) = 2;
  v4 = &qword_180456E20;
  v5 = (const char *)&qword_180456E20;
  if ( (unsigned __int64)qword_180456E38 >= 0x10 )
    v5 = (const char *)qword_180456E20;
  StringRawBuffer = v5;
  wil::details::cloud_store_telemetry::Load::Start<char const *,unsigned int>(
    (wil::details::cloud_store_telemetry::Load *)v13,
    &StringRawBuffer,
    (unsigned int *)&v8);
  if ( (unsigned __int64)qword_180456E38 >= 0x10 )
    v4 = (__int64 *)qword_180456E20;
  wil::cloud_store::validate_and_get_datastore_id<Windows::Data::Input::RadialControllerSettingsCache>(a1, &string, v4);
  StringRawBuffer = (const char *)WindowsGetStringRawBuffer(string, 0LL);
  wil::details::cloud_store_telemetry::Load::StoreIdFormed<unsigned short const *>(
    (__int64)v13,
    (LPCWSTR *)&StringRawBuffer);
  wil::cloud_store::load_with_id_async<Windows::Data::Input::RadialControllerSettingsCache>(
    a1,
    a2,
    (unsigned int)&string,
    v6,
    (struct wil::details::cloud_store_telemetry::Load *)v13);
  if ( string )
    WindowsDeleteString(string);
  wil::details::cloud_store_telemetry::Load::~Load((wil::details::cloud_store_telemetry::Load *)v13);
  return a2;
}
