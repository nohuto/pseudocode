/*
 * XREFs of ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x1800B1B80
 * Callers:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x1800B14F0 (-_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z.c)
 * Callees:
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x1800B1A90 (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B8918 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CBaseOverlayHandler::IsMemberOf(CBaseOverlayHandler *this, PCWSTR pszPath, DWORD a3)
{
  unsigned int v6; // r15d
  HRESULT v7; // esi
  void *v8; // rdi
  _DWORD *v10; // rcx
  _DWORD *v11; // r8
  IBindCtx *pbc; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  struct _WIN32_FIND_DATAW v14; // [rsp+30h] [rbp-D0h] BYREF

  ppv = 0LL;
  v6 = 1;
  memset_0(&v14, 0, sizeof(v14));
  v14.dwFileAttributes = a3;
  if ( _CreateFileSysBindCtx(0LL, &v14, &pbc) >= 0 )
  {
    v7 = SHCreateItemFromParsingName(pszPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    if ( v7 >= 0
      && (int)CBaseOverlayHandler::_GetItemStatus(this, (struct IShellItem *)ppv, (enum ItemSyncStatus *)&pbc) >= 0 )
    {
      if ( *((_DWORD *)this + 2) == (_DWORD)pbc )
      {
LABEL_13:
        v6 = 0;
      }
      else
      {
        v10 = (_DWORD *)*((_QWORD *)this + 2);
        v11 = &v10[*((_QWORD *)this + 3)];
        while ( v10 != v11 )
        {
          if ( *v10 == (_DWORD)pbc )
            goto LABEL_13;
          ++v10;
        }
      }
    }
  }
  v8 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
