/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_ac4863598604ec72e89080dc7a8a9967_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800BFBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_ca324c265ed58b3d9541d2204f682216_@@@@UEAAJJ@Z @ 0x1800B4160 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_ca324c265ed58b3d9541d2204f682216_@@@@UEAAJJ@Z.c)
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_c57b015ca5be0aa76b5ef311fd246426_@@@@UEAAJJ@Z @ 0x1800B4450 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_c57b015ca5be0aa76b5ef311fd246426_@@@@UEAAJJ@Z.c)
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_0ed677524a6dc3cf61a74a5bf9087e56_@@@@UEAAJJ@Z @ 0x18017C0D0 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_0ed677524a6dc3cf61a74a5bf9087e56_@@@@UEAAJJ@Z.c)
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_167f4130af5a1d80dee82731e9a5dc22_@@@@UEAAJJ@Z @ 0x18018E470 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_167f4130af5a1d80dee82731e9a5dc22_@@@@UEAAJJ@Z.c)
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_8e616b3fe271a175255dafacf66255eb_@@@@UEAAJJ@Z @ 0x180193220 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_8e616b3fe271a175255dafacf66255eb_@@@@UEAAJJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ac4863598604ec72e89080dc7a8a9967_>::Run(
        __int64 a1)
{
  bool v2; // bl
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(__int64); // rax
  RTL_SRWLOCK *v5; // rcx

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL) == 2;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( !v2 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v4 == (char *)CAsyncCallbackWithLambda<_lambda_0ed677524a6dc3cf61a74a5bf9087e56_>::Invoke )
    {
      CAsyncCallbackWithLambda<_lambda_0ed677524a6dc3cf61a74a5bf9087e56_>::Invoke(v3, 0LL);
    }
    else if ( (char *)v4 == (char *)CAsyncCallbackWithLambda<_lambda_167f4130af5a1d80dee82731e9a5dc22_>::Invoke )
    {
      CAsyncCallbackWithLambda<_lambda_167f4130af5a1d80dee82731e9a5dc22_>::Invoke(v3, 0LL);
    }
    else if ( v4 == CAsyncCallbackWithLambda<_lambda_c57b015ca5be0aa76b5ef311fd246426_>::Invoke )
    {
      CAsyncCallbackWithLambda<_lambda_c57b015ca5be0aa76b5ef311fd246426_>::Invoke(v3);
    }
    else if ( v4 == CAsyncCallbackWithLambda<_lambda_ca324c265ed58b3d9541d2204f682216_>::Invoke )
    {
      CAsyncCallbackWithLambda<_lambda_ca324c265ed58b3d9541d2204f682216_>::Invoke(v3);
    }
    else if ( (char *)v4 == (char *)CAsyncCallbackWithLambda<_lambda_8e616b3fe271a175255dafacf66255eb_>::Invoke )
    {
      CAsyncCallbackWithLambda<_lambda_8e616b3fe271a175255dafacf66255eb_>::Invoke(v3, 0LL);
    }
    else
    {
      ((void (__fastcall *)(__int64, _QWORD))v4)(v3, 0LL);
    }
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v5 = CApplicationManagerUtility::g_pIAMGlobals;
  --*(_DWORD *)(*(_QWORD *)(a1 + 24) + 144LL);
  ReleaseSRWLockExclusive(v5);
}
