/*
 * XREFs of ?_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F6174
 * Callers:
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F57FC (-_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1802451EC (IUnknown_GetFolderTargetIDList.c)
 */

__int64 __fastcall CMergedFolder::_GetTargetUIObjectOf(
        CMergedFolder *this,
        IUnknown *a2,
        HWND a3,
        unsigned int a4,
        const struct _ITEMID_CHILD *const *a5,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT FolderTargetIDList; // esi
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-58h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-50h] BYREF

  *a7 = 0LL;
  FolderTargetIDList = IUnknown_GetFolderTargetIDList(a2, (LPITEMIDLIST *)&pidl);
  if ( FolderTargetIDList >= 0 )
  {
    FolderTargetIDList = SHBindToObject(
                           0LL,
                           pidl,
                           0LL,
                           &GUID_000214e6_0000_0000_c000_000000000046,
                           (void **)SecuritySet);
    if ( FolderTargetIDList >= 0 )
    {
      FolderTargetIDList = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, const struct _ITEMID_CHILD *const *, GUID *, _QWORD, void **))(**(_QWORD **)SecuritySet + 80LL))(
                             *(_QWORD *)SecuritySet,
                             a3,
                             a4,
                             a5,
                             &GUID_000214e4_0000_0000_c000_000000000046,
                             0LL,
                             a7);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)FolderTargetIDList;
}
