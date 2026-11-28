/*
 * XREFs of ?SetUploadQuota@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800D8BD8
 * Callers:
 *     ?UpdateUploadQuota@CTenant@Diagnostics@Microsoft@@UEAAXK@Z @ 0x1801608B0 (-UpdateUploadQuota@CTenant@Diagnostics@Microsoft@@UEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CBandwidthMonitor::SetUploadQuota(
        Microsoft::Diagnostics::CBandwidthMonitor *this,
        __int64 a2)
{
  (*(void (__fastcall **)(Microsoft::Diagnostics::CBandwidthMonitor *, __int64))(*(_QWORD *)this + 8LL))(
    this,
    _InterlockedExchange64((volatile __int64 *)this + 39, a2));
}
