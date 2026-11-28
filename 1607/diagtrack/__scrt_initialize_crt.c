/*
 * XREFs of __scrt_initialize_crt @ 0x180050A80
 * Callers:
 *     dllmain_crt_process_attach @ 0x180050E78 (dllmain_crt_process_attach.c)
 * Callees:
 *     __isa_available_init @ 0x180051494 (__isa_available_init.c)
 *     ?IsDefaultTelemetry@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180052820 (-IsDefaultTelemetry@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_NXZ.c)
 */

char __fastcall _scrt_initialize_crt(int a1)
{
  char v1; // al
  Microsoft::Diagnostics::CAsimovSyntheticEvent *v2; // rcx
  Microsoft::Diagnostics::CAsimovSyntheticEvent *v3; // rcx

  v1 = byte_1801CE9D8;
  if ( !a1 )
    v1 = 1;
  byte_1801CE9D8 = v1;
  _isa_available_init();
  if ( !Microsoft::Diagnostics::CAsimovSyntheticEvent::IsDefaultTelemetry(v2) )
    return 0;
  if ( !Microsoft::Diagnostics::CAsimovSyntheticEvent::IsDefaultTelemetry(v3) )
  {
    Microsoft::Diagnostics::CAsimovSyntheticEvent::IsDefaultTelemetry(0LL);
    return 0;
  }
  return 1;
}
