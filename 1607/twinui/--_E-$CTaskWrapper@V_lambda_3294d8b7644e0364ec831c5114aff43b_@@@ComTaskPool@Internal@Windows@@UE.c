/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_3294d8b7644e0364ec831c5114aff43b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18030D380
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e89dcdd79da7a11de0cfc6a2df4179c9_::__lambda_e89dcdd79da7a11de0cfc6a2df4179c9_ @ 0x18030A6B4 (_lambda_e89dcdd79da7a11de0cfc6a2df4179c9_--__lambda_e89dcdd79da7a11de0cfc6a2df4179c9_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3294d8b7644e0364ec831c5114aff43b_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_e89dcdd79da7a11de0cfc6a2df4179c9_::__lambda_e89dcdd79da7a11de0cfc6a2df4179c9_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
