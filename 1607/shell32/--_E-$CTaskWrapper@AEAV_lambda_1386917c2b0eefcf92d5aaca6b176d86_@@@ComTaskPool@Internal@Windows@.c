/*
 * XREFs of ??_E?$CTaskWrapper@AEAV_lambda_1386917c2b0eefcf92d5aaca6b176d86_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1805645D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_1386917c2b0eefcf92d5aaca6b176d86_::__lambda_1386917c2b0eefcf92d5aaca6b176d86_ @ 0x180564288 (_lambda_1386917c2b0eefcf92d5aaca6b176d86_--__lambda_1386917c2b0eefcf92d5aaca6b176d86_.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1386917c2b0eefcf92d5aaca6b176d86_ &>::`vector deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  lambda_1386917c2b0eefcf92d5aaca6b176d86_::__lambda_1386917c2b0eefcf92d5aaca6b176d86_(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
