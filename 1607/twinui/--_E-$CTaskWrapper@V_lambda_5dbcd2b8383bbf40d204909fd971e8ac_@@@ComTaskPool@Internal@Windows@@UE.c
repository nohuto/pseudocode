/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18047B130
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5dbcd2b8383bbf40d204909fd971e8ac_::__lambda_5dbcd2b8383bbf40d204909fd971e8ac_ @ 0x18047AD50 (_lambda_5dbcd2b8383bbf40d204909fd971e8ac_--__lambda_5dbcd2b8383bbf40d204909fd971e8ac_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5dbcd2b8383bbf40d204909fd971e8ac_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_5dbcd2b8383bbf40d204909fd971e8ac_::__lambda_5dbcd2b8383bbf40d204909fd971e8ac_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
