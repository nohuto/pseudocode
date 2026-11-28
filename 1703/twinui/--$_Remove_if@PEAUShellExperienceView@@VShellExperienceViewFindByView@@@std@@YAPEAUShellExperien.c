/*
 * XREFs of ??$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperienceView@@PEAU1@0VShellExperienceViewFindByView@@@Z @ 0x180017760
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180025204 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x1800B2C44 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     SHIsSameObject_1 @ 0x1800B32DC (SHIsSameObject_1.c)
 */

ShellExperienceView *__fastcall std::_Remove_if<ShellExperienceView *,ShellExperienceViewFindByView>(
        ShellExperienceView *_First,
        ShellExperienceView *_Last,
        ShellExperienceViewFindByView _Pred)
{
  ShellExperienceView *v3; // rdi
  ShellExperienceView *i; // rsi
  ShellExperienceView *v8; // rcx

  v3 = _First + 1;
  for ( i = _First; v3 != _Last; ++v3 )
  {
    if ( !SHIsSameObject_1(v3->_viewWrapper.ptr_, _Pred._viewWrapper) )
    {
      v8 = i++;
      ShellExperienceView::operator=(v8, v3);
    }
  }
  return i;
}
