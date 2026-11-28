/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_71be1caaf3e09f5e95095e4936d63f3e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18056A310
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_71be1caaf3e09f5e95095e4936d63f3e_::__lambda_71be1caaf3e09f5e95095e4936d63f3e_ @ 0x18056A178 (_lambda_71be1caaf3e09f5e95095e4936d63f3e_--__lambda_71be1caaf3e09f5e95095e4936d63f3e_.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_71be1caaf3e09f5e95095e4936d63f3e_>::`vector deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  lambda_71be1caaf3e09f5e95095e4936d63f3e_::__lambda_71be1caaf3e09f5e95095e4936d63f3e_(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
