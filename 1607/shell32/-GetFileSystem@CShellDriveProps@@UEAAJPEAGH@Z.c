/*
 * XREFs of ?GetFileSystem@CShellDriveProps@@UEAAJPEAGH@Z @ 0x180312F30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x18007C8D0 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 */

__int64 __fastcall CShellDriveProps::GetFileSystem(CShellDriveProps *this, unsigned __int16 *a2, UINT a3)
{
  return GetStringProperty(
           *((struct IShellFolder2 **)this + 2),
           *((const struct _ITEMID_CHILD **)this + 3),
           &PKEY_Volume_FileSystem,
           a2,
           a3);
}
