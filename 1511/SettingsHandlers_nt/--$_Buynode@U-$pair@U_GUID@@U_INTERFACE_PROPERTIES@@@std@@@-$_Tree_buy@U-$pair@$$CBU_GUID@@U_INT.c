/*
 * XREFs of ??$_Buynode@U?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@1@@Z @ 0x180233C60
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x180235194 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     ??0_INTERFACE_PROPERTIES@@QEAA@AEBU0@@Z @ 0x180234310 (--0_INTERFACE_PROPERTIES@@QEAA@AEBU0@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@XZ @ 0x1802357B8 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V-$allocator@U-$pair@$$.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Tree_buy<std::pair<_GUID const,_INTERFACE_PROPERTIES>>::_Buynode<std::pair<_GUID,_INTERFACE_PROPERTIES>>(
        __int64 a1,
        _OWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v6; // [rsp+50h] [rbp+18h]

  v3 = std::_Tree_buy<std::pair<_GUID const,_INTERFACE_PROPERTIES>>::_Buynode0(a1);
  v4 = v3;
  v6 = (void *)v3;
  *(_WORD *)(v3 + 24) = 0;
  try
  {
    if ( v3 != -32 )
    {
      *(_OWORD *)(v3 + 32) = *a2;
      _INTERFACE_PROPERTIES::_INTERFACE_PROPERTIES(
        (_INTERFACE_PROPERTIES *)(v3 + 48),
        (const struct _INTERFACE_PROPERTIES *)(a2 + 1));
    }
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
  return v4;
}
