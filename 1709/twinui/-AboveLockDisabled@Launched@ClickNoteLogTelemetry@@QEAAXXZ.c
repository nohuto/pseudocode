/*
 * XREFs of ?AboveLockDisabled@Launched@ClickNoteLogTelemetry@@QEAAXXZ @ 0x180397DF4
 * Callers:
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18039DFC0 (-Launch@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z @ 0x18039FC20 (-get@-$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z.c)
 */

void __fastcall ClickNoteLogTelemetry::Launched::AboveLockDisabled(ClickNoteLogTelemetry::Launched *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v3; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF

  m_providerHandle = wil::details::static_lazy<ClickNoteLogging>::get(
                       (wil::details::static_lazy<ClickNoteLogging> *)this,
                       lambda_88beadff021f35af0d50422f1c3b8308_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
      TlgWrite(
        v3,
        (char *)&`ClickNoteLogTelemetry::Launched::AboveLockDisabled'::`6'::_TlgEvent._TlgChannel,
        &this->m_pActivityData->m_Id,
        0LL,
        2u,
        _TlgData);
  }
}
