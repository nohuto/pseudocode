/*
 * XREFs of ?Close@CHostExperienceManager@@UEAAJXZ @ 0x180241E20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHostExperienceManager::Close(CHostExperienceManager *this)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_lifetime; // rdi
  IUnknown *ptr; // rcx
  HRESULT v4; // eax
  HRESULT v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_lifetime = &this->_lifetime;
  ptr = this->_lifetime.ptr_;
  if ( ptr )
  {
    if ( *((_DWORD *)&this->_viewExperience._isViewStateChanging + 1) )
    {
      v4 = ptr->__vftable[1].AddRef(ptr);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x70u,
          "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
          v4);
      *((_DWORD *)&this->_viewExperience._isViewStateChanging + 1) = 0;
    }
    if ( HIDWORD(this->marshaller_.ptr_) )
    {
      v5 = p_lifetime->ptr_->__vftable[1].AddRef(p_lifetime->ptr_);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x76u,
          "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
          v5);
      HIDWORD(this->marshaller_.ptr_) = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_lifetime);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->_viewExperience._importanceOptions);
  return 0LL;
}
