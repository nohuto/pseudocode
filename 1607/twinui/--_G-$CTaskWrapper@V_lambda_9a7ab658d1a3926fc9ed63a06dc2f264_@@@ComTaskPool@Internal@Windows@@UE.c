/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180431FE0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_ @ 0x180431948 (_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_--__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9a7ab658d1a3926fc9ed63a06dc2f264_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_9a7ab658d1a3926fc9ed63a06dc2f264_::__lambda_9a7ab658d1a3926fc9ed63a06dc2f264_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
