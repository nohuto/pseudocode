/*
 * XREFs of ?get_IsEnabled@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801E88F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     GetLocationMasterSwitch @ 0x1801E8474 (GetLocationMasterSwitch.c)
 *     ?isMSAConnected@@YAJPEA_N@Z @ 0x1801E8A44 (-isMSAConnected@@YAJPEA_N@Z.c)
 *     LUAIsUserUACAdmin @ 0x1802928F0 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::get_IsEnabled(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        bool *a2)
{
  int LocationMasterSwitch; // eax
  int v5; // edi
  __int64 v6; // rax
  bool v8; // [rsp+48h] [rbp+28h] BYREF
  bool v9; // [rsp+50h] [rbp+30h] BYREF
  int v10; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 1;
  v8 = 0;
  v9 = 0;
  isMSAConnected(&v8);
  LocationMasterSwitch = GetLocationMasterSwitch(&v9);
  v10 = 0;
  v5 = LocationMasterSwitch;
  LUAIsUserUACAdmin(&v10);
  if ( v5 >= 0 )
  {
    if ( v10 && v8 && v9 )
    {
      v6 = *(_QWORD *)this;
      v8 = 0;
      (*(void (__fastcall **)(SystemSettings::DataModel::CLocationSyncEnabledSetting *, bool *))(v6 + 64))(this, &v8);
      *a2 = !v8;
    }
    else
    {
      *a2 = 0;
    }
  }
  return (unsigned int)v5;
}
