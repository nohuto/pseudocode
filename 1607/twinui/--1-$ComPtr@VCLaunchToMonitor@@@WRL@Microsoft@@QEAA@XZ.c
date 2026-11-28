/*
 * XREFs of ??1?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@QEAA@XZ @ 0x1802729E0
 * Callers:
 *     _LaunchExecuteCommandBase::GetSite_::_1_::dtor$1 @ 0x1802DC515 (_LaunchExecuteCommandBase--GetSite_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CLaunchToMonitor>::~ComPtr<CLaunchToMonitor>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(a1);
}
