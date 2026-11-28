/*
 * XREFs of ?Instance@CBSWrappersTelemetryProvider@@KAPEAV1@XZ @ 0x18012A83C
 * Callers:
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::catch$0 @ 0x180123CE4 (_BaseCbsSession_CBSWrappersTelemetryProvider_--CapabilityVectorFromEnumeration_CbsL_ea_180123CE4.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ??1Completer@?$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ @ 0x180127A74 (--1Completer@-$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAA@XZ.c)
 */

struct CBSWrappersTelemetryProvider *CBSWrappersTelemetryProvider::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`CBSWrappersTelemetryProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CBSWrappersTelemetryProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CBSWrappersTelemetryProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CBSWrappersTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180457340;
    v1 = &`CBSWrappersTelemetryProvider::Instance'::`2'::wrapper;
    qword_180457340 = (__int64)&CBSWrappersTelemetryProvider::`vftable';
    wil::details::static_lazy<CBSWrappersTelemetryProvider>::Completer::~Completer((__int64)&v1);
  }
  return (struct CBSWrappersTelemetryProvider *)Context;
}
