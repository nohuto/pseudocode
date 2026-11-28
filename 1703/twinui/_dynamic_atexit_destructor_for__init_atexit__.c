/*
 * XREFs of _dynamic_atexit_destructor_for__init_atexit__ @ 0x1801423F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

unsigned __int64 dynamic_atexit_destructor_for__init_atexit__()
{
  void (__fastcall *v0)(); // rcx
  void (*v1)(void); // rax
  unsigned __int64 result; // rax

  while ( 1 )
  {
    result = atcount_cdecl;
    if ( atcount_cdecl >= 0xA )
      break;
    v0 = atfuns_cdecl[atcount_cdecl++];
    v1 = (void (*)(void))DecodePointer(v0);
    if ( v1 )
      v1();
  }
  return result;
}
