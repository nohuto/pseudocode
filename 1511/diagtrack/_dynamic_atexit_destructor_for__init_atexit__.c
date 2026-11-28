/*
 * XREFs of _dynamic_atexit_destructor_for__init_atexit__ @ 0x1800999A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 dynamic_atexit_destructor_for__init_atexit__()
{
  void *v0; // rcx
  void (__fastcall *v1)(_QWORD); // rax
  __int64 result; // rax

  while ( 1 )
  {
    result = qword_180175028;
    if ( (unsigned __int64)qword_180175028 >= 0xA )
      break;
    v0 = (void *)qword_180176720[qword_180175028++];
    v1 = (void (__fastcall *)(_QWORD))DecodePointer(v0);
    if ( v1 )
      v1(v1);
  }
  return result;
}
