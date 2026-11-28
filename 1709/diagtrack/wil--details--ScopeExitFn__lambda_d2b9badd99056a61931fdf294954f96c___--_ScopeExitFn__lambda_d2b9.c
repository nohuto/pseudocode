/*
 * XREFs of wil::details::ScopeExitFn__lambda_d2b9badd99056a61931fdf294954f96c___::_ScopeExitFn__lambda_d2b9badd99056a61931fdf294954f96c___ @ 0x1801200F8
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_1_::dtor$0 @ 0x1801277F1 (_Microsoft--Diagnostics--ETWConsumer--SwitchSessionToLogFile_--_1_--dtor$0.c)
 * Callees:
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180137380 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

bool __fastcall wil::details::ScopeExitFn__lambda_d2b9badd99056a61931fdf294954f96c___::_ScopeExitFn__lambda_d2b9badd99056a61931fdf294954f96c___(
        _BYTE *a1)
{
  bool result; // al

  if ( a1[8] )
  {
    a1[8] = 0;
    return Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::EtwSession *)(*(_QWORD *)a1 + 400LL));
  }
  return result;
}
