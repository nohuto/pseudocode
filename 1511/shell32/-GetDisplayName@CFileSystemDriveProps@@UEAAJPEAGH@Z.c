/*
 * XREFs of ?GetDisplayName@CFileSystemDriveProps@@UEAAJPEAGH@Z @ 0x1802C7620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSystemDriveProps::GetDisplayName(CMountPoint **this, char *a2, unsigned int a3)
{
  return CMountPoint::GetDisplayName(this[2], a2, a3);
}
