/*
 * XREFs of ??RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z @ 0x1801903EC
 * Callers:
 *     ??$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperienceView@@PEAU1@0VShellExperienceViewFindByView@@@Z @ 0x18003F32C (--$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperien.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x180190394 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView_ea_180190394.c)
 * Callees:
 *     ?IsEqual@ViewWrapperBase@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAE@Z @ 0x18011D9F0 (-IsEqual@ViewWrapperBase@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ShellExperienceViewFindByView::operator()(
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **a1,
        ViewWrapperBase **a2)
{
  ViewWrapperBase *v2; // r9
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v3; // rdx
  __int64 (__fastcall *v4)(ViewWrapperBase *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, bool *); // rax
  int IsEqual; // eax
  int v6; // ecx
  _BOOL8 result; // rax
  unsigned __int8 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v3 = *a1;
  v4 = *(__int64 (__fastcall **)(ViewWrapperBase *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, bool *))(*(_QWORD *)v2 + 72LL);
  if ( v4 == ViewWrapperBase::IsEqual )
    IsEqual = ViewWrapperBase::IsEqual(v2, v3, (bool *)&v8);
  else
    IsEqual = v4(v2, v3, (bool *)&v8);
  v6 = IsEqual;
  result = 0LL;
  if ( v6 >= 0 )
    return v8 != 0;
  return result;
}
