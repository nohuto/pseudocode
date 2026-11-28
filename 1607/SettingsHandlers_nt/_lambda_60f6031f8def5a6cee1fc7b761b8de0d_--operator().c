/*
 * XREFs of _lambda_60f6031f8def5a6cee1fc7b761b8de0d_::operator() @ 0x1800C94FC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_60f6031f8def5a6cee1fc7b761b8de0d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800CAA30 (-Run@-$CTaskWrapper@V_lambda_60f6031f8def5a6cee1fc7b761b8de0d_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ??$BrightnessChanged@AEAHAEAHAEA_NAEA_NAEA_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXAEAH0AEA_N11@Z @ 0x1800C8ACC (--$BrightnessChanged@AEAHAEAHAEA_NAEA_NAEA_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@.c)
 *     ?IsAutoBrightnessRegKeyEnabled@DisplayBrightness@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800CA5BC (-IsAutoBrightnessRegKeyEnabled@DisplayBrightness@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_60f6031f8def5a6cee1fc7b761b8de0d_::operator()(__int64 a1)
{
  SystemSettings::DataModel::DisplayBrightness *v2; // rcx
  int StringOrdinal; // eax
  char v4; // cl
  char v5; // [rsp+38h] [rbp-D0h] BYREF
  char v6; // [rsp+39h] [rbp-CFh] BYREF
  bool v7[6]; // [rsp+3Ah] [rbp-CEh] BYREF
  _RTL_CRITICAL_SECTION *v8[3]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR Filename[264]; // [rsp+58h] [rbp-B0h] BYREF

  v8[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  DisplayDataSingletonBase::Lock(*(_QWORD *)(*(_QWORD *)a1 + 360LL), (__int64)v8);
  v7[0] = SystemSettings::DataModel::DisplayBrightness::IsAutoBrightnessRegKeyEnabled(v2);
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 360LL) + 208LL))(*(_QWORD *)(*(_QWORD *)a1 + 360LL));
  v5 = 1;
  if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
  {
    StringOrdinal = FindStringOrdinal(0x400000u, Filename, -1, L"systemsettings.exe", -1, 1);
    v4 = v5;
    if ( StringOrdinal != -1 )
      v4 = 0;
    v5 = v4;
  }
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::BrightnessChanged<int &,int &,bool &,bool &,bool &>(
    *(_QWORD *)a1 + 420LL,
    *(_QWORD *)a1 + 424LL,
    (__int64)&v5,
    (__int64)v7,
    (__int64)&v6);
  *(_BYTE *)(*(_QWORD *)a1 + 416LL) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v8);
}
