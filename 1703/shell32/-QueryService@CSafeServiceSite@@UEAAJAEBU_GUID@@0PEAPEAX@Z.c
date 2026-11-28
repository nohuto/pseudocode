/*
 * XREFs of ?QueryService@CSafeServiceSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180048CA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CSafeServiceSite::QueryService(
        CSafeServiceSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  CDefFolderMenu *v4; // rcx
  int (*v5)(CDefFolderMenu *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax

  v4 = (CDefFolderMenu *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    v5 = *(int (**)(CDefFolderMenu *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v4 + 24LL);
    if ( v5 == CDefFolderMenu::QueryService )
      return CDefFolderMenu::QueryService(v4, a2, a3, a4);
    else
      return ((__int64 (__fastcall *)(CDefFolderMenu *, const struct _GUID *, const struct _GUID *, void **))v5)(
               v4,
               a2,
               a3,
               a4);
  }
  else
  {
    *a4 = 0LL;
    return -2147467262;
  }
}
