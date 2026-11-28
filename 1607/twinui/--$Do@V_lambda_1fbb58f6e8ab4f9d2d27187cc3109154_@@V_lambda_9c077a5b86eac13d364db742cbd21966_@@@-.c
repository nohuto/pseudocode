/*
 * XREFs of ??$Do@V_lambda_1fbb58f6e8ab4f9d2d27187cc3109154_@@V_lambda_9c077a5b86eac13d364db742cbd21966_@@@?$InvalidationChecker@V?$Vector@IU?$DefaultEqualityPredicate@I@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@2345@U?$DefaultVectorOptions@I@2345@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@IU?$DefaultEqualityPredicate@I@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@2345@U?$DefaultVectorOptions@I@2345@@Internal@Collections@Foundation@Windows@@AEBV_lambda_1fbb58f6e8ab4f9d2d27187cc3109154_@@AEBV_lambda_9c077a5b86eac13d364db742cbd21966_@@@Z @ 0x180316E10
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIPickerFileType@Pickers@Storage@Windows@@V?$Vector@PEAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIPickerFileType@Pickers@Storage@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x180318270 (-MoveNext@-$SimpleVectorIterator@PEAUIPickerFileType@Pickers@Storage@Windows@@V-$Vector@PEAUIPic.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_d9ae0bf2e31e83816553b72914a7f054_@@V_lambda_41bdaad4e3f41ea870d340569bb01137_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_d9ae0bf2e31e83816553b72914a7f054_@@AEBV_lambda_41bdaad4e3f41ea870d340569bb01137_@@@Z @ 0x180316C4C (--$AtomicUpdate@V_lambda_d9ae0bf2e31e83816553b72914a7f054_@@V_lambda_41bdaad4e3f41ea870d340569bb.c)
 *     _lambda_51fc07380bd57b80a1f87d867c16ca23_::operator() @ 0x1803176AC (_lambda_51fc07380bd57b80a1f87d867c16ca23_--operator().c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<unsigned int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<unsigned int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<unsigned int>>,XWinRT::IntVersionTag>::Do<_lambda_1fbb58f6e8ab4f9d2d27187cc3109154_,_lambda_9c077a5b86eac13d364db742cbd21966_>(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        _BYTE ***a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  _BYTE ***v10; // r8
  bool v11; // zf
  int v12; // eax
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = *a3;
    v9 = a3[1];
    v10 = (_BYTE ***)a3[2];
    v14[0] = v9;
    v15 = v8;
    v11 = *(_BYTE *)(v8 + 56) == 0;
    v14[1] = &v15;
    if ( v11 )
      v12 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_d9ae0bf2e31e83816553b72914a7f054_,_lambda_41bdaad4e3f41ea870d340569bb01137_>(
              (volatile signed __int32 *)(v8 + 40),
              (__int64)v14,
              v10);
    else
      v12 = lambda_51fc07380bd57b80a1f87d867c16ca23_::operator()(v14, *(unsigned int *)(v8 + 40), v8 + 40);
    v4 = v12;
    if ( a1[1] != *(_DWORD *)(a2 + 88) )
    {
      *a1 = -2147483636;
      if ( v12 < 0 )
      {
        RoTransformError((unsigned int)v12, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        ***a4 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
