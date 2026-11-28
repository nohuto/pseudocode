/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x180072E54
 * Callers:
 *     DllMain @ 0x1802C9D90 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1806BD228 = 1LL;
  qword_1806BD220 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_1806BD238;
  qword_1806BD238 = (__int64)&qword_1806BD260;
  qword_1806BD260 = (__int64)&qword_1806BD288;
  qword_1806BD288 = (__int64)&qword_1806BD2B0;
  result = &qword_1806BD2D8;
  qword_1806BD2B0 = (__int64)&qword_1806BD2D8;
  qword_1806BD248 = 0LL;
  qword_1806BD250 = 1LL;
  qword_1806BD270 = 0LL;
  qword_1806BD278 = 1LL;
  qword_1806BD298 = 0LL;
  qword_1806BD2A0 = 1LL;
  qword_1806BD2C0 = 0LL;
  qword_1806BD2C8 = 1LL;
  qword_1806BD2E8 = 0LL;
  qword_1806BD2D8 = 0LL;
  qword_1806BD2F0 = 1LL;
  return result;
}
