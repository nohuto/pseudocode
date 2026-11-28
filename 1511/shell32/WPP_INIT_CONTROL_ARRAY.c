/*
 * XREFs of WPP_INIT_CONTROL_ARRAY @ 0x1800C49D8
 * Callers:
 *     DllMain @ 0x18026B7B8 (DllMain.c)
 * Callees:
 *     <none>
 */

__int64 *WPP_INIT_CONTROL_ARRAY()
{
  __int64 *result; // rax

  qword_18070B888 = 1LL;
  qword_18070B880 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_18070B898;
  qword_18070B898 = (__int64)&qword_18070B8C0;
  qword_18070B8C0 = (__int64)&qword_18070B8E8;
  qword_18070B8E8 = (__int64)&qword_18070B910;
  result = &qword_18070B938;
  qword_18070B910 = (__int64)&qword_18070B938;
  qword_18070B8A8 = 0LL;
  qword_18070B8B0 = 1LL;
  qword_18070B8D0 = 0LL;
  qword_18070B8D8 = 1LL;
  qword_18070B8F8 = 0LL;
  qword_18070B900 = 1LL;
  qword_18070B920 = 0LL;
  qword_18070B928 = 1LL;
  qword_18070B948 = 0LL;
  qword_18070B938 = 0LL;
  qword_18070B950 = 1LL;
  return result;
}
