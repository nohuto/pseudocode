/*
 * XREFs of ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z @ 0x180470B20
 * Callers:
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x180474388 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndivid.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x180476830 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 * Callees:
 *     ?Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x180470FF0 (-Map@CMappingData@@QEBAJKPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z.c)
 */

__int64 __fastcall GetIsExclusiveSelection(unsigned int a1, const struct CMappingData *this, bool *a3)
{
  __int64 result; // rax
  int v4; // r9d
  bool *v5; // r10
  char v6; // [rsp+40h] [rbp+18h] BYREF
  int v7; // [rsp+44h] [rbp+1Ch]

  *a3 = 0;
  result = 0LL;
  if ( a1 != -1 )
  {
    result = CMappingData::Map(this, a1, (struct INDIVIDUAL_CONFLICT_MAPPING_DATA *)&v6);
    if ( (int)result >= 0 )
      *v5 = v7 != v4;
  }
  return result;
}
