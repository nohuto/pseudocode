/*
 * XREFs of ?UnsubscribeFromServices@OOBEExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18036AEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetLayoutManager@OOBEExperienceManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x18036B044 (-_GetLayoutManager@OOBEExperienceManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OOBEExperienceManager::UnsubscribeFromServices(
        OOBEExperienceManager *this,
        IServiceProvider *__formal)
{
  __int64 v3; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveLayout> layoutManager; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)&this->gap8;
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 56LL))(v3, *(_QWORD *)&this->gap78);
  if ( LODWORD(this->m_viewDispatcher.ptr_) )
  {
    layoutManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutManager);
    v4 = OOBEExperienceManager::_GetLayoutManager((OOBEExperienceManager *)((char *)this - 32), &layoutManager.ptr_);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 131;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v4);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutManager);
      return v5;
    }
    v4 = layoutManager.ptr_->UnregisterForLayoutChanges(layoutManager.ptr_, (unsigned int)this->m_viewDispatcher.ptr_);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 132;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutManager);
  }
  return 0LL;
}
