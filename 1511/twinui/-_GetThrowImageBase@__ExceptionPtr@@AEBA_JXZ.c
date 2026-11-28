/*
 * XREFs of ?_GetThrowImageBase@__ExceptionPtr@@AEBA_JXZ @ 0x180162510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall __ExceptionPtr::_GetThrowImageBase(__ExceptionPtr *this)
{
  return *((_QWORD *)this + 7);
}
