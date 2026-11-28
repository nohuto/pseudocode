/*
 * XREFs of ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x18007D224
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007CF70 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18007EB4C (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_GetHandlerActivationModel(__int64 a1, int a2)
{
  CRegistryVerbArray *v2; // rdi
  unsigned int *v5; // [rsp+20h] [rbp-28h]
  unsigned int *v6; // [rsp+20h] [rbp-28h]
  unsigned int *v7; // [rsp+20h] [rbp-28h]

  v2 = (CRegistryVerbArray *)(a1 + 120);
  return CRegistryVerbArray::GetValue(
           (CRegistryVerbArray *)(a1 + 120),
           a2,
           L"command",
           L"DelegateExecute",
           v5,
           0LL,
           0LL) >= 0
      || CRegistryVerbArray::GetValue(v2, a2, L"DropTarget", L"Clsid", v6, 0LL, 0LL) >= 0
      || CRegistryVerbArray::GetValue(v2, a2, 0LL, L"ExplorerCommandHandler", v7, 0LL, 0LL) >= 0;
}
