/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_a48ff2bca93f690e3ef3341d4e92d2d3_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180369690
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a48ff2bca93f690e3ef3341d4e92d2d3_::__lambda_a48ff2bca93f690e3ef3341d4e92d2d3_ @ 0x180368E4C (_lambda_a48ff2bca93f690e3ef3341d4e92d2d3_--__lambda_a48ff2bca93f690e3ef3341d4e92d2d3_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a48ff2bca93f690e3ef3341d4e92d2d3_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_a48ff2bca93f690e3ef3341d4e92d2d3_::__lambda_a48ff2bca93f690e3ef3341d4e92d2d3_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
