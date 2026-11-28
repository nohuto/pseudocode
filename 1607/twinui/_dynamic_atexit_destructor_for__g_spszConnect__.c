/*
 * XREFs of _dynamic_atexit_destructor_for__g_spszConnect__ @ 0x1801FEBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_spszConnect__()
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&g_spszConnect);
}
