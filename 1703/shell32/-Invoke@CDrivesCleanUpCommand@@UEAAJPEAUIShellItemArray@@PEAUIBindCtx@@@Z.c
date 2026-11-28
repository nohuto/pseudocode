/*
 * XREFs of ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180267A00
 * Callers:
 *     <none>
 * Callees:
 *     LaunchDiskCleanup @ 0x18020342C (LaunchDiskCleanup.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x18026651C (-CreateDriveProps@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x180267B94 (-Release@CDriveProps@@QEAAKXZ.c)
 */

__int64 __fastcall CDrivesCleanUpCommand::Invoke(
        CDrivesCleanUpCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  unsigned int v3; // edi
  int v4; // eax
  CDriveProps *v5; // rbx
  int DriveNumberW; // eax
  __int64 v7; // rcx
  CDriveProps *v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2 == 0LL ? 0x8000FFFF : 0;
  if ( a2 )
  {
    v9 = 0LL;
    v4 = CreateDriveProps(a2, &v9);
    v5 = v9;
    v3 = v4;
    if ( v4 >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)v9 + 1));
      LaunchDiskCleanup(v7, DriveNumberW, 0);
    }
    if ( v5 )
      CDriveProps::Release(v5);
  }
  return v3;
}
