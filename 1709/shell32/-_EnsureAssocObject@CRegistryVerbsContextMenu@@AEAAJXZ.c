/*
 * XREFs of ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18004BE30
 * Callers:
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x18000CB44 (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18004B6B8 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18004B7DC (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocElemCreateForKey @ 0x1801FA31C (AssocElemCreateForKey.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureAssocObject(CRegistryVerbsContextMenu *this)
{
  char *v1; // rbx
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // r8

  v1 = (char *)this + 104;
  result = 0LL;
  if ( !*((_QWORD *)this + 13) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((char *)this + 104);
    return AssocElemCreateForKey(v4, *((_QWORD *)this + 14), v5, v1);
  }
  return result;
}
