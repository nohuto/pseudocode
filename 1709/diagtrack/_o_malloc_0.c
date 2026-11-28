/*
 * XREFs of _o_malloc_0 @ 0x1800069CE
 * Callers:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     GetZipRelativeFileName @ 0x18015140C (GetZipRelativeFileName.c)
 *     WriteFilesByPathToZip @ 0x18015188C (WriteFilesByPathToZip.c)
 *     StringDuplicate @ 0x180151F7C (StringDuplicate.c)
 *     StringUnicodeToAnsi @ 0x18015225C (StringUnicodeToAnsi.c)
 *     PathConcatenate @ 0x180152574 (PathConcatenate.c)
 *     Alloc @ 0x1801B1BF0 (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
