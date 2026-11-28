/*
 * XREFs of ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x1800D0D3C
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D0C94 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x1800D1E1C (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_GetHandlerActivationModel(__int64 a1, int a2)
{
  CRegistryVerbArray *v2; // rdi
  HKEY *ItemPtr; // rax
  LSTATUS v5; // eax
  bool v6; // sf
  unsigned int *v8; // [rsp+20h] [rbp-28h]
  unsigned int *v9; // [rsp+20h] [rbp-28h]

  v2 = (CRegistryVerbArray *)(a1 + 120);
  ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 120), a2);
  v5 = SHGetValueW(ItemPtr[1], L"command", L"DelegateExecute", 0LL, 0LL, 0LL);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  return !v6
      || CRegistryVerbArray::GetValue(v2, a2, L"DropTarget", L"Clsid", v8, 0LL, 0LL) >= 0
      || CRegistryVerbArray::GetValue(v2, a2, 0LL, L"ExplorerCommandHandler", v9, 0LL, 0LL) >= 0;
}
