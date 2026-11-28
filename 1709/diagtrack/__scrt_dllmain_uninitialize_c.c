/*
 * XREFs of __scrt_dllmain_uninitialize_c @ 0x180005CEC
 * Callers:
 *     dllmain_crt_process_detach @ 0x180006204 (dllmain_crt_process_detach.c)
 * Callees:
 *     ?AddRef@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAKXZ @ 0x180005140 (-AddRef@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAKXZ.c)
 *     __scrt_is_ucrt_dll_in_use @ 0x18000686C (__scrt_is_ucrt_dll_in_use.c)
 *     _o__cexit_0 @ 0x18000697E (_o__cexit_0.c)
 */

int _scrt_dllmain_uninitialize_c()
{
  Microsoft::Diagnostics::TraceMergeTextClientHandler *v0; // rcx
  int result; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() )
    return execute_onexit_table(&Table);
  result = Microsoft::Diagnostics::TraceMergeTextClientHandler::AddRef(v0);
  if ( !result )
    return o__cexit_0();
  return result;
}
