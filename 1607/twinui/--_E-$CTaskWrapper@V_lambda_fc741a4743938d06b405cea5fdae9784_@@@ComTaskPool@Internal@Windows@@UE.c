/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_fc741a4743938d06b405cea5fdae9784_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180298070
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fc741a4743938d06b405cea5fdae9784_::__lambda_fc741a4743938d06b405cea5fdae9784_ @ 0x180297F54 (_lambda_fc741a4743938d06b405cea5fdae9784_--__lambda_fc741a4743938d06b405cea5fdae9784_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_fc741a4743938d06b405cea5fdae9784_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_fc741a4743938d06b405cea5fdae9784_::__lambda_fc741a4743938d06b405cea5fdae9784_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
