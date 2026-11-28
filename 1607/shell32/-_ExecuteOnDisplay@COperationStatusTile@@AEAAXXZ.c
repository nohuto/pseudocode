/*
 * XREFs of ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ @ 0x1801645B4
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x180164220 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x180346C20 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_qq @ 0x18028E614 (Template_qq.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x1804F14BC (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_ExecuteOnDisplay(DirectUI::Element **this)
{
  unsigned int ChildElementCount; // edi
  struct DirectUI::Element *Parent; // rax
  __int64 v4; // rcx

  ChildElementCount = 0;
  if ( (int)DirectUI::Element::SetVisible(this[19], 1) >= 0 && DirectUI::Element::GetLayoutPos(this[19]) != 1 )
    DirectUI::Element::SetLayoutPos(this[19], 1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    Parent = DirectUI::Element::GetParent(this[19]);
    if ( Parent )
      ChildElementCount = DUI_GetChildElementCount(Parent);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_qq(v4, &OperationManager_TileAdded_Info, *((unsigned int *)this + 24), ChildElementCount);
  }
  (**(void (__fastcall ***)(DirectUI::Element *, char *))this[44])(this[44], (char *)this + 24);
  (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[44] + 40LL))(this[44]);
}
