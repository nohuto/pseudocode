/*
 * XREFs of __scrt_dllmain_crt_thread_attach @ 0x1800789EC
 * Callers:
 *     dllmain_crt_dispatch @ 0x180078E40 (dllmain_crt_dispatch.c)
 * Callees:
 *     ?IsDefaultTelemetry@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180077EB0 (-IsDefaultTelemetry@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_NXZ.c)
 */

char __fastcall _scrt_dllmain_crt_thread_attach(Microsoft::Diagnostics::CAsimovSyntheticEvent *a1)
{
  Microsoft::Diagnostics::CAsimovSyntheticEvent *v1; // rcx
  Microsoft::Diagnostics::CAsimovSyntheticEvent *v3; // rcx

  if ( !Microsoft::Diagnostics::CAsimovSyntheticEvent::IsDefaultTelemetry(a1) )
    return 0;
  if ( !Microsoft::Diagnostics::CAsimovSyntheticEvent::IsDefaultTelemetry(v1) )
  {
    Microsoft::Diagnostics::CAsimovSyntheticEvent::IsDefaultTelemetry(v3);
    return 0;
  }
  return 1;
}
