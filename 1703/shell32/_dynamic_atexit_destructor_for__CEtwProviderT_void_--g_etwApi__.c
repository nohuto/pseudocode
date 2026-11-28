/*
 * XREFs of _dynamic_atexit_destructor_for__CEtwProviderT_void_::g_etwApi__ @ 0x1801201A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__CEtwProviderT_void_::g_etwApi__()
{
  __int64 result; // rax

  result = 0LL;
  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_1805EF7C8 = 0LL;
  qword_1805EF7D0 = 0LL;
  qword_1805EF7D8 = 0LL;
  return result;
}
