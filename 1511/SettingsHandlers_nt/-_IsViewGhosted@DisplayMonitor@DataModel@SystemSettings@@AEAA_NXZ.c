/*
 * XREFs of ?_IsViewGhosted@DisplayMonitor@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800D2AB0
 * Callers:
 *     ?GetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D1DB0 (-GetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::DisplayMonitor::_IsViewGhosted(
        SystemSettings::DataModel::DisplayMonitor *this)
{
  _BYTE *v1; // rsi
  int v3; // eax

  v1 = (_BYTE *)*((_QWORD *)this + 24);
  if ( v1[168] )
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 128LL))(*((_QWORD *)this + 24));
  else
    v3 = 0;
  return *((_DWORD *)this + 46) >= v3;
}
