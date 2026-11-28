/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_844449e548af17c9f319f8c2e0def985_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180297220
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_94e78e0ab61cd36278875a1a9164841b_::__lambda_94e78e0ab61cd36278875a1a9164841b_ @ 0x180274220 (_lambda_94e78e0ab61cd36278875a1a9164841b_--__lambda_94e78e0ab61cd36278875a1a9164841b_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_844449e548af17c9f319f8c2e0def985_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_94e78e0ab61cd36278875a1a9164841b_::__lambda_94e78e0ab61cd36278875a1a9164841b_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
