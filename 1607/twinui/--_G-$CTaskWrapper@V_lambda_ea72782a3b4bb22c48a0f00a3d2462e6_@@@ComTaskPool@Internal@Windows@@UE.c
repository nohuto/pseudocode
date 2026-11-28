/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180459050
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ea72782a3b4bb22c48a0f00a3d2462e6_::__lambda_ea72782a3b4bb22c48a0f00a3d2462e6_ @ 0x180458FF4 (_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_--__lambda_ea72782a3b4bb22c48a0f00a3d2462e6_.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_ea72782a3b4bb22c48a0f00a3d2462e6_::__lambda_ea72782a3b4bb22c48a0f00a3d2462e6_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
