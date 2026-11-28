/*
 * XREFs of ?_StopIgnoringTiles@CAdjacentDisplacementHandler@@AEAAXAEAV?$CSet@U_GUID@@@@@Z @ 0x1805C48E8
 * Callers:
 *     ?_DisplaceTilesByResult@CAdjacentDisplacementHandler@@AEAAJUCRect@Geometry@@UDisplaceResult@1@@Z @ 0x1805C469C (-_DisplaceTilesByResult@CAdjacentDisplacementHandler@@AEAAJUCRect@Geometry@@UDisplaceResult@1@@Z.c)
 *     ?_TestDisplaceDirection@CAdjacentDisplacementHandler@@AEAA?AUDisplaceResult@1@UCRect@Geometry@@W4DISPLACEMENT_DIRECTION@@AEBU34@@Z @ 0x1805C4914 (-_TestDisplaceDirection@CAdjacentDisplacementHandler@@AEAA-AUDisplaceResult@1@UCRect@Geometry@@W.c)
 * Callees:
 *     ??$Enumerate@U_GUID@@_NV_lambda_fbc08af567691b817de7fe4a48e49aad_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_fbc08af567691b817de7fe4a48e49aad_@@@Z @ 0x1805C3A78 (--$Enumerate@U_GUID@@_NV_lambda_fbc08af567691b817de7fe4a48e49aad_@@@SimpleHashTableHelpers@@YA_N.c)
 */

char __fastcall CAdjacentDisplacementHandler::_StopIgnoringTiles(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a2;
  if ( *a2 )
  {
    v5 = a1;
    LOBYTE(a1) = SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_fbc08af567691b817de7fe4a48e49aad_>(
                   v3,
                   (__int64)&v5);
  }
  return a1;
}
