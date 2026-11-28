/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_7cbbfb4ffa6cd2a02d375391e106409b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180431F90
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7cbbfb4ffa6cd2a02d375391e106409b_::__lambda_7cbbfb4ffa6cd2a02d375391e106409b_ @ 0x180431920 (_lambda_7cbbfb4ffa6cd2a02d375391e106409b_--__lambda_7cbbfb4ffa6cd2a02d375391e106409b_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7cbbfb4ffa6cd2a02d375391e106409b_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_7cbbfb4ffa6cd2a02d375391e106409b_::__lambda_7cbbfb4ffa6cd2a02d375391e106409b_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
