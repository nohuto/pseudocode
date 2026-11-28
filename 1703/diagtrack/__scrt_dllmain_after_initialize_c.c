/*
 * XREFs of __scrt_dllmain_after_initialize_c @ 0x1800789A0
 * Callers:
 *     dllmain_crt_process_attach @ 0x180078E90 (dllmain_crt_process_attach.c)
 * Callees:
 *     ?AddRef@CFileWrapStream@Diagnostics@Microsoft@@UEAAKXZ @ 0x180077C50 (-AddRef@CFileWrapStream@Diagnostics@Microsoft@@UEAAKXZ.c)
 *     __isa_available_init @ 0x1800797B0 (__isa_available_init.c)
 *     __scrt_is_ucrt_dll_in_use @ 0x180079978 (__scrt_is_ucrt_dll_in_use.c)
 *     _o__configure_narrow_argv_0 @ 0x180079A94 (_o__configure_narrow_argv_0.c)
 *     _initialize_narrow_environment @ 0x180079AA6 (_initialize_narrow_environment.c)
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
    v1 = (unsigned int)Microsoft::Diagnostics::CFileWrapStream::AddRef(v0);
    if ( o__configure_narrow_argv_0(v1) )
      return 0;
    initialize_narrow_environment();
  }
  return 1;
}
