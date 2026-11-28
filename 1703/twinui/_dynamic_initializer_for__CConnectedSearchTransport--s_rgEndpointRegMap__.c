/*
 * XREFs of _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x180004280
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x1800B9604 (--0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z.c)
 */

int dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_180679728, Instrumentation_XLS);
  qword_1806797E0 = 0LL;
  qword_1806797C8 = (__int64)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  qword_1806797D0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1806797E8 = (__int64)L"InstrumentationGPingUrl";
  qword_1806797D8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_1806797F0, Instrumentation_GPing);
  qword_1806798A8 = 0LL;
  qword_180679890 = (__int64)L"https://www.windowssearch.com/fd/ls/l?";
  qword_180679898 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1806798B0 = (__int64)L"InstrumentationPerfUrl";
  qword_1806798A0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_1806798B8, Instrumentation_Perf);
  qword_180679970 = 0LL;
  qword_180679958 = (__int64)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_tok"
                              "en=0&src=msid_blue&token=";
  qword_180679960 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180679978 = (__int64)L"AuthenticationUrl";
  qword_180679968 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_180679980, Authentication);
  qword_180679A38 = 0LL;
  qword_180679A20 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  qword_180679A28 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180679A40 = (__int64)L"TemplateUrlSigned";
  qword_180679A30 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_180679A48, Templates_Signed);
  qword_180679B00 = 0LL;
  qword_180679AE8 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  qword_180679AF0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180679B08 = (__int64)L"TemplateUrlUnsigned";
  qword_180679AF8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_180679B10, Templates_Unsigned);
  qword_180679BC8 = 0LL;
  qword_180679BB0 = (__int64)L"https://www.windowssearch.com/clearuserdata";
  qword_180679BB8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180679BD0 = (__int64)L"ClearHistoryUrl";
  qword_180679BC0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_180679BD8, ClearHistory);
  qword_180679C90 = 0LL;
  qword_180679C78 = (__int64)L"https://www.windowssearch.com/settings";
  qword_180679C80 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180679C98 = (__int64)L"SettingsUrl";
  qword_180679C88 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&stru_180679CA0, Settings);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__);
}
