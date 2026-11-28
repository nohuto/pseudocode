/*
 * XREFs of realloc_0 @ 0x1800164AB
 * Callers:
 *     _recalloc @ 0x180015E40 (_recalloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl realloc_0(void *Block, size_t Size)
{
  return realloc(Block, Size);
}
