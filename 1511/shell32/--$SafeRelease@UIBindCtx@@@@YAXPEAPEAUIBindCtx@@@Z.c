/*
 * XREFs of ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800B67E8
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18006A140 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x180086C68 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     GetExtractIconW @ 0x1800B62E0 (GetExtractIconW.c)
 *     ??1CThreadBindCtxLifetime@@AEAA@XZ @ 0x1800B6760 (--1CThreadBindCtxLifetime@@AEAA@XZ.c)
 *     ?Release@CThreadBindCtx@@UEAAKXZ @ 0x1800B6840 (-Release@CThreadBindCtx@@UEAAKXZ.c)
 *     BindCtx_RegisterObjectParam @ 0x1800B6948 (BindCtx_RegisterObjectParam.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B8918 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x1800C6A28 (-_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     BindCtx_RegisterObjectParams @ 0x1800C82D0 (BindCtx_RegisterObjectParams.c)
 *     BindCtx_SetMode @ 0x1800D9250 (BindCtx_SetMode.c)
 *     ??1?$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAA@XZ @ 0x1800DE160 (--1-$CTItemCacheCtxItemPtr@UIShareEngine@@@CFSFolder@@QEAA@XZ.c)
 *     ReparseRelativeIDListInternal @ 0x1800F9E30 (ReparseRelativeIDListInternal.c)
 *     GetUnaliasedItem @ 0x1801058E0 (GetUnaliasedItem.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     SHGetFileInfoW_0 @ 0x1801142F4 (SHGetFileInfoW_0.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x18012D8C0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ??1CItemCacheCtx@CFSFolder@@QEAA@XZ @ 0x18021FF54 (--1CItemCacheCtx@CFSFolder@@QEAA@XZ.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180251E54 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1802EE094 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z @ 0x1803398C0 (-Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetContextMenu@CFSFolder@@UEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18041F880 (-GetContextMenu@CFSFolder@@UEAAJPEAUHWND__@@PEAUIShellItemArray@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?Release@CBSCLocalCopyHelper@@UEAAKXZ @ 0x180463640 (-Release@CBSCLocalCopyHelper@@UEAAKXZ.c)
 *     ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x1804F7EF0 (-s_DoInvokeVerb@@YAKPEAX@Z.c)
 *     MapLocalToNetworkItem @ 0x1805150DC (MapLocalToNetworkItem.c)
 *     BindCtx_AddSkipBindCtx @ 0x180578148 (BindCtx_AddSkipBindCtx.c)
 * Callees:
 *     ?Release@CThreadBindCtx@@UEAAKXZ @ 0x1800B6840 (-Release@CThreadBindCtx@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall SafeRelease<IBindCtx>(CThreadBindCtx **a1)
{
  CThreadBindCtx *v1; // rbx
  unsigned int (__fastcall *v2)(CThreadBindCtx *__hidden); // rdi
  unsigned int result; // eax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(unsigned int (__fastcall **)(CThreadBindCtx *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CThreadBindCtx::Release )
      return CThreadBindCtx::Release(v1);
    else
      return v2(v1);
  }
  return result;
}
