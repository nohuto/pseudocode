/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_9dbb6f0df20755e8b933ae86f76c60ab_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18030D0B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9dbb6f0df20755e8b933ae86f76c60ab_::__lambda_9dbb6f0df20755e8b933ae86f76c60ab_ @ 0x18030A658 (_lambda_9dbb6f0df20755e8b933ae86f76c60ab_--__lambda_9dbb6f0df20755e8b933ae86f76c60ab_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9dbb6f0df20755e8b933ae86f76c60ab_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_9dbb6f0df20755e8b933ae86f76c60ab_::__lambda_9dbb6f0df20755e8b933ae86f76c60ab_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
