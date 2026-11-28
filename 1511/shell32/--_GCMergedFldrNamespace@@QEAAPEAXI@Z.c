/*
 * XREFs of ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x1802F0404
 * Callers:
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1802F04A0 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F05F0 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DestroyNamespacesProc@CMergedFolder@@KAHPEAX0@Z @ 0x1802F5270 (-_DestroyNamespacesProc@CMergedFolder@@KAHPEAX0@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x1802F6B54 (-_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ.c)
 */

CMergedFldrNamespace *__fastcall CMergedFldrNamespace::`scalar deleting destructor'(CMergedFldrNamespace *this)
{
  CMergedFldrNamespace::_ReleaseNamespace(this);
  CZeroInitNew::operator delete(this);
  return this;
}
