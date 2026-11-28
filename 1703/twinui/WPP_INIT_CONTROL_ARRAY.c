/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x1800BDFA4
 * Callers:
 *     DllMain @ 0x180126E3C (DllMain.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_INIT_CONTROL_ARRAY(WPP_PROJECT_CONTROL_BLOCK *Arr)
{
  qword_18067F078 = 1LL;
  qword_18067F070 = 0LL;
  *(_QWORD *)&WPP_MAIN_CB = &qword_18067F088;
  qword_18067F088 = (__int64)&qword_18067F0B0;
  qword_18067F0B0 = (__int64)&qword_18067F0D8;
  qword_18067F0D8 = (__int64)&qword_18067F100;
  qword_18067F100 = (__int64)&qword_18067F128;
  qword_18067F098 = 0LL;
  qword_18067F0A0 = 1LL;
  qword_18067F0C0 = 0LL;
  qword_18067F0C8 = 1LL;
  qword_18067F0E8 = 0LL;
  qword_18067F0F0 = 1LL;
  qword_18067F110 = 0LL;
  qword_18067F118 = 1LL;
  qword_18067F138 = 0LL;
  qword_18067F128 = 0LL;
  qword_18067F140 = 1LL;
}
