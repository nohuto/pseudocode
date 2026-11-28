/*
 * XREFs of ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18007D480
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18007C030 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x18007C830 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007C870 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x18007CDF8 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18007D018 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     IsExplorerModeBrowser @ 0x18006C6B8 (IsExplorerModeBrowser.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007D330 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18007DCB4 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x18007EA68 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800C3890 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureVerbs(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  CRegistryVerbArray *v2; // r14
  unsigned int v3; // ebx
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // esi
  const unsigned __int16 *v9; // rax
  unsigned int v10; // esi
  PVOID ItemPtr; // rax
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (CRegistryVerbsContextMenu *)((char *)this + 120);
  v3 = 0;
  if ( *((_QWORD *)this + 15) || !*((_QWORD *)this + 14) )
    goto LABEL_2;
  v7 = CRegistryVerbsContextMenu::_EnsureAssocObject(this);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x188,
      (unsigned int)"shell\\shell32\\assocmenu.cpp",
      (const char *)(unsigned int)v7,
      v12);
    return v8;
  }
  if ( (*((_DWORD *)this + 41) & 4) != 0 )
    goto LABEL_18;
  if ( (unsigned int)IsExplorerModeBrowser(*((IUnknown **)this + 9)) )
  {
    *((_DWORD *)this + 41) |= 4u;
LABEL_18:
    v9 = L"Explore open";
    goto LABEL_11;
  }
  v9 = L"open";
LABEL_11:
  result = CRegistryVerbArray::GetRegistryVerbs(
             v2,
             a2,
             (struct IUnknown *)this + 3,
             *((struct IAssociationElement **)this + 13),
             *((HKEY *)this + 14),
             v9);
  if ( (int)result < 0 )
    return result;
  if ( *(_QWORD *)v2 )
    v10 = **(_DWORD **)v2;
  else
    v10 = 0;
  while ( (--v10 & 0x80000000) == 0 )
  {
    if ( (unsigned int)CRegistryVerbsContextMenu::_ShouldRemoveVerb(this, v10) )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)v2, v10);
      if ( ItemPtr )
      {
        CRegistryVerbArray::_ReleaseItem(ItemPtr, 0LL);
        g_pfn_DSA_DeleteItem(*(HDSA *)v2, v10);
      }
    }
  }
LABEL_2:
  if ( *(_QWORD *)v2 )
    v3 = **(_DWORD **)v2;
  return a2 >= v3 ? 0x80004005 : 0;
}
