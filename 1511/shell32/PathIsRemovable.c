/*
 * XREFs of PathIsRemovable @ 0x18050B6C4
 * Callers:
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18015E070 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x18041CA0C (-_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x18046CF94 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     DriveType @ 0x180152880 (DriveType.c)
 */

__int64 __fastcall PathIsRemovable(const WCHAR *a1)
{
  unsigned int v1; // ebx
  int DriveNumberW; // eax
  int v3; // eax

  v1 = 0;
  DriveNumberW = PathGetDriveNumberW(a1);
  if ( DriveNumberW != -1 )
  {
    v3 = DriveType(DriveNumberW);
    if ( v3 == 5 || v3 == 0x4000 || v3 == 2 )
      return 1;
  }
  return v1;
}
