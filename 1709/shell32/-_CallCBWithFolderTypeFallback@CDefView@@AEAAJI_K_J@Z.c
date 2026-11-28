/*
 * XREFs of ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x1801CD388
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D379C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800710A0 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x1801D03CC (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 */

__int64 __fastcall CDefView::_CallCBWithFolderTypeFallback(CDefView *this, __int64 a2, __int64 a3, struct _GUID *a4)
{
  IUnknown **v6; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  int v8; // eax
  int v9; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  struct IFolderTypeDescription *v12; // [rsp+38h] [rbp-20h] BYREF

  v6 = (IUnknown **)*((_QWORD *)this + 105);
  if ( v6 )
  {
    lpVtbl = (*v6)[3].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
      v8 = CBaseShellFolderViewCB::MessageSFVCB(v6, 0x3Fu, 0LL, a4);
    else
      v8 = ((__int64 (__fastcall *)(IUnknown **, __int64))lpVtbl)(v6, 63LL);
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
      v9 = StringCchCopyW((char *)a4[32].Data4, 260LL, (char *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v9;
}
