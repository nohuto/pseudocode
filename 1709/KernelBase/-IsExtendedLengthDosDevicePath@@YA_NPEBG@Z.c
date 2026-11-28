/*
 * XREFs of ?IsExtendedLengthDosDevicePath@@YA_NPEBG@Z @ 0x180046540
 * Callers:
 *     PathCchSkipRoot @ 0x180047390 (PathCchSkipRoot.c)
 *     PathCchIsRoot @ 0x18004AD40 (PathCchIsRoot.c)
 *     PathCchRemoveExtension @ 0x18006CF60 (PathCchRemoveExtension.c)
 *     PathCchAddExtension @ 0x180077710 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x18007BDF0 (PathCchStripPrefix.c)
 *     PathCchRenameExtension @ 0x1800B3D90 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsExtendedLengthDosDevicePath(const unsigned __int16 *a1)
{
  return wcsncmp(a1, L"\\\\?\\", 4uLL) == 0;
}
