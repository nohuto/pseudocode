/*
 * XREFs of ?Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804D8250
 * Callers:
 *     <none>
 * Callees:
 *     SHGetItemFromObject @ 0x1800D5950 (SHGetItemFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x180419904 (-Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     GetKnownFolderId @ 0x1804FE20C (GetKnownFolderId.c)
 */

__int64 __fastcall CLibraryPropHandler::Initialize(
        CLibraryPropHandler *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  HRESULT v5; // esi
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v5 = SHGetItemFromObject(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v5 >= 0 )
  {
    v5 = CManageLibraryLocationBase::Initialize((CLibraryPropHandler *)((char *)this - 400), (struct IShellItem *)ppv);
    if ( v5 >= 0 )
    {
      GetKnownFolderId(ppv, (char *)this + 48);
      *(_QWORD *)((char *)this + 588) = 0LL;
      *((_DWORD *)this + 149) = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
