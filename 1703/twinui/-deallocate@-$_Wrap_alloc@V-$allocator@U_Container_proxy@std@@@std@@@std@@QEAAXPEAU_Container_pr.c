/*
 * XREFs of ?deallocate@?$_Wrap_alloc@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEAAXPEAU_Container_proxy@2@_K@Z @ 0x1800FE0A0
 * Callers:
 *     bond::_bond_enumerators::BondDataType::_dynamic_initializer_for___name_to_value_BondDataType__ @ 0x180007CC0 (bond--_bond_enumerators--BondDataType--_dynamic_initializer_for___name_to_value_BondDataType__.c)
 *     bond::_bond_enumerators::Modifier::_dynamic_initializer_for___name_to_value_Modifier__ @ 0x180007F50 (bond--_bond_enumerators--Modifier--_dynamic_initializer_for___name_to_value_Modifier__.c)
 *     bond::_bond_enumerators::ProtocolType::_dynamic_initializer_for___name_to_value_ProtocolType__ @ 0x180008030 (bond--_bond_enumerators--ProtocolType--_dynamic_initializer_for___name_to_value_ProtocolType__.c)
 *     _std::_List_buy_Microsoft::WRL::ComPtr_FullscreenEventListener__std::allocator_Microsoft::WRL::ComPtr_FullscreenEventListener_____::_Buynode_Microsoft::WRL::ComPtr_FullscreenEventListener__const_&___ptr64__::_1_::catch$0 @ 0x180140DCC (_std--_List_buy_Microsoft--WRL--ComPtr_FullscreenEventListener__std--allocator_Microsoft--WRL--C.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::_Container_proxy>>::deallocate(
        std::_Wrap_alloc<std::allocator<std::_Container_proxy> > *this,
        std::_Container_proxy *_Ptr,
        unsigned __int64 a3)
{
  operator delete(_Ptr);
}
