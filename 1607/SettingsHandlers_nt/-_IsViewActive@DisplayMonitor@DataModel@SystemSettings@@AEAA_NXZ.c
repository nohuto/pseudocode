/*
 * XREFs of ?_IsViewActive@DisplayMonitor@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800D7E08
 * Callers:
 *     ?GetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D71A0 (-GetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800D7A50 (-SetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayMonitor::_IsViewActive(
        SystemSettings::DataModel::DisplayMonitor *this)
{
  __int64 result; // rax
  _BYTE *v3; // rcx

  result = 0LL;
  v3 = (_BYTE *)*((_QWORD *)this + 26);
  if ( v3[168] )
    return (*(__int64 (__fastcall **)(_BYTE *, _QWORD, _QWORD))(*(_QWORD *)v3 + 120LL))(
             v3,
             *((unsigned int *)this + 50),
             0LL);
  return result;
}
