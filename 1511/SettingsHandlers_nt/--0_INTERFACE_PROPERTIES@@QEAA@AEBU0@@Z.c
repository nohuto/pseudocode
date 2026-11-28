/*
 * XREFs of ??0_INTERFACE_PROPERTIES@@QEAA@AEBU0@@Z @ 0x180234310
 * Callers:
 *     ??$_Buynode@U?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@1@@Z @ 0x180233C60 (--$_Buynode@U-$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@-$_Tree_buy@U-$pair@$$CBU_GUID@@U_INT.c)
 *     ??$make_pair@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@std@@YA?AU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@0@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@Z @ 0x180234004 (--$make_pair@AEBU_GUID@@AEAU_INTERFACE_PROPERTIES@@@std@@YA-AU-$pair@U_GUID@@U_INTERFACE_PROPERT.c)
 * Callees:
 *     ??4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z @ 0x1802345C4 (--4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_INTERFACE_PROPERTIES *__fastcall _INTERFACE_PROPERTIES::_INTERFACE_PROPERTIES(
        _INTERFACE_PROPERTIES *this,
        const struct _INTERFACE_PROPERTIES *a2)
{
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  _INTERFACE_PROPERTIES::operator=(this, a2);
  return this;
}
