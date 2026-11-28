/*
 * XREFs of ?IsDefaultTelemetry@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180077EB0
 * Callers:
 *     __scrt_dllmain_crt_thread_attach @ 0x1800789EC (__scrt_dllmain_crt_thread_attach.c)
 *     __scrt_dllmain_crt_thread_detach @ 0x180078A14 (__scrt_dllmain_crt_thread_detach.c)
 *     __scrt_dllmain_uninitialize_critical @ 0x180078ABC (__scrt_dllmain_uninitialize_critical.c)
 *     __scrt_initialize_crt @ 0x180078AD0 (__scrt_initialize_crt.c)
 *     __scrt_uninitialize_crt @ 0x180078CBC (__scrt_uninitialize_crt.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::IsDefaultTelemetry(
        Microsoft::Diagnostics::CAsimovSyntheticEvent *this)
{
  return 1;
}
