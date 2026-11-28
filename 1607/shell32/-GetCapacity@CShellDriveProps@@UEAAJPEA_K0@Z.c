/*
 * XREFs of ?GetCapacity@CShellDriveProps@@UEAAJPEA_K0@Z @ 0x180312D60
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUInt64Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEA_K@Z @ 0x18026D390 (-GetUInt64Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEA_K@Z.c)
 */

__int64 __fastcall CShellDriveProps::GetCapacity(CShellDriveProps *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  unsigned int v5; // ebx

  v5 = -2147467259;
  if ( !(unsigned int)GetUInt64Property(
                        *((struct IShellFolder2 **)this + 2),
                        *((const struct _ITEMID_CHILD **)this + 3),
                        &PKEY_FreeSpace,
                        a2)
    && !(unsigned int)GetUInt64Property(
                        *((struct IShellFolder2 **)this + 2),
                        *((const struct _ITEMID_CHILD **)this + 3),
                        &PKEY_Capacity,
                        a3) )
  {
    return 0;
  }
  return v5;
}
