/*
 * XREFs of ?_GetSearchIDListPropStore@CScopeDialog@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AC07C
 * Callers:
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x1803AAEF8 (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     INamedPropertyStore_SetBool @ 0x1804FC1A0 (INamedPropertyStore_SetBool.c)
 */

__int64 __fastcall CScopeDialog::_GetSearchIDListPropStore(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  HRESULT v4; // esi
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v6);
  if ( v4 >= 0 )
  {
    v4 = INamedPropertyStore_SetBool(v6, L"ForceHasSubFolder");
    if ( v4 >= 0 )
    {
      v4 = INamedPropertyStore_SetBool(v6, L"UseAutoListIcon");
      if ( v4 >= 0 )
        v4 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v6)(
               v6,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
