/*
 * XREFs of ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18007DCB4
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007D330 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18007D480 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x18007DC2C (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocElemCreateForKey @ 0x18024FF88 (AssocElemCreateForKey.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureAssocObject(CRegistryVerbsContextMenu *this)
{
  char *v1; // rbx
  __int64 result; // rax
  __int64 v4; // r8

  v1 = (char *)this + 104;
  result = 0LL;
  if ( !*((_QWORD *)this + 13) )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 13);
    return AssocElemCreateForKey(&CLSID_AssocShellElement, *((_QWORD *)this + 14), v4, v1);
  }
  return result;
}
