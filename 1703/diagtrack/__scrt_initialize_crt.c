/*
 * XREFs of __scrt_initialize_crt @ 0x180078AD0
 * Callers:
 *     dllmain_crt_process_attach @ 0x180078E90 (dllmain_crt_process_attach.c)
 * Callees:
 *     ?IsDefaultTelemetry@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180077EB0 (-IsDefaultTelemetry@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     __isa_available_init @ 0x1800797B0 (__isa_available_init.c)
 */

char __fastcall _scrt_initialize_crt(int a1)
{
  char v1; // al
  Microsoft::Diagnostics::CAsimovSyntheticEvent *v2; // rcx
  Microsoft::Diagnostics::CAsimovSyntheticEvent *v3; // rcx

  v1 = byte_18024B8B1;
  if ( !a1 )
    v1 = 1;
  byte_18024B8B1 = v1;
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
