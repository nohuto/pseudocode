/*
 * XREFs of _dynamic_atexit_destructor_for__init_atexit__ @ 0x18004A650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 dynamic_atexit_destructor_for__init_atexit__()
{
  void *v0; // rcx
  void (*v1)(void); // rax
  __int64 result; // rax

  while ( 1 )
  {
    result = qword_180401B28;
    if ( (unsigned __int64)qword_180401B28 >= 0xA )
      break;
    v0 = (void *)qword_180402E10[qword_180401B28++];
    v1 = (void (*)(void))DecodePointer(v0);
    if ( v1 )
      v1();
  }
  return result;
}
