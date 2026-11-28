/*
 * XREFs of __scrt_uninitialize_crt @ 0x180078CBC
 * Callers:
 *     dllmain_crt_process_detach @ 0x180078FA4 (dllmain_crt_process_detach.c)
 * Callees:
 *     ?IsDefaultTelemetry@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180077EB0 (-IsDefaultTelemetry@CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_NXZ.c)
 */

char __fastcall _scrt_uninitialize_crt(Microsoft::Diagnostics::CAsimovSyntheticEvent *a1, char a2)
{
  char v2; // bl
  Microsoft::Diagnostics::CAsimovSyntheticEvent *v3; // rcx

  v2 = (char)a1;
  if ( !byte_18024B8B1 || !a2 )
  {
    Microsoft::Diagnostics::CAsimovSyntheticEvent::IsDefaultTelemetry(a1);
    LOBYTE(v3) = v2;
    Microsoft::Diagnostics::CAsimovSyntheticEvent::IsDefaultTelemetry(v3);
  }
  return 1;
}
