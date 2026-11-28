/*
 * XREFs of ?_IsDestTargetFolderReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B46F0
 * Callers:
 *     ?GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804B12C0 (-GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804B1A30 (-QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHGetTargetFolderIDList @ 0x1804F7AB8 (SHGetTargetFolderIDList.c)
 */

bool __fastcall _IsDestTargetFolderReadOnly(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  bool v1; // si
  ITEMIDLIST *v2; // rcx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  pidl = 0LL;
  v1 = 1;
  if ( (int)SHGetTargetFolderIDList(a1, (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0 )
  {
    ppv = 0LL;
    if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0
      && (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 262152LL, &v5) >= 0 )
    {
      v1 = v5 != 8;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
  }
  v2 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  CoTaskMemFree(v2);
  return v1;
}
