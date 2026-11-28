/*
 * XREFs of ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800D0A40
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800CFFA0 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800D00D0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D0664 (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1800D0944 (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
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
