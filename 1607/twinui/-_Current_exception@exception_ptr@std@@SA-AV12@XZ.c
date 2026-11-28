/*
 * XREFs of ?_Current_exception@exception_ptr@std@@SA?AV12@XZ @ 0x1803CD4B0
 * Callers:
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1803D1A64 (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void *__fastcall std::exception_ptr::_Current_exception(void *a1)
{
  __ExceptionPtrCreate(a1);
  __ExceptionPtrCurrentException(a1);
  return a1;
}
