/*
 * XREFs of _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x180002560
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x180180314 (--0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z.c)
 */

int dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18077B038, 0LL);
  qword_18077B0F0 = 0LL;
  qword_18077B0D8 = (__int64)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  qword_18077B0E0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18077B0F8 = (__int64)L"InstrumentationGPingUrl";
  qword_18077B0E8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18077B100, 1LL);
  qword_18077B1B8 = 0LL;
  qword_18077B1A0 = (__int64)L"https://www.windowssearch.com/fd/ls/l?";
  qword_18077B1A8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18077B1C0 = (__int64)L"InstrumentationPerfUrl";
  qword_18077B1B0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18077B1C8, 2LL);
  qword_18077B280 = 0LL;
  qword_18077B268 = (__int64)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_tok"
                              "en=0&src=msid_blue&token=";
  qword_18077B270 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18077B288 = (__int64)L"AuthenticationUrl";
  qword_18077B278 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18077B290, 3LL);
  qword_18077B348 = 0LL;
  qword_18077B330 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  qword_18077B338 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18077B350 = (__int64)L"TemplateUrlSigned";
  qword_18077B340 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18077B358, 4LL);
  qword_18077B410 = 0LL;
  qword_18077B3F8 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  qword_18077B400 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18077B418 = (__int64)L"TemplateUrlUnsigned";
  qword_18077B408 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18077B420, 5LL);
  qword_18077B4D8 = 0LL;
  qword_18077B4C0 = (__int64)L"https://www.windowssearch.com/clearuserdata";
  qword_18077B4C8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18077B4E0 = (__int64)L"ClearHistoryUrl";
  qword_18077B4D0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18077B4E8, 6LL);
  qword_18077B5A0 = 0LL;
  qword_18077B588 = (__int64)L"https://www.windowssearch.com/settings";
  qword_18077B590 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18077B5A8 = (__int64)L"SettingsUrl";
  qword_18077B598 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18077B5B0, 7LL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__);
}
