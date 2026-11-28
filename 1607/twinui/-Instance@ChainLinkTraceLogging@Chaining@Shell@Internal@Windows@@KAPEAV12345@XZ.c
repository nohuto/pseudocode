/*
 * XREFs of ?Instance@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@KAPEAV12345@XZ @ 0x1802A6E20
 * Callers:
 *     ??$ChainLinkEventStart@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SAX$$QEAPEBD$$QEAPEAUIChainLink@1234@AEAW4ChainLinkEventType@1234@@Z @ 0x1802A47C4 (--$ChainLinkEventStart@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventTy.c)
 *     ??$ChainLinkEventStop@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SAX$$QEAPEBD$$QEAPEAUIChainLink@1234@AEAW4ChainLinkEventType@1234@@Z @ 0x1802A4894 (--$ChainLinkEventStop@PEBDPEAUIChainLink@Chaining@Shell@Internal@Windows@@AEAW4ChainLinkEventTyp.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct Windows::Internal::Shell::Chaining::ChainLinkTraceLogging *Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance(
        void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    Context = qword_180787DD8;
    qword_180787DD8[0] = &Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::`vftable';
    qword_180787DF0 = (__int64)&`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180787DD8,
      (const struct _TlgProvider_t *const)&`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(
      &`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance'::`2'::wrapper,
      0,
      qword_180787DD8);
  }
  return (struct Windows::Internal::Shell::Chaining::ChainLinkTraceLogging *)Context;
}
