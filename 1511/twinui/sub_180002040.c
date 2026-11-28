/*
 * XREFs of sub_180002040 @ 0x180002040
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012779C @ 0x18012779C (sub_18012779C.c)
 */

int sub_180002040()
{
  sub_18012779C(&unk_18075B238, 0LL);
  qword_18075B2F0 = 0LL;
  qword_18075B2D8 = (__int64)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  qword_18075B2E0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18075B2F8 = (__int64)L"InstrumentationGPingUrl";
  qword_18075B2E8 = (__int64)L"*/*";
  sub_18012779C(&unk_18075B300, 1LL);
  qword_18075B3B8 = 0LL;
  qword_18075B3A0 = (__int64)L"https://www.windowssearch.com/fd/ls/l?";
  qword_18075B3A8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18075B3C0 = (__int64)L"InstrumentationPerfUrl";
  qword_18075B3B0 = (__int64)L"*/*";
  sub_18012779C(&unk_18075B3C8, 2LL);
  qword_18075B480 = 0LL;
  qword_18075B468 = (__int64)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_tok"
                              "en=0&src=msid_blue&token=";
  qword_18075B470 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18075B488 = (__int64)L"AuthenticationUrl";
  qword_18075B478 = (__int64)L"*/*";
  sub_18012779C(&unk_18075B490, 3LL);
  qword_18075B548 = 0LL;
  qword_18075B530 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  qword_18075B538 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18075B550 = (__int64)L"TemplateUrlSigned";
  qword_18075B540 = (__int64)L"*/*";
  sub_18012779C(&unk_18075B558, 4LL);
  qword_18075B610 = 0LL;
  qword_18075B5F8 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  qword_18075B600 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18075B618 = (__int64)L"TemplateUrlUnsigned";
  qword_18075B608 = (__int64)L"*/*";
  sub_18012779C(&unk_18075B620, 5LL);
  qword_18075B6D8 = 0LL;
  qword_18075B6C0 = (__int64)L"https://www.windowssearch.com/clearuserdata";
  qword_18075B6C8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18075B6E0 = (__int64)L"ClearHistoryUrl";
  qword_18075B6D0 = (__int64)L"*/*";
  sub_18012779C(&unk_18075B6E8, 6LL);
  qword_18075B7A0 = 0LL;
  qword_18075B788 = (__int64)L"https://www.windowssearch.com/settings";
  qword_18075B790 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18075B7A8 = (__int64)L"SettingsUrl";
  qword_18075B798 = (__int64)L"*/*";
  sub_18012779C(&unk_18075B7B0, 7LL);
  return atexit(sub_180176CB0);
}
