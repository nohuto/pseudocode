/*
 * XREFs of ?OnViewShown@CExpansionExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18037A8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJPEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18038084C (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJPEAUILightDismissNotification@@PEAU.c)
 */

__int64 __fastcall CExpansionExperienceManager::OnViewShown(
        CExpansionExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **a2)
{
  struct ILightDismissNotification *v3; // rdx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( this == (CExpansionExperienceManager *)40 )
    v3 = 0LL;
  else
    v3 = (CExpansionExperienceManager *)((char *)this - 24);
  v4 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
         (CExpansionExperienceManager *)((char *)this + 224),
         v3,
         a2[4]);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\expansionexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}
