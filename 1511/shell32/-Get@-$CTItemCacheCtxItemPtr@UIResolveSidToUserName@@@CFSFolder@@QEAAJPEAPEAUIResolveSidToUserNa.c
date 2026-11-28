/*
 * XREFs of ?Get@?$CTItemCacheCtxItemPtr@UIResolveSidToUserName@@@CFSFolder@@QEAAJPEAPEAUIResolveSidToUserName@@@Z @ 0x18041F41C
 * Callers:
 *     ?_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x18042B584 (-_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 */

__int64 __fastcall CFSFolder::CTItemCacheCtxItemPtr<IResolveSidToUserName>::Get(__int64 a1, _QWORD *a2)
{
  void **v2; // rdi
  int ObjectFromBindCtx; // esi
  struct IBindCtx *v6; // rcx
  __int64 v7; // rcx
  void *v8; // rdi

  *a2 = 0LL;
  v2 = (void **)(a1 + 8);
  ObjectFromBindCtx = -2147467259;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    v6 = *(struct IBindCtx **)a1;
    if ( v6 )
    {
      ObjectFromBindCtx = GetObjectFromBindCtx(
                            v6,
                            *(const unsigned __int16 **)(a1 + 16),
                            &GUID_d550d193_668c_47e2_a512_fbed58fd82bc,
                            v2);
      if ( ObjectFromBindCtx >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_z(v7, &FileFolder_UseItemCacheContext_Info, *(const wchar_t **)(a1 + 16));
    }
  }
  v8 = *v2;
  if ( v8 )
  {
    *a2 = v8;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 8LL))(v8);
    return 0;
  }
  return (unsigned int)ObjectFromBindCtx;
}
