/*
 * XREFs of ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800D9A74
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1800E571C (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x18031507C (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800BA658 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800D9730 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x1800D9C80 (-EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x180100F84 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CControlPanelAppletList::EnsureLoaded(
        CControlPanelAppletList *this,
        unsigned int a2,
        struct IShellFolder2 **a3,
        struct IEnumIDList **a4)
{
  __int64 v8; // rcx
  signed int v9; // ebx
  unsigned int v10; // r14d
  BOOL v11; // eax

  *a3 = 0LL;
  *a4 = 0LL;
  v9 = CControlPanelItemListBase::EnsureLoaded(this);
  if ( v9 >= 0 && !*((_QWORD *)this + 4) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v8, &Shell32_ControlPanel_LoadApplets_Start);
    v10 = 0;
    while ( v9 >= 0 )
    {
      v11 = CDSA_Base<unsigned long>::Create((HDSA *)this + (int)v10++ + 4, 5);
      v9 = !v11 ? 0x8007000E : 0;
      if ( v10 >= 0xC )
      {
        if ( v11 )
        {
          v9 = CPL_EnumObjects(a2, a3, a4);
          if ( !v9 )
          {
            v9 = CControlPanelAppletList::_AddAppletsToCategories(this, (struct IShellFolder *)*a3, *a4, 0);
            if ( v9 < 0 )
            {
              SafeRelease<IUpdatableItemSet>((__int64 *)a3);
              SafeRelease<IShellItemArray>((__int64 *)a4);
            }
          }
        }
        break;
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v8, &Shell32_ControlPanel_LoadApplets_Stop);
  }
  return (unsigned int)v9;
}
