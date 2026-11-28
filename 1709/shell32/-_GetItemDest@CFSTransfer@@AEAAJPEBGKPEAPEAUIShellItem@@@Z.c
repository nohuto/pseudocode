/*
 * XREFs of ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1803CBB58
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x1803CC3D8 (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x1803CDF14 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180032CF4 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     PathComparePaths @ 0x1800421E0 (PathComparePaths.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     SHCreateItemFromRelativeName @ 0x1801FC400 (SHCreateItemFromRelativeName.c)
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18024F6D8 (-IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     BindCtx_AddObjectParam_17 @ 0x1803868B4 (BindCtx_AddObjectParam_17.c)
 */

__int64 __fastcall CFSTransfer::_GetItemDest(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        DWORD a3,
        struct IShellItem **a4)
{
  int Data; // ebx
  struct IShellItem *v9; // rcx
  const WCHAR *v10; // rdx
  __int64 v11; // rdx
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW v15; // [rsp+40h] [rbp-C0h] BYREF

  *a4 = 0LL;
  Data = -2147467259;
  if ( *((_QWORD *)this + 28) )
  {
    v9 = (struct IShellItem *)*((_QWORD *)this + 22);
    pbc = 0LL;
    if ( v9 )
    {
      Data = IShellItem_GetFindData(v9, &v15);
      if ( Data < 0 )
      {
LABEL_14:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pbc);
        return (unsigned int)Data;
      }
      v15.cFileName[0] = 0;
      v15.cAlternateFileName[0] = 0;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pbc);
    }
    else
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pbc);
      memset_0(&v15, 0, sizeof(v15));
      v15.dwFileAttributes = a3;
    }
    Data = _CreateFileSysBindCtx(0LL, &v15, &pbc);
    if ( Data >= 0 )
    {
      v10 = (const WCHAR *)*((_QWORD *)this + 29);
      if ( v10 && (PathComparePaths((WCHAR *)0x19, v10) & 0xA) != 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        Data = SHGetKnownFolderItem(
                 &FOLDERID_PublicDesktop,
                 KF_FLAG_DEFAULT,
                 0LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &ppv);
        if ( Data >= 0 )
          Data = BindCtx_AddObjectParam_17((__int64)pbc, v11, (__int64)ppv);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
      if ( Data >= 0 )
        Data = SHCreateItemFromRelativeName(
                 *((IShellItem **)this + 28),
                 a2,
                 pbc,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)a4);
    }
    goto LABEL_14;
  }
  return (unsigned int)Data;
}
