/*
 * XREFs of MIDL_user_allocate @ 0x1803BEE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall MIDL_user_allocate(unsigned __int64 size)
{
  return operator new[](size, &std::nothrow);
}
