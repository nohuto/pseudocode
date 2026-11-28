/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_8b941a4cf87ca6cd0c5d827d6b0ad36e___ @ 0x1800B96A8
 * Callers:
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180054C04 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800423B0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > > *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_8b941a4cf87ca6cd0c5d827d6b0ad36e___(
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > > *result,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > > _First,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > > _Last,
        CShellExperienceDispatcher::_OnNavigateToView::__l6::<lambda_8b941a4cf87ca6cd0c5d827d6b0ad36e> _Pred)
{
  ShellExperienceListener *i; // rsi
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceListener> > > *v8; // rax

  for ( i = _First._Ptr; i != _Last._Ptr; ++i )
  {
    if ( i->_isDefaultHandlerForAumid
      && !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          i->_registration.ptr_->_aumid.hstr_,
                          _Pred.aumid->hstr_) )
    {
      break;
    }
  }
  v8 = result;
  result->_Ptr = i;
  return v8;
}
