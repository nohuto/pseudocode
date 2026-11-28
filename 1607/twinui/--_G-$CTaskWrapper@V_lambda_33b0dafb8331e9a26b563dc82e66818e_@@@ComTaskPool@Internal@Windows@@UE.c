/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_33b0dafb8331e9a26b563dc82e66818e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18030CFC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_33b0dafb8331e9a26b563dc82e66818e_::__lambda_33b0dafb8331e9a26b563dc82e66818e_ @ 0x18030A590 (_lambda_33b0dafb8331e9a26b563dc82e66818e_--__lambda_33b0dafb8331e9a26b563dc82e66818e_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_33b0dafb8331e9a26b563dc82e66818e_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_33b0dafb8331e9a26b563dc82e66818e_::__lambda_33b0dafb8331e9a26b563dc82e66818e_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
