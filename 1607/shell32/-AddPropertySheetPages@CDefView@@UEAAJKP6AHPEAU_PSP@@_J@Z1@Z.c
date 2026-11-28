/*
 * XREFs of ?AddPropertySheetPages@CDefView@@UEAAJKP6AHPEAU_PSP@@_J@Z1@Z @ 0x18027E880
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180109D40 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::AddPropertySheetPages(
        CDefView *this,
        unsigned int a2,
        int (*a3)(struct _PSP *, __int64),
        __int64 a4)
{
  IUnknown **v4; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  struct _GUID v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  v4 = (IUnknown **)*((_QWORD *)this + 105);
  v7.Data1 = a2;
  *(_QWORD *)v7.Data4 = a3;
  v8 = a4;
  if ( v4 )
  {
    lpVtbl = (*v4)[3].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v4, 0x2Fu, 0LL, &v7);
    else
      ((void (__fastcall *)(IUnknown **, __int64, _QWORD, struct _GUID *))lpVtbl)(v4, 47LL, 0LL, &v7);
  }
  return 0LL;
}
