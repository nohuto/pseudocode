/*
 * XREFs of _lambda_6175e87fa178b2ae2c0b636abea7d3fd_::__lambda_6175e87fa178b2ae2c0b636abea7d3fd_ @ 0x1800C977C
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_6175e87fa178b2ae2c0b636abea7d3fd_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800C9560 (--_E-$CTaskWrapper@V_lambda_6175e87fa178b2ae2c0b636abea7d3fd_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x180111F30 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$4 @ 0x1801F82AA (_CSingleViewShellExperience--Launch_--_1_--dtor$4.c)
 * Callees:
 *     ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ @ 0x1800C9910 (--1CopyableHString@ExperienceManagerUtils@@QEAA@XZ.c)
 *     ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x1800C9AD4 (--1Launch@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_6175e87fa178b2ae2c0b636abea7d3fd_::__lambda_6175e87fa178b2ae2c0b636abea7d3fd_(__int64 a1)
{
  SingleViewExperienceTelemetry::Launch::~Launch((SingleViewExperienceTelemetry::Launch *)(a1 + 32));
  ExperienceManagerUtils::CopyableHString::~CopyableHString((ExperienceManagerUtils::CopyableHString *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(a1);
}
