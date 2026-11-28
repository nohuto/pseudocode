/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_96d0bed5b180209255fc5fd7d24cbe07_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18058F8A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     sub_18058EFC8 @ 0x18058EFC8 (sub_18058EFC8.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_96d0bed5b180209255fc5fd7d24cbe07_>::`vector deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  sub_18058EFC8(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
