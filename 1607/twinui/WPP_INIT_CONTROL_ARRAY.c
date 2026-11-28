/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x18018F7F0
 * Callers:
 *     DllMain @ 0x180278D80 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_1807812F8 = 1LL;
  qword_1807812F0 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_180781308;
  qword_180781308 = (__int64)&qword_180781330;
  qword_180781330 = (__int64)&qword_180781358;
  qword_180781358 = (__int64)&qword_180781380;
  result = &qword_1807813A8;
  qword_180781380 = (__int64)&qword_1807813A8;
  qword_180781318 = 0LL;
  qword_180781320 = 1LL;
  qword_180781340 = 0LL;
  qword_180781348 = 1LL;
  qword_180781368 = 0LL;
  qword_180781370 = 1LL;
  qword_180781390 = 0LL;
  qword_180781398 = 1LL;
  qword_1807813B8 = 0LL;
  qword_1807813A8 = 0LL;
  qword_1807813C0 = 1LL;
  return result;
}
