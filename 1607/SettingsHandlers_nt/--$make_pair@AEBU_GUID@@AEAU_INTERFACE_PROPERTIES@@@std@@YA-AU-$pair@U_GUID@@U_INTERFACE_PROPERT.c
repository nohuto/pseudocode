/*
 * XREFs of ??$make_pair@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@std@@YA?AU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@0@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@Z @ 0x1802A64B0
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1802A7544 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     ??0_INTERFACE_PROPERTIES@@QEAA@AEBU0@@Z @ 0x1802A6714 (--0_INTERFACE_PROPERTIES@@QEAA@AEBU0@@Z.c)
 */

_OWORD *__fastcall std::make_pair<_GUID const &,_INTERFACE_PROPERTIES &>(
        _OWORD *a1,
        _OWORD *a2,
        const struct _INTERFACE_PROPERTIES *a3)
{
  *a1 = *a2;
  _INTERFACE_PROPERTIES::_INTERFACE_PROPERTIES((_INTERFACE_PROPERTIES *)(a1 + 1), a3);
  return a1;
}
