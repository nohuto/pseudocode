/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x180079F3C
 * Callers:
 *     DllMain @ 0x18010D3F0 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1805F18B8 = 1LL;
  qword_1805F18B0 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_1805F18C8;
  qword_1805F18C8 = (__int64)&qword_1805F18F0;
  qword_1805F18F0 = (__int64)&qword_1805F1918;
  qword_1805F1918 = (__int64)&qword_1805F1940;
  result = &qword_1805F1968;
  qword_1805F1940 = (__int64)&qword_1805F1968;
  qword_1805F18D8 = 0LL;
  qword_1805F18E0 = 1LL;
  qword_1805F1900 = 0LL;
  qword_1805F1908 = 1LL;
  qword_1805F1928 = 0LL;
  qword_1805F1930 = 1LL;
  qword_1805F1950 = 0LL;
  qword_1805F1958 = 1LL;
  qword_1805F1978 = 0LL;
  qword_1805F1968 = 0LL;
  qword_1805F1980 = 1LL;
  return result;
}
