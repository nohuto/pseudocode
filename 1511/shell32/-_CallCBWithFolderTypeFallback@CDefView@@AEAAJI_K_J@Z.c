/*
 * XREFs of ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x1802B3F60
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1802B911C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x1802B6830 (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 */

__int64 __fastcall CDefView::_CallCBWithFolderTypeFallback(CDefView *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v7)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *); // rdi
  int v8; // eax
  int v9; // esi
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  struct IFolderTypeDescription *v12; // [rsp+28h] [rbp-30h] BYREF

  v4 = *((_QWORD *)this + 105);
  if ( v4 )
  {
    v7 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, const struct _ITEMIDLIST_ABSOLUTE **, unsigned __int16 *))(*(_QWORD *)v4 + 24LL);
    if ( v7 == CBaseShellFolderViewCB::MessageSFVCB )
      v8 = CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 105), 0x3Fu, 0LL, (unsigned __int16 *)a4);
    else
      v8 = v7(*((IUnknown ***)this + 105), 63u, 0LL, (unsigned __int16 *)a4);
    v9 = v8;
  }
  else
  {
    v9 = -2147467263;
  }
  if ( v9 < 0 && (int)CDefView::_GetFolderTypeDescription(this, &v12) >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(struct IFolderTypeDescription *, LPVOID *))(*(_QWORD *)v12 + 88LL))(v12, &pv);
    if ( v9 >= 0 )
    {
      v9 = StringCchCopyW((char *)(a4 + 520), 260LL, (char *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v9;
}
