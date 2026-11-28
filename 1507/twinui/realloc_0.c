/*
 * XREFs of realloc_0 @ 0x18013B8EC
 * Callers:
 *     _recalloc @ 0x180147F90 (_recalloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl realloc_0(void *Block, size_t Size)
{
  return realloc(Block, Size);
}
