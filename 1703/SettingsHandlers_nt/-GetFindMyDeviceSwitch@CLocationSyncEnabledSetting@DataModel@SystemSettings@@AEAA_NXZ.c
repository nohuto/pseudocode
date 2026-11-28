/*
 * XREFs of ?GetFindMyDeviceSwitch@CLocationSyncEnabledSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801E840C
 * Callers:
 *     ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E8520 (-GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::GetFindMyDeviceSwitch(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this)
{
  char v1; // bl
  int (__fastcall *v3)(int *, char *); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 30) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      263LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)0x8007007FLL);
  v3 = (int (__fastcall *)(int *, char *))*((_QWORD *)this + 30);
  if ( v3 && v3(&v6, &v7) >= 0 )
    return v6 != 0;
  return v1;
}
