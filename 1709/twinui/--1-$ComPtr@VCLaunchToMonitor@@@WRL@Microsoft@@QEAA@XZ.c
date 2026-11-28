/*
 * XREFs of ??1?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@QEAA@XZ @ 0x1801600EC
 * Callers:
 *     _LaunchExecuteCommandBase::GetSite_::_1_::dtor$1 @ 0x180113D77 (_LaunchExecuteCommandBase--GetSite_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CLaunchToMonitor>::~ComPtr<CLaunchToMonitor>(
        Microsoft::WRL::ComPtr<CLaunchToMonitor> *this)
{
  Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(this);
}
