/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_4b02a7fee63eb168409c88395febfffc_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18030D010
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_de3fb03487af7160ef5e406bce6d73ea_::__lambda_de3fb03487af7160ef5e406bce6d73ea_ @ 0x18030A5DC (_lambda_de3fb03487af7160ef5e406bce6d73ea_--__lambda_de3fb03487af7160ef5e406bce6d73ea_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4b02a7fee63eb168409c88395febfffc_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_de3fb03487af7160ef5e406bce6d73ea_::__lambda_de3fb03487af7160ef5e406bce6d73ea_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
