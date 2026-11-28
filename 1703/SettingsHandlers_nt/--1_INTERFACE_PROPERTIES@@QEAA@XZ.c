/*
 * XREFs of ??1_INTERFACE_PROPERTIES@@QEAA@XZ @ 0x180249068
 * Callers:
 *     _std::_Tree_buy_std::pair__GUID_const___INTERFACE_PROPERTIES__std::allocator_std::pair__GUID_const___INTERFACE_PROPERTIES_____::_Buynode_std::pair__GUID__INTERFACE_PROPERTIES____::_1_::dtor$1 @ 0x1802488DF (_std--_Tree_buy_std--pair__GUID_const___INTERFACE_PROPERTIES__std--allocator_std--p_ea_1802488DF.c)
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::dtor$1 @ 0x180249FA3 (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--dtor$1.c)
 *     _CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::dtor$0 @ 0x18024C2AC (_CWcmListener--_UpdateNetworkInterfaceMapEntry_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall _INTERFACE_PROPERTIES::~_INTERFACE_PROPERTIES(_INTERFACE_PROPERTIES *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
}
