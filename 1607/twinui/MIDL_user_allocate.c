/*
 * XREFs of MIDL_user_allocate @ 0x1804A6670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__stdcall MIDL_user_allocate(size_t size)
{
  return operator new[](size, (const struct std::nothrow_t *)&std::nothrow);
}
