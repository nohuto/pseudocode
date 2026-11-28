/*
 * XREFs of _SystemSettings::DataModel::MonitorItemForViewTH2_::_1_::dtor$0 @ 0x1800D2605
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D1AC8 (--1-$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 */

volatile signed __int64 *__fastcall SystemSettings::DataModel::MonitorItemForViewTH2_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  volatile signed __int64 *result; // rax

  result = (volatile signed __int64 *)(*(_DWORD *)(a2 + 32) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<SystemSettings::DataModel::DisplayMonitor>::~ComPtr<SystemSettings::DataModel::DisplayMonitor>(*(volatile signed __int64 ***)(a2 + 64));
  }
  return result;
}
