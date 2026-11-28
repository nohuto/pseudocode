/*
 * XREFs of ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1801265A0
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x180128764 (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1803AA5F4 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x18008713C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x180092A1C (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x180126688 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x180126930 (-EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ.c)
 */

__int64 __fastcall CControlPanelAppletList::EnsureLoaded(
        CControlPanelAppletList *this,
        unsigned int a2,
        LPVOID *a3,
        struct IEnumIDList **a4)
{
  __int64 v8; // rcx
  signed int v9; // ebx
  int v10; // r14d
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
      v11 = CDSA_Base<unsigned long>::Create((HDSA *)this + v10++ + 4, 5);
      v9 = !v11 ? 0x8007000E : 0;
      if ( (unsigned __int64)v10 >= 0xC )
      {
        if ( v11 )
        {
          v9 = CPL_EnumObjects(a2, a3, a4);
          if ( !v9 )
          {
            v9 = CControlPanelAppletList::_AddAppletsToCategories((LPARAM)this, (struct IShellFolder2 *)*a3, *a4, 0);
            if ( v9 < 0 )
            {
              SafeRelease<IViewSettings>((__int64 *)a3);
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
