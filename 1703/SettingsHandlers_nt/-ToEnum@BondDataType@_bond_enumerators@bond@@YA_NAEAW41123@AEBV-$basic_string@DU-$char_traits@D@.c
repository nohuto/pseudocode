/*
 * XREFs of ?ToEnum@BondDataType@_bond_enumerators@bond@@YA_NAEAW41123@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800EA1B4
 * Callers:
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1800E835C (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E8680 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800E8A74 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHAEBV12@@Z @ 0x180051F3C (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHAEBV12@@Z.c)
 */

char __fastcall bond::_bond_enumerators::BondDataType::ToEnum(_DWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v5; // rdi
  __int64 v6; // rbx
  bool v7; // sf

  v2 = bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType;
  v5 = bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType;
  v6 = *(_QWORD *)(bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType + 8);
  if ( *(_BYTE *)(v6 + 25) )
    goto LABEL_8;
  do
  {
    if ( (int)std::string::compare((_QWORD *)(v6 + 32), a2) >= 0 )
    {
      v5 = v6;
      v6 = *(_QWORD *)v6;
    }
    else
    {
      v6 = *(_QWORD *)(v6 + 16);
    }
  }
  while ( !*(_BYTE *)(v6 + 25) );
  v2 = bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType;
  if ( v5 == bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType
    || (v7 = (int)std::string::compare(a2, (_QWORD *)(v5 + 32)) < 0,
        v2 = bond::_bond_enumerators::BondDataType::_name_to_value_BondDataType,
        v7) )
  {
LABEL_8:
    v5 = v2;
  }
  if ( v2 == v5 )
    return 0;
  *a1 = *(_DWORD *)(v5 + 64);
  return 1;
}
