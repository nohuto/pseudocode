/*
 * XREFs of ?_RecordTelemetryOnPickerResults@CPickerInvoker@@IEAAXAEBUPICKER_RESULTS@@@Z @ 0x1804A5370
 * Callers:
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1804A50B0 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1804A4BF4 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPickerInvoker::_RecordTelemetryOnPickerResults(CPickerInvoker *this, const struct PICKER_RESULTS *a2)
{
  int v4; // ebx
  __int64 v5; // r8
  _DWORD *v6; // rax
  struct IShellItemArray *v7; // [rsp+50h] [rbp+8h] BYREF

  if ( **((_DWORD **)this + 4) <= 1u )
  {
    v4 = 0;
    if ( *(_QWORD *)a2 )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IShellItemArray **))a2)(
             *(_QWORD *)a2,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v7) >= 0 )
      {
        v6 = (_DWORD *)*((_QWORD *)this + 4);
        if ( *v6 )
        {
          if ( *v6 == 1 )
            v4 = 5;
        }
        else
        {
          v4 = 4;
        }
        Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry(
          v7,
          v4,
          v5,
          *(WCHAR **)(*((_QWORD *)this + 5) + 40LL),
          *(_QWORD *)(*((_QWORD *)this + 5) + 32LL));
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
  }
}
