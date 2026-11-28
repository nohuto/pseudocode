/*
 * XREFs of ?UnsubscribeFromServices@JointResize@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802D5D00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180201D48 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall JointResize::UnsubscribeFromServices(JointResize *this, HWND__ **__formal)
{
  IApplicationView *ptr; // rcx
  IApplicationView *v4; // rcx
  IApplicationViewCollection *v5; // rcx
  IApplicationViewCollection *v6; // rcx

  ptr = this->m_secondaryView.ptr_;
  if ( ptr )
  {
    ptr->GetThumbnailWindow(ptr, __formal);
    v4 = this->m_secondaryView.ptr_;
    if ( v4 )
    {
      this->m_secondaryView.ptr_ = 0LL;
      v4->Release(v4);
    }
  }
  v5 = this->m_viewCollection.ptr_;
  if ( v5 )
  {
    ((void (__fastcall *)(IApplicationViewCollection *, unsigned __int64))v5->RefreshCollection)(
      v5,
      (unsigned __int64)&this->_rgPublish._parrayT & -(__int64)(this != (JointResize *)16));
    v6 = this->m_viewCollection.ptr_;
    if ( v6 )
    {
      this->m_viewCollection.ptr_ = 0LL;
      v6->Release(v6);
    }
  }
  SmartCookie::Unregister((SmartCookie *)&this->m_previousPosition);
  return 0LL;
}
