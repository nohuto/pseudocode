/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_faeac713c2c818dcef7c74a603a1c626_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18031DED0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_faeac713c2c818dcef7c74a603a1c626_::__lambda_faeac713c2c818dcef7c74a603a1c626_ @ 0x18031DB58 (_lambda_faeac713c2c818dcef7c74a603a1c626_--__lambda_faeac713c2c818dcef7c74a603a1c626_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_faeac713c2c818dcef7c74a603a1c626_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_faeac713c2c818dcef7c74a603a1c626_::__lambda_faeac713c2c818dcef7c74a603a1c626_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
