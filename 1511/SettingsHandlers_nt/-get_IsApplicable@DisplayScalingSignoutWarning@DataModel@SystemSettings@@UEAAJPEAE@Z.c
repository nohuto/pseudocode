/*
 * XREFs of ?get_IsApplicable@DisplayScalingSignoutWarning@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1440
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsDisplaySettingsTH2Enabled@@YA_NXZ @ 0x1800C3BE4 (-IsDisplaySettingsTH2Enabled@@YA_NXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?DoesSystemDpiMatchCurrentMonitorDpi@DisplayScalingSignoutWarning@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800D0118 (-DoesSystemDpiMatchCurrentMonitorDpi@DisplayScalingSignoutWarning@DataModel@SystemSettings@@AEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayScalingSignoutWarning::get_IsApplicable(
        SystemSettings::DataModel::DisplayScalingSignoutWarning *this,
        unsigned __int8 *a2)
{
  char v4; // al
  unsigned __int8 v5; // si
  bool v6; // al
  bool v7; // al
  __int64 *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rbx
  unsigned __int8 v11; // al
  _RTL_CRITICAL_SECTION *v13; // [rsp+50h] [rbp+8h] BYREF

  DisplayDataSingletonBase::Lock(*((_QWORD *)this + 28), (__int64)&v13);
  v4 = IsDisplaySettingsTH2Enabled();
  *a2 = v4;
  v5 = 1;
  v6 = v4 && (!GetSystemMetrics(4096) || !GetSystemMetrics(8198));
  *a2 = v6;
  v7 = v6
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 56LL))(*((_QWORD *)this + 28))
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 28) + 48LL))(*((_QWORD *)this + 28));
  *a2 = v7;
  v11 = 0;
  if ( v7 )
  {
    v8 = (__int64 *)*((_QWORD *)this + 28);
    v9 = *v8;
    v10 = (*(unsigned int (__fastcall **)(__int64 *))(*v8 + 96))(v8);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(v9 + 88))(*((_QWORD *)this + 28), v10) )
      v11 = 1;
  }
  *a2 = v11;
  if ( !v11 || SystemSettings::DataModel::DisplayScalingSignoutWarning::DoesSystemDpiMatchCurrentMonitorDpi(this) )
    v5 = 0;
  *a2 = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return 0LL;
}
