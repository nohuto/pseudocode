/*
 * XREFs of _lambda_cd93862d80a12a0e65287760609d2c78_::operator() @ 0x180230F00
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_cd93862d80a12a0e65287760609d2c78___lambda_03163ad15d62c69bb173ac50ef464eb2___ @ 0x1802306AC (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_cd93862d80a12a0e65287760609d2c78___lambda_03.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_______ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING_______ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_HSTRING_______ptr64____XWinRT::IntVersionTag_::Do__lambda_c947de0de96adcfb534a8824e12d1f2b___lambda_03163ad15d62c69bb173ac50ef464eb2___ @ 0x180230A40 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180230A40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_cd93862d80a12a0e65287760609d2c78_::operator()(
        __int64 uIndex,
        unsigned int *puIndexNew,
        _DWORD *a3)
{
  __int64 result; // rax

  ***(_BYTE ***)uIndex = 0;
  if ( (unsigned int)puIndexNew >= *(_DWORD *)(**(_QWORD **)(uIndex + 8) + 44LL) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    *a3 = (_DWORD)puIndexNew + 1;
    result = 0LL;
    ***(_BYTE ***)uIndex = (unsigned int)((_DWORD)puIndexNew + 1) < *(_DWORD *)(**(_QWORD **)(uIndex + 8) + 44LL);
  }
  return result;
}
