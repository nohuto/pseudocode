/*
 * XREFs of ?NoDelayRetrySucceeded@TileDataLayerItemWrappersTelemetry@@SAXXZ @ 0x180156DC0
 * Callers:
 *     ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x180122C84 (-CommitTDLItemWithRetry@@YAJV-$function@$$A6AJXZ@wistd@@0@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     ?Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ @ 0x180123EA4 (-Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     atexit @ 0x18016635C (atexit.c)
 */

void TileDataLayerItemWrappersTelemetry::NoDelayRetrySucceeded(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  BOOL fPending; // [rsp+30h] [rbp-48h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( (`TileDataLayerItemWrappersTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TileDataLayerItemWrappersTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`TileDataLayerItemWrappersTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TileDataLayerItemWrappersTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_18070CF88 = (__int64)&DefaultAssocTelemetry::`vftable';
    Context = &qword_18070CF88;
    qword_18070CF90 = *((_QWORD *)TileDataLayerItemWrappersLogging::Instance() + 1);
    byte_18070CF98 = 0;
    dword_18070CF9C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18070CF88 + 8))(&qword_18070CF88);
    InitOnceComplete(&`TileDataLayerItemWrappersTelemetry::Instance'::`2'::wrapper, 0, &qword_18070CF88);
  }
  v0 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x200000000000uLL) )
      TlgWrite(v1, &unk_180649F01, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
