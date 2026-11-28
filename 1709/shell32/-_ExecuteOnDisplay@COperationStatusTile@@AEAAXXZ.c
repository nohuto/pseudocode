/*
 * XREFs of ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ @ 0x1802AA1A8
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x1802A2B20 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1802A3900 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qq @ 0x1801D7334 (McTemplateU0qq.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180474F20 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_ExecuteOnDisplay(COperationStatusTile *this)
{
  int ChildElementCount; // edi
  struct DirectUI::Element *Parent; // rax
  __int64 v4; // rcx

  ChildElementCount = 0;
  if ( (int)DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 19), 1) >= 0
    && DirectUI::Element::GetLayoutPos(*((DirectUI::Element **)this + 19)) != 1 )
  {
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 19), 1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 19));
    if ( Parent )
      ChildElementCount = DUI_GetChildElementCount(Parent);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq(v4, &OperationManager_TileAdded_Info, *((_DWORD *)this + 24), ChildElementCount);
  }
  (***((void (__fastcall ****)(_QWORD, char *))this + 45))(*((_QWORD *)this + 45), (char *)this + 24);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
}
