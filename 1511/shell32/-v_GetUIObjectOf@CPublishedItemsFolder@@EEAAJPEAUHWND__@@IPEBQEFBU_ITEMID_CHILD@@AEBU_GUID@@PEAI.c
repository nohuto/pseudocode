/*
 * XREFs of ?v_GetUIObjectOf@CPublishedItemsFolder@@EEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180216E70
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x1800042F0 (SHCreateDataObject.c)
 *     SHCreateDefaultContextMenu @ 0x1800CF5F0 (SHCreateDefaultContextMenu.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BB624 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **SecuritySet)
{
  int TargetItemForIDList; // esi
  __int64 v8; // rax
  __int64 v10; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-51h] BYREF
  void *v13; // [rsp+80h] [rbp-1h] BYREF

  TargetItemForIDList = -2147467262;
  *SecuritySet = 0LL;
  v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_0000010e_0000_0000_c000_000000000046.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_0000010e_0000_0000_c000_000000000046.Data1 )
    v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_0000010e_0000_0000_c000_000000000046.Data4;
  if ( !v8 )
    return (unsigned int)SHCreateDataObject(this[17], a3, a4, 0LL, riid, SecuritySet);
  if ( a3 == 1 )
  {
    v10 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v10 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( !v10 )
    {
      pdcm.hwnd = a2;
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      if ( this == (LPCITEMIDLIST *)48 )
        pdcm.psf = 0LL;
      else
        pdcm.psf = (IShellFolder *)(this + 4);
      pdcm.cidl = 1;
      pdcm.apidl = a4;
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, SecuritySet);
    }
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            (CPublishedItemsFolder *)(this - 6),
                            (const struct _ITEMIDLIST_RELATIVE *)*a4,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            &v13);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, const struct _GUID *, void **))(*(_QWORD *)v13 + 24LL))(
                              v13,
                              0LL,
                              &BHID_SFUIObject,
                              riid,
                              SecuritySet);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)TargetItemForIDList;
}
