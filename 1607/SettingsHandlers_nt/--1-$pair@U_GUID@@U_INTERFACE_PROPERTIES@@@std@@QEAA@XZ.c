/*
 * XREFs of ??1?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@QEAA@XZ @ 0x1802A67E8
 * Callers:
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::dtor$4 @ 0x1802A795A (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<_GUID,_INTERFACE_PROPERTIES>::~pair<_GUID,_INTERFACE_PROPERTIES>(__int64 a1)
{
  _INTERFACE_PROPERTIES::~_INTERFACE_PROPERTIES((_INTERFACE_PROPERTIES *)(a1 + 16));
}
