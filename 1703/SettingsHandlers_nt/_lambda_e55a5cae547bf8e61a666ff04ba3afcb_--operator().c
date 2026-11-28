/*
 * XREFs of _lambda_e55a5cae547bf8e61a666ff04ba3afcb_::operator() @ 0x180260D2C
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_e55a5cae547bf8e61a666ff04ba3afcb___lambda_8b00dbd3802a848642db034bd2f926c0___ @ 0x18025FD18 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_e55a5cae547bf8e61a666ff04ba3afcb___lambda_8b.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IPackageInfo_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IPackageInfo_____ptr64____XWinRT::IntVersionTag_::Do__lambda_9cbb92952d174c0ce4e1cd8a7f211f29___lambda_301d9409c244e8db6a807f8977f57eca___ @ 0x18025FE88 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18025FE88.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_e55a5cae547bf8e61a666ff04ba3afcb_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  ***(_BYTE ***)a1 = 0;
  if ( a2 >= *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    *a3 = a2 + 1;
    result = 0LL;
    ***(_BYTE ***)a1 = a2 + 1 < *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL);
  }
  return result;
}
