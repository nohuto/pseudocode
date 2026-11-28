/*
 * XREFs of _dynamic_atexit_destructor_for__init_atexit__ @ 0x180018030
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 dynamic_atexit_destructor_for__init_atexit__()
{
  void *v0; // rcx
  void (__fastcall *v1)(_QWORD); // rax
  __int64 result; // rax

  while ( 1 )
  {
    result = qword_180399028;
    if ( (unsigned __int64)qword_180399028 >= 0xA )
      break;
    v0 = (void *)qword_1803A00F0[qword_180399028++];
    v1 = (void (__fastcall *)(_QWORD))DecodePointer(v0);
    if ( v1 )
      v1(v1);
  }
  return result;
}
