/*
 * XREFs of ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18004B7DC
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18004A680 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x18004AB4C (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004AB90 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x18004B0B8 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18004B358 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     IsExplorerModeBrowser @ 0x18002519C (IsExplorerModeBrowser.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18004B6B8 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18004BE30 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x180065CB0 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x18007A5F0 (DSA_DeleteItem.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x18009C7C4 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureVerbs(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  CRegistryVerbArray *v2; // r14
  unsigned int v3; // ebx
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // esi
  int v9; // eax
  const unsigned __int16 *v10; // rcx
  unsigned int v11; // esi
  PVOID ItemPtr; // rax
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (CRegistryVerbsContextMenu *)((char *)this + 120);
  v3 = 0;
  if ( *((_QWORD *)this + 15) || !*((_QWORD *)this + 14) )
  {
LABEL_2:
    if ( *(_QWORD *)v2 )
      v3 = **(_DWORD **)v2;
    return a2 >= v3 ? 0x80004005 : 0;
  }
  v7 = CRegistryVerbsContextMenu::_EnsureAssocObject(this);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x188,
      (unsigned int)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v7,
      v13);
    return v8;
  }
  v9 = *((_DWORD *)this + 41) & 4;
  if ( !v9 )
  {
    v9 = IsExplorerModeBrowser(*((IUnknown **)this + 9));
    if ( v9 )
      *((_DWORD *)this + 41) |= 4u;
  }
  v10 = L"Explore open";
  if ( !v9 )
    v10 = L"open";
  result = CRegistryVerbArray::GetRegistryVerbs(
             v2,
             a2,
             (struct IUnknown *)this + 3,
             *((struct IAssociationElement **)this + 13),
             *((HKEY *)this + 14),
             v10);
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)v2 )
      v11 = **(_DWORD **)v2;
    else
      v11 = 0;
    while ( (--v11 & 0x80000000) == 0 )
    {
      if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb((IUnknown **)this, v11) )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)v2, v11);
        if ( ItemPtr )
        {
          CRegistryVerbArray::_ReleaseItem(ItemPtr, 0LL);
          g_pfn_DSA_DeleteItem(*(HDSA *)v2, v11);
        }
      }
    }
    goto LABEL_2;
  }
  return result;
}
