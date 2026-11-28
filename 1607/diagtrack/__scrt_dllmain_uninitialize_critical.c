/*
 * XREFs of __scrt_dllmain_uninitialize_critical @ 0x180050A64
 * Callers:
 *     dllmain_crt_process_detach @ 0x180050F94 (dllmain_crt_process_detach.c)
 * Callees:
 *     ?IsDefaultTelemetry@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180052820 (-IsDefaultTelemetry@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_NXZ.c)
 */

bool _scrt_dllmain_uninitialize_critical()
{
  Microsoft::Diagnostics::CAsimovSyntheticEvent *v0; // rcx

  Microsoft::Diagnostics::CAsimovSyntheticEvent::IsDefaultTelemetry(0LL);
  return Microsoft::Diagnostics::CAsimovSyntheticEvent::IsDefaultTelemetry(v0);
}
