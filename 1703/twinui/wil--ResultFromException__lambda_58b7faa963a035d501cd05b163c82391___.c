/*
 * XREFs of wil::ResultFromException__lambda_58b7faa963a035d501cd05b163c82391___ @ 0x18018C9F4
 * Callers:
 *     ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18018D890 (-UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken.c)
 * Callees:
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18008D9B0 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x180187F3C (--1ShellExperienceListener@@QEAA@XZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_58b7faa963a035d501cd05b163c82391___(
        CShellExperienceDispatcher::UnregisterForShellExperienceViewEvents::__l14::<lambda_58b7faa963a035d501cd05b163c82391> *functor)
{
  CShellExperienceDispatcher *this; // rdi
  ShellExperienceListener *Mylast; // r14
  ShellExperienceListener *i; // rsi
  ShellExperienceListener *v4; // rsi
  ShellExperienceListener *j; // rbx
  __int64 result; // rax

  try
  {
    this = functor->__this;
    Mylast = functor->__this->_listeners._Mylast;
    for ( i = functor->listenerIterator->_Ptr + 1; i != Mylast; ++i )
      ShellExperienceListener::operator=(i - 1, i);
    v4 = this->_listeners._Mylast;
    for ( j = v4 - 1; j != v4; ++j )
      ShellExperienceListener::~ShellExperienceListener(j);
    --this->_listeners._Mylast;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
