/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_82ff5c0de56be9a203c7c0f87bfa8e01_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180006E60
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_ @ 0x180006F40 (_lambda_82ff5c0de56be9a203c7c0f87bfa8e01_--__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_82ff5c0de56be9a203c7c0f87bfa8e01_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
