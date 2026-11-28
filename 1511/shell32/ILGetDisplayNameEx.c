/*
 * XREFs of ILGetDisplayNameEx @ 0x18027FD90
 * Callers:
 *     ILGetDisplayName @ 0x18027FD70 (ILGetDisplayName.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ILGetDisplayNameEx(
        CControlPanelCategoryFolder *a1,
        const struct _ITEMID_CHILD *a2,
        WCHAR *a3,
        int a4)
{
  int v8; // esi
  unsigned int v9; // ebp
  CControlPanelCategoryFolder *v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  CControlPanelCategoryFolder *v13; // [rsp+30h] [rbp-48h] BYREF

  v13 = a1;
  if ( !a3 )
    return 0LL;
  *a3 = 0;
  if ( !a2 )
    return 0LL;
  if ( a1 )
  {
    v8 = 0;
    (*(void (__fastcall **)(CControlPanelCategoryFolder *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v8 = STORAGE_SHGetDesktopFolderWorker(&v13);
    if ( v8 < 0 )
      return 0;
  }
  v9 = 1;
  if ( !a4 )
  {
    v10 = v13;
    v12 = 49152LL;
    goto LABEL_13;
  }
  if ( (unsigned int)(a4 - 1) > 1 )
    goto LABEL_15;
  v10 = v13;
  if ( v13 )
  {
    v12 = a4 == 2;
LABEL_13:
    v11 = DisplayNameOfW(v10, a2, v12, a3, 0x104u);
    goto LABEL_14;
  }
  v11 = SHGetNameAndFlagsW((LPCITEMIDLIST)a2, a4 == 2, a3, 260, 0LL);
LABEL_14:
  v8 = v11;
LABEL_15:
  (*(void (__fastcall **)(CControlPanelCategoryFolder *))(*(_QWORD *)v13 + 16LL))(v13);
  if ( v8 < 0 )
    return 0;
  return v9;
}
