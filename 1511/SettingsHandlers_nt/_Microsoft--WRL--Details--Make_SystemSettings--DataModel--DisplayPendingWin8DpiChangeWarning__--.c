/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning__::_1_::dtor$0 @ 0x1800BA4E4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D1AC8 (--1-$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<SystemSettings::DataModel::DisplayMonitor>::~ComPtr<SystemSettings::DataModel::DisplayMonitor>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
