/*
 * XREFs of SHELL32_CreatePlaceholderFile @ 0x18025DB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 SHELL32_CreatePlaceholderFile()
{
  return Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile();
}
