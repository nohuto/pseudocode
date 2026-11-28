/*
 * XREFs of ?Hide@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1802FBAA0
 * Callers:
 *     ?Hide@CSwitchItemElement@@UEAAXXZ @ 0x1802FB0B0 (-Hide@CSwitchItemElement@@UEAAXXZ.c)
 *     ?Hide@CVirtualDesktopItemElement@@UEAAXXZ @ 0x180303880 (-Hide@CVirtualDesktopItemElement@@UEAAXXZ.c)
 *     ?Hide@SwitchItemThumbnailElement@@UEAAXXZ @ 0x18030A800 (-Hide@SwitchItemThumbnailElement@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::Hide(CMultitaskingViewElementBase *this)
{
  Microsoft::WRL::ComPtr<IAnimationCoordinator> *v2; // rax
  _QWORD *v3; // rdi
  int (__fastcall **p_ItemHidden)(_QWORD, _QWORD, _QWORD, _QWORD); // rbx
  AnimationCoordinatorItemType v5; // eax
  bool v6; // bl
  __int64 v7; // rdx
  IDCompThumbnail *ptr; // rcx
  bool doDefaultAction; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v10; // [rsp+48h] [rbp+10h] BYREF

  if ( this->_isVisible )
  {
    v2 = this->GetAnimationCoordinator(this, &v10);
    v3 = &v2->ptr_->__vftable;
    p_ItemHidden = (int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))&v2->ptr_->ItemHidden;
    v5 = this->GetItemType(this);
    v6 = (*p_ItemHidden)(v3, (unsigned int)v5, this, &doDefaultAction) < 0 || doDefaultAction;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    if ( v6 )
    {
      ptr = this->_spThumbnail.ptr_;
      this->_isVisible = 0;
      if ( ptr )
        ((void (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))ptr->SetOpacity)(ptr, v7, 0LL, 0LL);
    }
  }
}
