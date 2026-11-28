/*
 * XREFs of ??$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z @ 0x18028ACD8
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180291C08 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x180088F10 (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
        const wchar_t **appId,
        const wchar_t **toolId,
        const wchar_t **localizedName,
        bool *isGlobalTool,
        const wchar_t **customToolKeys)
{
  InputDial::InputDialTelemetry *v9; // rax
  BOOL v10; // ecx
  const wchar_t *v11; // rdx
  const _TlgProvider_t *v12; // r10
  BOOL v13; // [rsp+30h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+40h] [rbp-A8h] BYREF

  v9 = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
         (wil::details::static_lazy<InputDial::InputDialTelemetry> *)appId,
         (void (__fastcall *)())lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
  if ( v9->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v9->m_providerHandle, 0x800000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *appId);
      TlgCreateWsz(&_TlgData[3], *toolId);
      TlgCreateWsz(&_TlgData[4], *localizedName);
      v10 = *isGlobalTool;
      _TlgData[5].Reserved = 0;
      v11 = *customToolKeys;
      v13 = v10;
      _TlgData[5].Ptr = (unsigned __int64)&v13;
      _TlgData[5].Size = 4;
      TlgCreateWsz(&_TlgData[6], v11);
      TlgWrite(
        v12,
        (char *)&`InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        7u,
        _TlgData);
    }
  }
}
