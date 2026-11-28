/*
 * XREFs of __scrt_dllmain_after_initialize_c @ 0x180050920
 * Callers:
 *     dllmain_crt_process_attach @ 0x180050E78 (dllmain_crt_process_attach.c)
 * Callees:
 *     __isa_available_init @ 0x180051494 (__isa_available_init.c)
 *     ?AddRef@CFileWrapStream@Diagnostics@Microsoft@@UEAAKXZ @ 0x180051660 (-AddRef@CFileWrapStream@Diagnostics@Microsoft@@UEAAKXZ.c)
 *     __scrt_is_ucrt_dll_in_use @ 0x18005166C (__scrt_is_ucrt_dll_in_use.c)
 *     _o__configure_narrow_argv_0 @ 0x1800517F6 (_o__configure_narrow_argv_0.c)
 *     _initialize_narrow_environment @ 0x18005181A (_initialize_narrow_environment.c)
 */

char _scrt_dllmain_after_initialize_c()
{
  Microsoft::Diagnostics::CFileWrapStream *v0; // rcx
  _crt_argv_mode v1; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() )
  {
    _isa_available_init();
  }
  else
  {
    v1 = Microsoft::Diagnostics::CFileWrapStream::AddRef(v0);
    if ( o__configure_narrow_argv_0(v1) )
      return 0;
    initialize_narrow_environment();
  }
  return 1;
}
