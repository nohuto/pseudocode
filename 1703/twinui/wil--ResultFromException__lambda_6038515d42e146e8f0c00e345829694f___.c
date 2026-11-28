/*
 * XREFs of wil::ResultFromException__lambda_6038515d42e146e8f0c00e345829694f___ @ 0x1800CA218
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180055A70 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 * Callees:
 *     ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x18008D8C8 (-_Reserve@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18008D9B0 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x180187F90 (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_6038515d42e146e8f0c00e345829694f___(
        CShellExperienceDispatcher::RegisterForShellExperienceViewEvents::__l81::<lambda_6038515d42e146e8f0c00e345829694f> *functor,
        unsigned __int64 a2)
{
  ShellExperienceListener *listener; // rsi
  std::vector<ShellExperienceListener> *p_listeners; // rbx
  ShellExperienceListener *Mylast; // rcx
  ShellExperienceListener *v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // rdx
  __int64 v9; // rsi
  ShellExperienceListener *v10; // rcx

  try
  {
    listener = functor->listener;
    p_listeners = &functor->__this->_listeners;
    Mylast = functor->__this->_listeners._Mylast;
    if ( listener >= Mylast || p_listeners->_Myfirst > listener )
    {
      if ( Mylast == p_listeners->_Myend )
        std::vector<ShellExperienceListener>::_Reserve(p_listeners, a2);
      v6 = p_listeners->_Mylast;
      if ( v6 )
      {
        v6->_experience.hstr_ = 0LL;
        v6->_registration.ptr_ = 0LL;
        v6->_marshaledHandler._spMarshal.ptr_ = 0LL;
        v6->_isDefaultHandlerForAumid = 0;
        ShellExperienceListener::operator=(v6, listener);
      }
    }
    else
    {
      v8 = (unsigned __int128)(((char *)listener - (char *)p_listeners->_Myfirst) * (__int128)0x6666666666666667LL) >> 64;
      v9 = listener - p_listeners->_Myfirst;
      if ( Mylast == p_listeners->_Myend )
        std::vector<ShellExperienceListener>::_Reserve(p_listeners, v8);
      v10 = p_listeners->_Mylast;
      if ( v10 )
        ShellExperienceListener::ShellExperienceListener(v10, &p_listeners->_Myfirst[v9]);
    }
    ++p_listeners->_Mylast;
    **(_QWORD **)functor->token = functor->__this->_prevToken.value;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
