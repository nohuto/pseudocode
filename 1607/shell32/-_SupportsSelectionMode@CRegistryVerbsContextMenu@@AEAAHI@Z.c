/*
 * XREFs of ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D0C94
 * Callers:
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1800D0944 (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x1800D0D3C (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x1800D1384 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x180340884 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_SupportsSelectionMode(HDSA *this, unsigned int a2)
{
  unsigned int v4; // ebx
  unsigned int ItemCount; // esi
  unsigned int HandlerActivationModel; // r14d
  _QWORD *ItemPtr; // rax
  unsigned int HandlerMultiSelectModel; // eax
  unsigned int v9; // edi
  unsigned int v10; // ebp

  v4 = 1;
  ItemCount = CRegistryVerbsContextMenu::_GetItemCount((CRegistryVerbsContextMenu *)this);
  HandlerActivationModel = CRegistryVerbsContextMenu::_GetHandlerActivationModel(this, a2);
  ItemPtr = g_pfn_DSA_GetItemPtr(this[15], a2);
  HandlerMultiSelectModel = RegistryVerbs_GetHandlerMultiSelectModel(ItemPtr[1], HandlerActivationModel);
  v9 = 0;
  v10 = HandlerMultiSelectModel;
  if ( !HandlerMultiSelectModel )
  {
    LOBYTE(v9) = ItemCount == 1;
    return v9;
  }
  if ( !(unsigned int)_PredictReasonableImpact(ItemCount, HandlerMultiSelectModel, HandlerActivationModel) )
    return v9;
  if ( ItemCount > 1 && !HandlerActivationModel && v10 != 2 )
    return (unsigned int)CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(
                           (CRegistryVerbsContextMenu *)this,
                           a2,
                           ItemCount) != 0;
  return v4;
}
