/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_045d870b9acb38651bd65ccd43606904_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802CC120
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_1802CBF1C @ 0x1802CBF1C (sub_1802CBF1C.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_045d870b9acb38651bd65ccd43606904_>::`vector deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  sub_1802CBF1C(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
