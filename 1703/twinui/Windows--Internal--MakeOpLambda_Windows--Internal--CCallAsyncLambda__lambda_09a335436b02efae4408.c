/*
 * XREFs of Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_09a335436b02efae4408c6e316a9aad1____Windows::Internal::CNoResult_ @ 0x1801A7FDC
 * Callers:
 *     ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z @ 0x1801AEEA0 (-ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@3.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Windows::Internal::AsyncCallbackBase<Windows::Internal::CNoResult> *__fastcall Windows::Internal::MakeOpLambda_Windows::Internal::CCallAsyncLambda__lambda_09a335436b02efae4408c6e316a9aad1____Windows::Internal::CNoResult_(
        const CBrokeredAppointmentsManager::ShowTimeFrameAsync::__l5::<lambda_09a335436b02efae4408c6e316a9aad1> *lambda)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r8
  wchar_t *pszStringData; // rax

  v2 = operator new(0x40uLL, &std::nothrow);
  v3 = v2;
  if ( !v2 )
    return 0LL;
  *v2 = Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_09a335436b02efae4408c6e316a9aad1____Windows::Internal::CNoResult_::_vftable_;
  v2[1] = lambda->dtTimeToShow.UniversalTime;
  v2[2] = lambda->tsDuration.Duration;
  v2[4] = lambda->spszAppId._cchStringData;
  v2[5] = lambda->spszAppId._cchStringDataCapacity;
  pszStringData = lambda->spszAppId._pszStringData;
  lambda->spszAppId._pszStringData = 0LL;
  lambda->spszAppId._cchStringDataCapacity = 0LL;
  lambda->spszAppId._cchStringData = 0LL;
  v3[3] = pszStringData;
  *((_BYTE *)v3 + 48) = 0;
  lambda->spszAppId._fCopied = 1;
  v3[7] = lambda->hwndCallerApplication;
  return (Windows::Internal::AsyncCallbackBase<Windows::Internal::CNoResult> *)v3;
}
