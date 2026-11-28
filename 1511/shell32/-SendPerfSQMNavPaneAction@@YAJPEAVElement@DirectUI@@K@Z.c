/*
 * XREFs of ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x1800DD0B0
 * Callers:
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x1800A0DC0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180412798 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SendSQMData@CProperTreeModuleInner@@QEAAXK@Z @ 0x18009FDA4 (-SendSQMData@CProperTreeModuleInner@@QEAAXK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SendPerfSQMNavPaneAction(struct DirectUI::Element *a1, int a2)
{
  unsigned int v3; // ebp
  DirectUI::Element *Parent; // rsi
  struct DirectUI::IClassInfo *v5; // rdi

  v3 = -2147467259;
  Parent = DirectUI::Element::GetParent(a1);
  if ( Parent )
  {
    do
    {
      v5 = CProperTreeModuleInner::Class;
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent) == v5 )
        break;
      Parent = DirectUI::Element::GetParent(Parent);
    }
    while ( Parent );
    if ( Parent )
    {
      CProperTreeModuleInner::SendSQMData(Parent, a2);
      return 0;
    }
  }
  return v3;
}
