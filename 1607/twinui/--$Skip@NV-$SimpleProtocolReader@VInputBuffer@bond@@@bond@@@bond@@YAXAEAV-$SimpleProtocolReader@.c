/*
 * XREFs of ??$Skip@NV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B6C18
 * Callers:
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1803AB688 (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFie_ea_1803AB688.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1803ABBE0 (--$BasicTypeField@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Requ_ea_1803ABBE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::Skip<double,bond::SimpleProtocolReader<bond::InputBuffer>>(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  try
  {
    v1 = *(_DWORD *)(a1 + 32);
    result = (unsigned int)(*(_DWORD *)(a1 + 24) - v1);
    if ( (unsigned int)result >= 8 )
    {
      result = (unsigned int)(v1 + 8);
      *(_DWORD *)(a1 + 32) = result;
    }
  }
  catch ( ... )
  {
  }
  return result;
}
