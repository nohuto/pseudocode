/*
 * XREFs of ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ @ 0x1802AD5F4
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x1802A6470 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1802A7250 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_qq @ 0x1801D5D10 (Template_qq.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180472760 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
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
      Template_qq(v4, &OperationManager_TileAdded_Info, *((_DWORD *)this + 24), ChildElementCount);
  }
  (***((void (__fastcall ****)(_QWORD, char *))this + 44))(*((_QWORD *)this + 44), (char *)this + 24);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 40LL))(*((_QWORD *)this + 44));
}
