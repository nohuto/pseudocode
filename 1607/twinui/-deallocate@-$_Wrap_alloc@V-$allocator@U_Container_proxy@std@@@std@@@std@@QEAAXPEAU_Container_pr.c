/*
 * XREFs of ?deallocate@?$_Wrap_alloc@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEAAXPEAU_Container_proxy@2@_K@Z @ 0x1801A9180
 * Callers:
 *     bond::_bond_enumerators::BondDataType::_dynamic_initializer_for___name_to_value_BondDataType__ @ 0x180006380 (bond--_bond_enumerators--BondDataType--_dynamic_initializer_for___name_to_value_BondDataType__.c)
 *     bond::_bond_enumerators::Modifier::_dynamic_initializer_for___name_to_value_Modifier__ @ 0x180006610 (bond--_bond_enumerators--Modifier--_dynamic_initializer_for___name_to_value_Modifier__.c)
 *     bond::_bond_enumerators::ProtocolType::_dynamic_initializer_for___name_to_value_ProtocolType__ @ 0x1800066F0 (bond--_bond_enumerators--ProtocolType--_dynamic_initializer_for___name_to_value_ProtocolType__.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::_Container_proxy>>::deallocate(__int64 a1, void *a2)
{
  operator delete(a2);
}
