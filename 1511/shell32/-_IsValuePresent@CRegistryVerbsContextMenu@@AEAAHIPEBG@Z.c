/*
 * XREFs of ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x18007CF10
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18007C540 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007C660 (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007C870 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x18007D128 (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007D2C0 (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsValuePresent(HDSA *this, int a2, const unsigned __int16 *a3)
{
  HKEY *ItemPtr; // rax
  unsigned int v5; // edi
  LSTATUS v6; // eax
  signed int v7; // ecx

  ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(this[15], a2);
  v5 = 0;
  v6 = SHGetValueW(ItemPtr[1], 0LL, a3, 0LL, 0LL, 0LL);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  LOBYTE(v5) = v7 >= 0;
  return v5;
}
