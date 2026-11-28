/*
 * XREFs of ?GetFolderType@CDefView@@UEAAJPEAU_GUID@@@Z @ 0x1801C1940
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800710A0 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetFolderType(struct _GUID *this, struct _GUID *a2)
{
  IUnknown **v2; // rcx
  struct IUnknownVtbl *lpVtbl; // rax

  *a2 = this[7];
  v2 = *(IUnknown ***)this[33].Data4;
  if ( v2 )
  {
    lpVtbl = (*v2)[3].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v2, 0x5Eu, 0LL, a2);
    else
      ((void (__fastcall *)(IUnknown **, __int64, _QWORD, struct _GUID *))lpVtbl)(v2, 94LL, 0LL, a2);
  }
  return 0LL;
}
