/*
 * XREFs of ??$_Buynode@U?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@1@@Z @ 0x18002F250
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x18002E328 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     ??0_INTERFACE_PROPERTIES@@QEAA@AEBU0@@Z @ 0x18002EE74 (--0_INTERFACE_PROPERTIES@@QEAA@AEBU0@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@XZ @ 0x18002F1EC (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V-$allocator@U-$pair@$$.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Tree_buy<std::pair<_GUID const,_INTERFACE_PROPERTIES>>::_Buynode<std::pair<_GUID,_INTERFACE_PROPERTIES>>(
        _QWORD *a1,
        _OWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  void *v6; // [rsp+50h] [rbp+18h]

  v3 = std::_Tree_buy<std::pair<_GUID const,_INTERFACE_PROPERTIES>>::_Buynode0(a1, (unsigned __int64)a2);
  v4 = v3;
  v6 = v3;
  *((_WORD *)v3 + 12) = 0;
  try
  {
    if ( v3 != (_QWORD *)-32LL )
    {
      *((_OWORD *)v3 + 2) = *a2;
      _INTERFACE_PROPERTIES::_INTERFACE_PROPERTIES(
        (_INTERFACE_PROPERTIES *)(v3 + 6),
        (const struct _INTERFACE_PROPERTIES *)(a2 + 1));
    }
  }
  catch ( ... )
  {
    CZeroInitNew::operator delete(v6);
    throw;
  }
  return v4;
}
