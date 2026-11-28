/*
 * XREFs of ?_IsViewGhosted@DisplayMonitor@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800D7E44
 * Callers:
 *     ?GetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D71A0 (-GetValue@DisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::DataModel::DisplayMonitor::_IsViewGhosted(
        SystemSettings::DataModel::DisplayMonitor *this)
{
  _BYTE *v2; // rcx
  int v3; // eax

  v2 = (_BYTE *)*((_QWORD *)this + 26);
  if ( v2[168] )
    v3 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v2 + 136LL))(v2);
  else
    v3 = 0;
  return *((_DWORD *)this + 50) >= v3;
}
