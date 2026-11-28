/*
 * XREFs of __scrt_dllmain_crt_thread_detach @ 0x180078A14
 * Callers:
 *     dllmain_crt_dispatch @ 0x180078E40 (dllmain_crt_dispatch.c)
 * Callees:
 *     ?IsDefaultTelemetry@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180077EB0 (-IsDefaultTelemetry@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_NXZ.c)
 */

char __fastcall _scrt_dllmain_crt_thread_detach(Microsoft::Diagnostics::CAsimovSyntheticEvent *a1)
{
  Microsoft::Diagnostics::CAsimovSyntheticEvent *v1; // rcx

  Microsoft::Diagnostics::CAsimovSyntheticEvent::IsDefaultTelemetry(a1);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::IsDefaultTelemetry(v1);
  return 1;
}
