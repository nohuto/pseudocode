/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_32debc2fc80ca1e0059f85a00ba9919c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180296070
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_32debc2fc80ca1e0059f85a00ba9919c_::__lambda_32debc2fc80ca1e0059f85a00ba9919c_ @ 0x180295C04 (_lambda_32debc2fc80ca1e0059f85a00ba9919c_--__lambda_32debc2fc80ca1e0059f85a00ba9919c_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_32debc2fc80ca1e0059f85a00ba9919c_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_32debc2fc80ca1e0059f85a00ba9919c_::__lambda_32debc2fc80ca1e0059f85a00ba9919c_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
