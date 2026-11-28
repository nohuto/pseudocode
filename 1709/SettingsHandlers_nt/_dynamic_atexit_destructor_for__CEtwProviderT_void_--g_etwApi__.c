/*
 * XREFs of _dynamic_atexit_destructor_for__CEtwProviderT_void_::g_etwApi__ @ 0x180045A20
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
  xmmword_1803C0770 = 0uLL;
  qword_1803C0780 = 0LL;
  return result;
}
