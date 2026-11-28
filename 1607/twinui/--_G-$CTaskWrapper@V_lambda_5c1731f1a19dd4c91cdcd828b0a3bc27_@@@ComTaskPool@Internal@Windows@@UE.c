/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18027BF90
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_ @ 0x18027BCD8 (_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_--__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
