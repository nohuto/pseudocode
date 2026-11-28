/*
 * XREFs of ?_IsPortraitMonitor@DisplayOrientation@DataModel@SystemSettings@@AEAA_NK@Z @ 0x1800C5E94
 * Callers:
 *     ?GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BE710 (-GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?SetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C3A20 (-SetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall SystemSettings::DataModel::DisplayOrientation::_IsPortraitMonitor(
        SystemSettings::DataModel::DisplayOrientation *this,
        char a2)
{
  char v3; // bl
  SystemSettings::DataModel::DisplayOrientation *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = this;
  v3 = 0;
  if ( (*(int (__fastcall **)(struct CDisplayData *, _QWORD, SystemSettings::DataModel::DisplayOrientation **, _QWORD))(*(_QWORD *)qword_18044DA78 + 168LL))(
         qword_18044DA78,
         (unsigned int)dword_18044DA84,
         &v5,
         0LL) >= 0 )
    return ((a2 & 1) == 0) == (int)v5 < SHIDWORD(v5);
  return v3;
}
