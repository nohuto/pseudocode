/*
 * XREFs of ?_IsViewActive@DisplayMonitor@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800D2A58
 * Callers:
 *     ?GetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D1DB0 (-GetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800D2640 (-SetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayMonitor::_IsViewActive(
        SystemSettings::DataModel::DisplayMonitor *this)
{
  _BYTE *v1; // rdi
  __int64 result; // rax

  v1 = (_BYTE *)*((_QWORD *)this + 24);
  result = 0LL;
  if ( v1[168] )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v1 + 112LL))(
             *((_QWORD *)this + 24),
             *((unsigned int *)this + 46),
             0LL);
  return result;
}
