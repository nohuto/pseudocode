/*
 * XREFs of ?SetUploadQuota@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18005E224
 * Callers:
 *     ?UpdateUploadQuota@Tenant@Diagnostics@Microsoft@@UEAAXK@Z @ 0x180140B20 (-UpdateUploadQuota@Tenant@Diagnostics@Microsoft@@UEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::SetUploadQuota(
        Microsoft::Diagnostics::BandwidthMonitor *this,
        __int64 a2)
{
  (*(void (__fastcall **)(Microsoft::Diagnostics::BandwidthMonitor *, __int64))(*(_QWORD *)this + 8LL))(
    this,
    _InterlockedExchange64((volatile __int64 *)this + 40, a2));
}
