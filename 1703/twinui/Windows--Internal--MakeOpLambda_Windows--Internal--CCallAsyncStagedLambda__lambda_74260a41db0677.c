/*
 * XREFs of Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncStagedLambda__lambda_74260a41db067705653f506b2f99db63____Windows::Internal::CBasicResult_unsigned_char_0___ @ 0x1801C01E8
 * Callers:
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801CACB4 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801C2998 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *__fastcall Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncStagedLambda__lambda_74260a41db067705653f506b2f99db63____Windows::Internal::CBasicResult_unsigned_char_0___(
        const CBrokeredLauncher::LaunchFromCachedUriLaunchRequest::__l2::<lambda_74260a41db067705653f506b2f99db63> *lambda)
{
  char *v2; // rdi
  CCachedLaunchUriRequest *ptr; // rdx
  signed __int64 rawValue; // rax
  signed __int64 v5; // rtt

  v2 = (char *)operator new(0x38uLL, &std::nothrow);
  if ( !v2 )
    return 0LL;
  *(_QWORD *)v2 = Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncStagedLambda__lambda_74260a41db067705653f506b2f99db63____Windows::Internal::CBasicResult_unsigned_char_0___::_vftable_;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(v2 + 8),
    &lambda->awo);
  *((_DWORD *)v2 + 10) = lambda->uiContext;
  ptr = lambda->cachedRequest.ptr_;
  *((_QWORD *)v2 + 6) = ptr;
  if ( ptr )
  {
    rawValue = ptr->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      if ( (_DWORD)rawValue != 0x7FFFFFFF )
      {
        v5 = rawValue;
        rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, rawValue + 1, rawValue);
        if ( v5 != rawValue )
          continue;
      }
      return (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *)v2;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
  }
  return (Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> > *)v2;
}
