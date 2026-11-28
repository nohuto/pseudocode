/*
 * XREFs of _Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_2_::FILE_USAGE_DATA_TO_RECORD::_FILE_USAGE_DATA_TO_RECORD @ 0x1804A471C
 * Callers:
 *     _lambda_091c209d8816eaf0003c18bb19c83586_::__lambda_091c209d8816eaf0003c18bb19c83586_ @ 0x1804A4710 (_lambda_091c209d8816eaf0003c18bb19c83586_--__lambda_091c209d8816eaf0003c18bb19c83586_.c)
 *     ??_E?$CTaskWrapper@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804A4A40 (--_E-$CTaskWrapper@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_091c209d8816eaf0003c18bb19c83586___::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1804A4AAA (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_091c209d8816eaf0003c18bb19c83_ea_1804A4AAA.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1804A4BF4 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 *     _Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_1_::dtor$0 @ 0x1804A5046 (_Windows--Internal--OneDriveShellTelemetry--ReportFileUsageToOneDriveTelemetry_--_1_--dtor$0.c)
 *     _Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_1_::dtor$5 @ 0x1804A5082 (_Windows--Internal--OneDriveShellTelemetry--ReportFileUsageToOneDriveTelemetry_--_1_--dtor$5.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_2_::FILE_USAGE_DATA_TO_RECORD::_FILE_USAGE_DATA_TO_RECORD(
        __int64 a1)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 96);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 64);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 24);
}
