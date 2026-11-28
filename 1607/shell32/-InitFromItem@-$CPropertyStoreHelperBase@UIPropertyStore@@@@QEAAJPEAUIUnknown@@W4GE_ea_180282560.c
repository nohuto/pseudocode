/*
 * XREFs of ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180282560
 * Callers:
 *     ?_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z @ 0x180177B00 (-_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z.c)
 *     ?HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z @ 0x180281A78 (-HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1804083FC (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x180409548 (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v5 = (**a2)(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64))(*(_QWORD *)v7 + 64LL))(
           v7,
           a3,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
