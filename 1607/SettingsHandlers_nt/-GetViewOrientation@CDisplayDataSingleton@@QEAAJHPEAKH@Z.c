/*
 * XREFs of ?GetViewOrientation@CDisplayDataSingleton@@QEAAJHPEAKH@Z @ 0x1800BEADC
 * Callers:
 *     ?GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BE710 (-GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?SetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C3A20 (-SetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayDataSingleton::GetViewOrientation(CDisplayDataSingleton *this, __int64 a2, unsigned int *a3)
{
  return (*(__int64 (__fastcall **)(struct CDisplayData *, __int64, unsigned int *))(*(_QWORD *)qword_18044DA78 + 176LL))(
           qword_18044DA78,
           a2,
           a3);
}
