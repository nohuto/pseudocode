/*
 * XREFs of ?_BFFSwitchToMyDocsIfPidlNotExist@@YAXPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B6A60
 * Callers:
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804B6510 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall _BFFSwitchToMyDocsIfPidlNotExist(LPITEMIDLIST *a1)
{
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-38h] BYREF
  void *v3; // [rsp+38h] [rbp-30h] BYREF
  LPCITEMIDLIST v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+48h] [rbp-20h] BYREF

  if ( SHBindToParent(*a1, &GUID_000214e6_0000_0000_c000_000000000046, &v3, &v4) >= 0 )
  {
    v5 = 0x1000000;
    if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v3 + 72LL))(v3, 1LL, &v4, &v5) < 0 )
    {
      ppidl = 0LL;
      if ( SHGetFolderLocation(0LL, 5, 0LL, 0, &ppidl) >= 0 )
      {
        CoTaskMemFree(*a1);
        *a1 = ppidl;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
