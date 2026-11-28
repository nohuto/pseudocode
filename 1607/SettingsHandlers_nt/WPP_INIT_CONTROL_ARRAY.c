/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x180014DE0
 * Callers:
 *     DllMain @ 0x180053B14 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_18044C108 = 1LL;
  qword_18044C100 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_18044C118;
  qword_18044C118 = (__int64)&qword_18044C140;
  qword_18044C140 = (__int64)&qword_18044C168;
  qword_18044C168 = (__int64)&qword_18044C190;
  result = &qword_18044C1B8;
  qword_18044C190 = (__int64)&qword_18044C1B8;
  qword_18044C128 = 0LL;
  qword_18044C130 = 1LL;
  qword_18044C150 = 0LL;
  qword_18044C158 = 1LL;
  qword_18044C178 = 0LL;
  qword_18044C180 = 1LL;
  qword_18044C1A0 = 0LL;
  qword_18044C1A8 = 1LL;
  qword_18044C1C8 = 0LL;
  qword_18044C1B8 = 0LL;
  qword_18044C1D0 = 1LL;
  return result;
}
