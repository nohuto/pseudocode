/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@XZ @ 0x18002F1EC
 * Callers:
 *     ??$_Buynode@U?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@1@@Z @ 0x18002F250 (--$_Buynode@U-$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@-$_Tree_buy@U-$pair@$$CBU_GUID@@U_INT.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180173860 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<_GUID const,_INTERFACE_PROPERTIES>>::_Buynode0(
        _QWORD *a1,
        unsigned __int64 a2)
{
  _QWORD *v3; // rdx

  v3 = DirectUI::HAllocAndZero((DirectUI *)0x88, a2);
  if ( !v3 )
    std::_Xbad_alloc();
  try
  {
    *v3 = *a1;
    if ( v3 != (_QWORD *)-8LL )
      v3[1] = *a1;
    if ( v3 != (_QWORD *)-16LL )
      v3[2] = *a1;
  }
  catch ( ... )
  {
    CZeroInitNew::operator delete(v3);
    throw;
  }
  return v3;
}
