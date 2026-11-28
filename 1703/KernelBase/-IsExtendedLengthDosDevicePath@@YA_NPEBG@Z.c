/*
 * XREFs of ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180036FF0
 * Callers:
 *     PathCchRenameExtension @ 0x1800066C0 (PathCchRenameExtension.c)
 *     PathCchAddExtension @ 0x180010220 (PathCchAddExtension.c)
 *     PathCchIsRoot @ 0x180032880 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x180033B90 (PathCchSkipRoot.c)
 *     PathCchRemoveExtension @ 0x180066110 (PathCchRemoveExtension.c)
 *     PathCchStripPrefix @ 0x180075090 (PathCchStripPrefix.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExtendedLengthDosDevicePath(const unsigned __int16 *a1)
{
  return wcsncmp(a1, L"\\\\?\\", 4uLL) == 0;
}
