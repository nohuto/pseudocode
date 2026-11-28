/*
 * XREFs of ??_E?$CTaskWrapper@AEAV_lambda_1386917c2b0eefcf92d5aaca6b176d86_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801782E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_1386917c2b0eefcf92d5aaca6b176d86_::__lambda_1386917c2b0eefcf92d5aaca6b176d86_ @ 0x180178340 (_lambda_1386917c2b0eefcf92d5aaca6b176d86_--__lambda_1386917c2b0eefcf92d5aaca6b176d86_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1386917c2b0eefcf92d5aaca6b176d86_ &>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_1386917c2b0eefcf92d5aaca6b176d86_::__lambda_1386917c2b0eefcf92d5aaca6b176d86_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
