/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x1800096A0
 * Callers:
 *     DllMain @ 0x18001DCF4 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1803A0348 = 1LL;
  qword_1803A0340 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_1803A0358;
  qword_1803A0358 = (__int64)&qword_1803A0380;
  qword_1803A0380 = (__int64)&qword_1803A03A8;
  qword_1803A03A8 = (__int64)&qword_1803A03D0;
  result = &qword_1803A03F8;
  qword_1803A03D0 = (__int64)&qword_1803A03F8;
  qword_1803A0368 = 0LL;
  qword_1803A0370 = 1LL;
  qword_1803A0390 = 0LL;
  qword_1803A0398 = 1LL;
  qword_1803A03B8 = 0LL;
  qword_1803A03C0 = 1LL;
  qword_1803A03E0 = 0LL;
  qword_1803A03E8 = 1LL;
  qword_1803A0408 = 0LL;
  qword_1803A03F8 = 0LL;
  qword_1803A0410 = 1LL;
  return result;
}
