/*
 * XREFs of ?PositionItems@CItemPositioning@@QEAAXXZ @ 0x1804487F0
 * Callers:
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x180448608 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18044C35C (-_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x18044C410 (-_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z.c)
 */

void __fastcall CItemPositioning::PositionItems(CItemPositioning *this)
{
  __int64 v2; // rdx

  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 112LL))(*(_QWORD *)this) )
  {
    v2 = 0LL;
LABEL_6:
    CItemPositioning::_PositionItemsWithPoints(this, v2);
    return;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 96LL))(*(_QWORD *)this, 0LL)
    && *((_QWORD *)this + 5) )
  {
    v2 = 1LL;
    goto LABEL_6;
  }
  CItemPositioning::_PositionItems(this, 0LL);
}
