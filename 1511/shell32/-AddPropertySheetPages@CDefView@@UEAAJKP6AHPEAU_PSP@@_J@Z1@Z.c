/*
 * XREFs of ?AddPropertySheetPages@CDefView@@UEAAJKP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802A8BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::AddPropertySheetPages(
        CDefView *this,
        BOOL a2,
        int (*a3)(struct _PSP *, __int64),
        __int64 a4)
{
  IUnknown **v4; // rdi
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *); // rbx
  BOOL SecuritySet; // [rsp+20h] [rbp-38h] BYREF
  int (*v8)(struct _PSP *, __int64); // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h]

  v4 = (IUnknown **)*((_QWORD *)this + 105);
  SecuritySet = a2;
  v8 = a3;
  v9 = a4;
  if ( v4 )
  {
    lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *))(*v4)[3].lpVtbl;
    if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v4, 0x2Fu, 0LL, (unsigned __int16 *)&SecuritySet);
    else
      lpVtbl(v4, 47u, 0LL, (unsigned __int16 *)&SecuritySet);
  }
  return 0LL;
}
