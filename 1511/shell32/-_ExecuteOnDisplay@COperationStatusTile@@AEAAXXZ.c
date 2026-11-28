/*
 * XREFs of ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ @ 0x180365E60
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x18035EB40 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x18035F8B0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     Template_qq @ 0x1800DC60C (Template_qq.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x1804F0F3C (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_ExecuteOnDisplay(COperationStatusTile *this)
{
  int ChildElementCount; // ebx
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
