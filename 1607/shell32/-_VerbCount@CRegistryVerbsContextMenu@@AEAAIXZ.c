/*
 * XREFs of ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x1800D0884
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800CFC10 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800D00D0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x180191D24 (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 * Callees:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800D0FE4 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_VerbCount(CRegistryVerbsContextMenu *this)
{
  int v2; // eax
  unsigned int v3; // edx
  unsigned int *v4; // rax

  v2 = CRegistryVerbsContextMenu::_EnsureVerbs(this, 0);
  v3 = 0;
  if ( v2 >= 0 )
  {
    v4 = (unsigned int *)*((_QWORD *)this + 15);
    if ( v4 )
      return *v4;
  }
  return v3;
}
