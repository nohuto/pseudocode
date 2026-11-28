/*
 * XREFs of ??$ChainLinkEventStart@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SAX$$QEAPEBD$$QEAPEAUIChainLink@1234@AEAW4ChainLinkEventType@1234@@Z @ 0x1802D2E7C
 * Callers:
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x1802D8FA4 (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 * Callees:
 *     _TlgCreateSz @ 0x18004FA70 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@@details@wil@@QEAAPEAVChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@P6AXXZ@Z @ 0x1802E18E0 (-get@-$static_lazy@VChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@@details@wil@@QEAAPEA.c)
 */

void __fastcall Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::ChainLinkEventStart<char const *,Windows::Internal::Shell::Chaining::IChainLink *,enum Windows::Internal::Shell::Chaining::ChainLinkEventType &>(
        const char **senderName,
        Windows::Internal::Shell::Chaining::IChainLink **payloadLink,
        Windows::Internal::Shell::Chaining::ChainLinkEventType *type)
{
  unsigned __int64 v6; // rcx
  const _TlgProvider_t *v7; // r10
  int v8; // [rsp+38h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+40h] [rbp-11h] BYREF
  int v10; // [rsp+90h] [rbp+3Fh]
  int v11; // [rsp+94h] [rbp+43h]

  if ( wil::details::static_lazy<Windows::Internal::Shell::Chaining::ChainLinkTraceLogging>::get(
         (wil::details::static_lazy<Windows::Internal::Shell::Chaining::ChainLinkTraceLogging> *)senderName,
         lambda_75f51455afdd6deeb34ec28b1e80a524_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    TlgCreateSz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[2].Size, *senderName);
    v6 = (unsigned __int64)*payloadLink;
    v11 = 0;
    *(_QWORD *)&_TlgData[3].Size = _TlgData;
    v8 = *type;
    *(_QWORD *)&_TlgData[4].Size = &v8;
    _TlgData[0].Ptr = v6;
    _TlgData[4].Ptr = 8LL;
    v10 = 4;
    TlgWrite(
      v7,
      (char *)&`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::ChainLinkEventStart<char const *,Windows::Internal::Shell::Chaining::IChainLink *,enum Windows::Internal::Shell::Chaining::ChainLinkEventType &>'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      5u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
}
