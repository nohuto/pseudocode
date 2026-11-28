/*
 * XREFs of ?GetFolderType@CDefView@@UEAAJPEAU_GUID@@@Z @ 0x1802AAAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::GetFolderType(CDefView *this, struct _GUID *a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *); // rsi

  *a2 = *((struct _GUID *)this + 7);
  v2 = *((_QWORD *)this + 67);
  if ( v2 )
  {
    v3 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *))(*(_QWORD *)v2 + 24LL);
    if ( v3 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 67), 0x5Eu, 0LL, (unsigned __int16 *)a2);
    else
      v3(*((IUnknown ***)this + 67), 94u, 0LL, (unsigned __int16 *)a2);
  }
  return 0LL;
}
