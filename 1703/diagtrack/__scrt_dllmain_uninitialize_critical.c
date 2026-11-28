/*
 * XREFs of __scrt_dllmain_uninitialize_critical @ 0x180078ABC
 * Callers:
 *     dllmain_crt_process_detach @ 0x180078FA4 (dllmain_crt_process_detach.c)
 * Callees:
 *     ?IsDefaultTelemetry@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180077EB0 (-IsDefaultTelemetry@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_NXZ.c)
 */

char _scrt_dllmain_uninitialize_critical()
{
  Microsoft::Diagnostics::CAsimovSyntheticEvent *v0; // rcx

  Microsoft::Diagnostics::CAsimovSyntheticEvent::IsDefaultTelemetry(0LL);
  return Microsoft::Diagnostics::CAsimovSyntheticEvent::IsDefaultTelemetry(v0);
}
