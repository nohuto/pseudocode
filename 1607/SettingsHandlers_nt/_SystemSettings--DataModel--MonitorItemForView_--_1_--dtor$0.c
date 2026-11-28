/*
 * XREFs of _SystemSettings::DataModel::MonitorItemForView_::_1_::dtor$0 @ 0x1800D7A18
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D4CC0 (--1-$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::MonitorItemForView_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<SystemSettings::DataModel::DisplayMonitor>::~ComPtr<SystemSettings::DataModel::DisplayMonitor>(*(__int64 **)(a2 + 64));
  }
  return result;
}
