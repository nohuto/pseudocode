/*
 * XREFs of MIDL_user_allocate @ 0x18015F0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__stdcall MIDL_user_allocate(size_t size)
{
  return operator new[](size, (const struct std::nothrow_t *)&std::nothrow);
}
