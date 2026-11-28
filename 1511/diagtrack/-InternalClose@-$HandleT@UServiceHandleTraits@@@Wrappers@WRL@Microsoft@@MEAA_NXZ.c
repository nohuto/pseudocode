/*
 * XREFs of ?InternalClose@?$HandleT@UServiceHandleTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800BA4F0
 * Callers:
 *     ?StopDiagTrackService@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x1800BA68C (-StopDiagTrackService@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<ServiceHandleTraits>::InternalClose(__int64 a1)
{
  return CloseServiceHandle(*(SC_HANDLE *)(a1 + 8));
}
