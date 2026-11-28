/*
 * XREFs of ??$AutoplayHandlerPostDialogShownCounts@AEAU_GUID@@AEAKAEAK@AutoplayUITelemetry@@SAXAEAU_GUID@@AEAK1@Z @ 0x1801BDC78
 * Callers:
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x1801C3BE0 (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z @ 0x1801C47B0 (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall AutoplayUITelemetry::AutoplayHandlerPostDialogShownCounts<_GUID &,unsigned long &,unsigned long &>(
        wil::details::static_lazy<AutoplayUILogging> *activityId,
        unsigned int *numImmersiveHandlers,
        unsigned int *numDesktopAppXHandlers)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v7; // rcx
  __int128 v8; // xmm0
  _BYTE pData[88]; // [rsp+38h] [rbp-19h] OVERLAPPED BYREF
  __int64 v10; // [rsp+90h] [rbp+3Fh]

  m_providerHandle = wil::details::static_lazy<AutoplayUILogging>::get(
                       activityId,
                       lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      v8 = *(_OWORD *)&activityId->m_initOnce.Ptr;
      *(_QWORD *)&pData[56] = 16LL;
      *(_QWORD *)&pData[48] = pData;
      *(_OWORD *)pData = v8;
      *(_QWORD *)&pData[64] = numImmersiveHandlers;
      *(_QWORD *)&pData[72] = 4LL;
      *(_QWORD *)&pData[80] = numDesktopAppXHandlers;
      v10 = 4LL;
      TlgWrite(
        v7,
        (char *)&`AutoplayUITelemetry::AutoplayHandlerPostDialogShownCounts<_GUID &,unsigned long &,unsigned long &>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        5u,
        (_EVENT_DATA_DESCRIPTOR *)&pData[16]);
    }
  }
}
