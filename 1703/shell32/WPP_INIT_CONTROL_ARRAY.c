/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x1800A97D0
 * Callers:
 *     DllMain @ 0x180110218 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1805EE768 = 1LL;
  qword_1805EE760 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_1805EE778;
  qword_1805EE778 = (__int64)&qword_1805EE7A0;
  qword_1805EE7A0 = (__int64)&qword_1805EE7C8;
  qword_1805EE7C8 = (__int64)&qword_1805EE7F0;
  result = &qword_1805EE818;
  qword_1805EE7F0 = (__int64)&qword_1805EE818;
  qword_1805EE788 = 0LL;
  qword_1805EE790 = 1LL;
  qword_1805EE7B0 = 0LL;
  qword_1805EE7B8 = 1LL;
  qword_1805EE7D8 = 0LL;
  qword_1805EE7E0 = 1LL;
  qword_1805EE800 = 0LL;
  qword_1805EE808 = 1LL;
  qword_1805EE828 = 0LL;
  qword_1805EE818 = 0LL;
  qword_1805EE830 = 1LL;
  return result;
}
