/*
 * XREFs of ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18015FD50
 * Callers:
 *     wil::ResultFromException__lambda_6038515d42e146e8f0c00e345829694f___ @ 0x1800B0768 (wil--ResultFromException__lambda_6038515d42e146e8f0c00e345829694f___.c)
 * Callees:
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18007EFD0 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

void __fastcall ShellExperienceListener::ShellExperienceListener(
        ShellExperienceListener *this,
        ShellExperienceListener *other)
{
  this->_experience.hstr_ = 0LL;
  this->_registration.ptr_ = 0LL;
  this->_marshaledHandler._spMarshal.ptr_ = 0LL;
  this->_isDefaultHandlerForAumid = 0;
  ShellExperienceListener::operator=(this, other);
}
