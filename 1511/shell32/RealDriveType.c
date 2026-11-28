/*
 * XREFs of RealDriveType @ 0x180284B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall RealDriveType(int iDrive, BOOL fOKToHitNet)
{
  return DriveType(iDrive);
}
