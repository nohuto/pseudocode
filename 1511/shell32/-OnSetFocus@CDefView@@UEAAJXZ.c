/*
 * XREFs of ?OnSetFocus@CDefView@@UEAAJXZ @ 0x1802AE900
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::OnSetFocus(CDefView *this)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *); // rdi

  v1 = *((_QWORD *)this + 64);
  if ( v1 )
  {
    v2 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *))(*(_QWORD *)v1 + 24LL);
    if ( v2 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 64), 0x12u, 0LL, 0LL);
    else
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))v2)(*((_QWORD *)this + 64), 18LL, 0LL);
  }
  return 0LL;
}
