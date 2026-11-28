/*
 * XREFs of ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x1804892F4
 * Callers:
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x1804A2760 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180489D48 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_GetCurrentFallbackLocation(CPickerController *this, struct IShellItem **a2)
{
  __int64 v3; // rax
  KNOWNFOLDERID *v4; // rcx
  CPickerController *v5; // rcx
  HRESULT v6; // ebx
  struct IShellItem *v8; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *ppv[2]; // [rsp+38h] [rbp-28h] BYREF
  KNOWNFOLDERID rfid; // [rsp+48h] [rbp-18h] BYREF

  ppv[1] = (struct IShellItem *)-2LL;
  *a2 = 0LL;
  v8 = 0LL;
  v3 = *((_QWORD *)this + 28);
  v4 = (KNOWNFOLDERID *)&FOLDERID_PicturesLibrary;
  if ( *(_DWORD *)(v3 + 4) != 1 )
    v4 = (KNOWNFOLDERID *)&FOLDERID_DocumentsLibrary;
  rfid = *v4;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppv);
  if ( SHGetKnownFolderItem(&rfid, KF_FLAG_DEFAULT, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv) >= 0
    && (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8),
        CPickerController::_MapFolderToPreferredLocation(v5, ppv[0], &v8) >= 0)
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8),
        v6 = SHGetKnownFolderItem(
               &FOLDERID_ComputerFolder,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&v8),
        v6 >= 0) )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v8);
    *a2 = v8;
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppv);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v6;
}
