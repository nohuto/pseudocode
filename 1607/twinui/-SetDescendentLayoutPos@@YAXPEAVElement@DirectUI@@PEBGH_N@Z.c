/*
 * XREFs of ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1805B7908
 * Callers:
 *     ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ @ 0x1805B8A4C (-_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1805B95C4 (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1805B9BB0 (-_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1805B9E14 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z @ 0x1805BA3CC (-_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1805BA870 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1805BC870 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z @ 0x1805B7BC0 (-SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z.c)
 */

void __fastcall SetDescendentLayoutPos(struct DirectUI::Element *a1, const unsigned __int16 *a2, int a3, char a4)
{
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rbx
  bool v10; // dl

  v7 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  v9 = Descendent;
  if ( Descendent )
  {
    if ( a3 != DirectUI::Element::GetLayoutPos(Descendent) )
    {
      DirectUI::Element::SetLayoutPos(v9, a3);
      if ( a4 )
      {
        if ( a3 != -3 )
          SetVisibleWithFade(v9, v10);
      }
    }
  }
}
