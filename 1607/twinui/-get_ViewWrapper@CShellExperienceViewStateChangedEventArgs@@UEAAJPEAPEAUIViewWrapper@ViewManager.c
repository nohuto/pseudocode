/*
 * XREFs of ?get_ViewWrapper@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180117280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::get_ViewWrapper(
        CShellExperienceViewStateChangedEventArgs *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 3);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *a2 = (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)*((_QWORD *)this + 3);
  return 0LL;
}
