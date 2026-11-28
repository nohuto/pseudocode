/*
 * XREFs of ??$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperienceView@@PEAU1@0VShellExperienceViewFindByView@@@Z @ 0x18003F32C
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18003F1F4 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@S.c)
 * Callees:
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x18018772C (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z @ 0x1801903EC (--RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z.c)
 */

__int64 __fastcall std::_Remove_if<ShellExperienceView *,ShellExperienceViewFindByView>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 i; // rdi
  __int64 v7; // rcx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v3 = a1 + 24;
  for ( i = a1; v3 != a2; v3 += 24LL )
  {
    if ( !(unsigned __int8)ShellExperienceViewFindByView::operator()(&v8, v3) )
    {
      v7 = i;
      i += 24LL;
      ShellExperienceView::operator=(v7, v3);
    }
  }
  return i;
}
