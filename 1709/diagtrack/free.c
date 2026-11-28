/*
 * XREFs of free @ 0x1800069C8
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x180005FB0 (--3@YAXPEAX@Z.c)
 *     CreateFileForWrite @ 0x1801510DC (CreateFileForWrite.c)
 *     GetZipRelativeFileName @ 0x18015140C (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x180151688 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18015175C (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x18015188C (WriteFilesByPathToZip.c)
 *     StringUnicodeToAnsi @ 0x18015225C (StringUnicodeToAnsi.c)
 *     PathCreateDirectory @ 0x18015266C (PathCreateDirectory.c)
 *     PathDecompose @ 0x1801527E0 (PathDecompose.c)
 *     Free @ 0x1801B1C88 (Free_ea_1801B1C88.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
