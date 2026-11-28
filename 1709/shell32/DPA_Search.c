/*
 * XREFs of DPA_Search @ 0x1800F9740
 * Callers:
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D5D20 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800E4BE0 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18018D9C0 (-BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x1801DA370 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x1801DD5F0 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z @ 0x1802DE2FC (-SortedInsertPtr@-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x1802DEA10 (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x1802DFFAC (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x1802F7140 (-_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x180331130 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x1803311E0 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x1803316A4 (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18040935C (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x180481E0C (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 * Callees:
 *     ?FindApplet@CTaskXmlFile@@SAHPEBG0_J@Z @ 0x1800F97F0 (-FindApplet@CTaskXmlFile@@SAHPEBG0_J@Z.c)
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x1800F9820 (-DPAPidlCompare@@YAHPEBX0_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

int __stdcall DPA_Search(HDPA hdpa, void *pFind, int iStart, PFNDACOMPARE pfnCompare, LPARAM lParam, UINT options)
{
  __int64 v7; // r14
  int v9; // edi
  __int64 v11; // rbx
  void *v12; // rdx
  int Applet; // eax
  int v15; // ebx
  int v16; // eax
  int v17; // ebp
  __int64 v18; // rdi
  int v19; // r14d
  __int64 v20; // rsi

  v7 = *(int *)hdpa;
  v9 = iStart;
  if ( (options & 1) == 0 )
  {
    v11 = iStart;
    if ( iStart >= v7 )
      return -1;
    while ( 1 )
    {
      v12 = *(void **)(*((_QWORD *)hdpa + 1) + 8 * v11);
      if ( pfnCompare == CTaskXmlFile::FindApplet )
        Applet = CTaskXmlFile::FindApplet(pFind, v12, lParam);
      else
        Applet = pfnCompare == DPAPidlCompare
               ? DPAPidlCompare(pFind, v12, lParam)
               : ((__int64 (__fastcall *)(void *, void *, LPARAM))pfnCompare)(pFind, v12, lParam);
      if ( !Applet )
        break;
      ++v9;
      if ( ++v11 >= v7 )
        return -1;
    }
    return v9;
  }
  v15 = -1;
  v16 = 0;
  v17 = 0;
  LODWORD(v18) = 0;
  v19 = v7 - 1;
  if ( v19 < 0 )
  {
LABEL_18:
    if ( (options & 6) != 0 )
    {
      v15 = v18;
      if ( v16 > 0 )
        return v17;
    }
    return v15;
  }
  while ( 1 )
  {
    v18 = (v19 + v17) / 2;
    v20 = v18;
    v16 = ((__int64 (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
            pFind,
            *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v18),
            lParam);
    if ( v16 >= 0 )
      break;
    v19 = v18 - 1;
LABEL_17:
    if ( v17 > v19 )
      goto LABEL_18;
  }
  if ( v16 > 0 )
  {
    v17 = v18 + 1;
    goto LABEL_17;
  }
  if ( (int)v18 > 0 )
  {
    do
    {
      if ( ((unsigned int (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
             pFind,
             *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v20 - 8),
             lParam) )
      {
        break;
      }
      LODWORD(v18) = v18 - 1;
      --v20;
    }
    while ( v20 > 0 );
  }
  return v18;
}
