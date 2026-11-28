/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_35536a65a7b6b0d834d569cc0356ccdf___ @ 0x1800B9710
 * Callers:
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180054C04 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800423B0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_35536a65a7b6b0d834d569cc0356ccdf___(
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > *result,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > _First,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > _Last,
        CShellExperienceDispatcher::_OnNavigateToView::__l16::<lambda_35536a65a7b6b0d834d569cc0356ccdf> _Pred)
{
  ShellExperienceView *i; // rsi
  HSTRING hstr; // rcx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView> > > *v9; // rax

  for ( i = _First._Ptr; i != _Last._Ptr; ++i )
  {
    hstr = i->_experience.hstr_;
    if ( hstr
      && !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          hstr,
                          _Pred.defaultHandler->_Ptr->_experience.hstr_) )
    {
      break;
    }
  }
  v9 = result;
  result->_Ptr = i;
  return v9;
}
