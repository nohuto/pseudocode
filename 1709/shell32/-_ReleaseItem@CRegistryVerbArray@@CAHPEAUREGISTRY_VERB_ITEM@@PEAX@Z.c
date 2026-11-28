/*
 * XREFs of ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x180065CB0
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18004B7DC (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 */

__int64 __fastcall CRegistryVerbArray::_ReleaseItem(void *p, void *pData)
{
  HKEY v3; // rcx
  void *v4; // rcx

  v3 = (HKEY)*((_QWORD *)p + 1);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)p + 1) = 0LL;
  }
  v4 = (void *)*((_QWORD *)p + 19);
  if ( v4 )
  {
    DeleteObject(v4);
    *((_QWORD *)p + 19) = 0LL;
  }
  IUnknown_SetSite(*((IUnknown **)p + 18), 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)p + 18);
  IUnknown_SetSite(*((IUnknown **)p + 22), 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)p);
  SafeRelease<IShellFolder3>((__int64 *)p + 22);
  SafeRelease<IShellFolder3>((__int64 *)p + 23);
  return 1LL;
}
