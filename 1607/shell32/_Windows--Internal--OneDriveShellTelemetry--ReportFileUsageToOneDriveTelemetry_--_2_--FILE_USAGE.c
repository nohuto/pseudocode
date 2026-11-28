/*
 * XREFs of _Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_2_::FILE_USAGE_DATA_TO_RECORD::_FILE_USAGE_DATA_TO_RECORD @ 0x180407514
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804077B0 (--_E-$CTaskWrapper@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1804083FC (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_2_::FILE_USAGE_DATA_TO_RECORD::_FILE_USAGE_DATA_TO_RECORD(
        __int64 a1)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 96);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 64);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 24);
}
