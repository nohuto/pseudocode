/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_4142bb06238e181a9d25c7e99458902a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1805AC230
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_1805AA100 @ 0x1805AA100 (sub_1805AA100.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4142bb06238e181a9d25c7e99458902a_>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  sub_1805AA100((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
