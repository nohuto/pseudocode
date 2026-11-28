/*
 * XREFs of ??$make_pair@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@std@@YA?AU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@0@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@Z @ 0x180234004
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x180235194 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??0_INTERFACE_PROPERTIES@@QEAA@AEBU0@@Z @ 0x180234310 (--0_INTERFACE_PROPERTIES@@QEAA@AEBU0@@Z.c)
 *     ??1_INTERFACE_PROPERTIES@@QEAA@XZ @ 0x180234548 (--1_INTERFACE_PROPERTIES@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall std::make_pair<_GUID const &,_INTERFACE_PROPERTIES &>(
        _OWORD *a1,
        __int128 *a2,
        const struct _INTERFACE_PROPERTIES *a3)
{
  __int128 v5; // [rsp+40h] [rbp-88h]
  _BYTE v6[96]; // [rsp+50h] [rbp-78h] BYREF

  v5 = *a2;
  _INTERFACE_PROPERTIES::_INTERFACE_PROPERTIES((_INTERFACE_PROPERTIES *)v6, a3);
  *a1 = v5;
  _INTERFACE_PROPERTIES::_INTERFACE_PROPERTIES(
    (_INTERFACE_PROPERTIES *)(a1 + 1),
    (const struct _INTERFACE_PROPERTIES *)v6);
  _INTERFACE_PROPERTIES::~_INTERFACE_PROPERTIES((_INTERFACE_PROPERTIES *)v6);
  return a1;
}
