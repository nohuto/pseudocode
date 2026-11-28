/*
 * XREFs of ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18008D9B0
 * Callers:
 *     wil::ResultFromException__lambda_6038515d42e146e8f0c00e345829694f___ @ 0x1800CA218 (wil--ResultFromException__lambda_6038515d42e146e8f0c00e345829694f___.c)
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x180187F90 (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 *     wil::ResultFromException__lambda_58b7faa963a035d501cd05b163c82391___ @ 0x18018C9F4 (wil--ResultFromException__lambda_58b7faa963a035d501cd05b163c82391___.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ @ 0x18008DBF0 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

ShellExperienceListener *__fastcall ShellExperienceListener::operator=(
        ShellExperienceListener *this,
        ShellExperienceListener *other)
{
  CRefCountedObject<ShellExperienceAppidRegistration> *ptr; // rdx
  Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *p_registration; // rax
  CRefCountedObject<ShellExperienceAppidRegistration> *v6; // rcx
  CMarshaledInterface::CMarshalStream *v7; // rcx
  CMarshaledInterface *p_marshaledHandler; // rax
  CMarshaledInterface::CMarshalStream *v9; // rcx
  CMarshaledInterface::CMarshalStream *v10; // rax
  void (*Release)(void); // rax
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> v13; // [rsp+30h] [rbp+8h] BYREF

  if ( this != other )
  {
    WindowsDeleteString(this->_experience.hstr_);
    this->_experience.hstr_ = 0LL;
    ptr = 0LL;
    this->_experience.hstr_ = other->_experience.hstr_;
    p_registration = &other->_registration;
    other->_experience.hstr_ = 0LL;
    if ( &v13 != (Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&other->_registration )
    {
      ptr = p_registration->ptr_;
      p_registration->ptr_ = 0LL;
    }
    v6 = this->_registration.ptr_;
    this->_registration.ptr_ = ptr;
    if ( v6 )
    {
      Release = (void (*)(void))v6->Release;
      if ( (char *)Release == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
        CRefCountedObject<ShellExperienceAppidRegistration>::Release(v6);
      else
        Release();
    }
    v7 = this->_marshaledHandler._spMarshal.ptr_;
    if ( v7 )
    {
      this->_marshaledHandler._spMarshal.ptr_ = 0LL;
      v7->Release(v7);
    }
    p_marshaledHandler = &other->_marshaledHandler;
    v9 = 0LL;
    if ( &v13 != (Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&other->_marshaledHandler )
    {
      v9 = p_marshaledHandler->_spMarshal.ptr_;
      p_marshaledHandler->_spMarshal.ptr_ = 0LL;
    }
    v10 = this->_marshaledHandler._spMarshal.ptr_;
    this->_marshaledHandler._spMarshal.ptr_ = v9;
    v13.ptr_ = (PenWorkspace::Discover::RecentAppsCache *)v10;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v13);
    this->_token.value = other->_token.value;
    this->_isDefaultHandlerForAumid = other->_isDefaultHandlerForAumid;
  }
  return this;
}
