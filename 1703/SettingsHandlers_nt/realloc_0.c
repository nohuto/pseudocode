/*
 * XREFs of realloc_0 @ 0x18001BCEC
 * Callers:
 *     _recalloc @ 0x18001B960 (_recalloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl realloc_0(void *Block, size_t Size)
{
  return realloc(Block, Size);
}
